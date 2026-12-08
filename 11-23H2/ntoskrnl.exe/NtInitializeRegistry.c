/*
 * XREFs of NtInitializeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmCompleteRegistryInitialization
 *     CmpAcceptBoot
 *     CmpHandlePageFileOpenNotification
 *     CmpInitializeThreadInfo
 *     CmpSyncNextBackupHive
 *     SeSinglePrivilegeCheck
 *     ZwInitializeRegistry
 */

NTSTATUS NtInitializeRegistry(USHORT BootCondition)
{
  unsigned __int16 v1; // r9
  KPROCESSOR_MODE PreviousMode; // dl
  NTSTATUS v3; // r8d
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0LL;
  CmpInitializeThreadInfo((__int64)v5);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( v1 == 5096 )
    {
      if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
      {
        CmpSyncNextBackupHive();
      }
    }
    else
    {
      ZwInitializeRegistry(v1);
    }
  }
  else if ( (unsigned __int16)(v1 - 4096) > 0x3E7u )
  {
    if ( v1 == 2 )
    {
      CmpHandlePageFileOpenNotification();
    }
    else if ( v1 < 2u )
    {
      CmCompleteRegistryInitialization(v1);
    }
  }
  else
  {
    CmpAcceptBoot(v1);
  }
  CmCleanupThreadInfo(v5);
  return v3;
}
