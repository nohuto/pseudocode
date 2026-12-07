/*
 * XREFs of NtFlushInstallUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     MigrateOOBELanguageToInstallationLanguage
 *     MUIInitializeResourceLock
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtFlushInstallUILanguage(LANGID InstallUILanguage, ULONG SetComittedFlag)
{
  NTSTATUS v3; // edi
  int v4; // ebx
  KPROCESSOR_MODE PreviousMode; // dl
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax

  v3 = 0;
  v4 = InstallUILanguage;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( PsUILanguageComitted )
  {
    return (unsigned __int16)PsInstallUILanguageId != v4 ? 0xC0000001 : 0;
  }
  if ( MUIRefreshCachedUILock
    || (result = MUIInitializeResourceLock((volatile signed __int64 *)&MUIRefreshCachedUILock),
        (result & 0xC0000000) != 0xC0000000) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(MUIRefreshCachedUILock, 1u);
    if ( SetComittedFlag )
    {
      PsUILanguageComitted = 1;
    }
    if ( (_WORD)v4 != PsInstallUILanguageId )
    {
      PsInstallUILanguageId = v4;
      PsMachineUILanguageId = v4;
      v3 = MigrateOOBELanguageToInstallationLanguage();
    }
    ExReleaseResourceLite(MUIRefreshCachedUILock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return v3;
  }
  return result;
}
