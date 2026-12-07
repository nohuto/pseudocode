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
  __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int16 v3; // r9
  struct _KTHREAD *CurrentThread; // r8
  __int64 v5; // rdx
  NTSTATUS v6; // r8d
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v8 = 0LL;
  CmpInitializeThreadInfo((__int64)v8, v1, v2, BootCondition);
  CurrentThread = KeGetCurrentThread();
  LOBYTE(v5) = CurrentThread->PreviousMode;
  if ( (_BYTE)v5 )
  {
    if ( v3 == 5096 )
    {
      if ( SeSinglePrivilegeCheck(SeBackupPrivilege, v5) )
      {
        CmpSyncNextBackupHive();
      }
    }
    else
    {
      ZwInitializeRegistry(v3);
    }
  }
  else if ( (unsigned __int16)(v3 - 4096) > 0x3E7u )
  {
    if ( v3 == 2 )
    {
      CmpHandlePageFileOpenNotification(999LL, v5, (__int64)CurrentThread);
    }
    else if ( v3 < 2u )
    {
      CmCompleteRegistryInitialization(v3);
    }
  }
  else
  {
    CmpAcceptBoot(v3);
  }
  CmCleanupThreadInfo(v8);
  return v6;
}
