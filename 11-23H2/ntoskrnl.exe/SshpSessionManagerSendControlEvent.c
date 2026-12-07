/*
 * XREFs of SshpSessionManagerSendControlEvent
 * Callers:
 *     PopBootBatteryStatusWorker
 *     PopDiagTraceAcDcStateChange
 *     PopDiagTraceBatteryCountChange
 *     SshpSessionManagerTraceSystemStart
 *     SshSessionManagerTraceCsEnterReason
 *     SshSessionManagerTraceCsExitReason
 *     SshSessionManagerTraceDirtyTransition
 *     SshSessionManagerTracePostSleepNotification
 *     SshSessionManagerTracePreSleepNotification
 *     SshSessionManagerTraceShutdownAction
 *     SshSessionManagerTraceSystemStop
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     KeResetEvent
 *     memmove
 *     RtlGetSystemTimePrecise
 *     SshpAlpcOpenTraceSessionUnsafe
 *     SshpSessionManagerFlushControlEventBuffer
 *     SSHSupportReleasePushLockExclusive
 */

signed __int32 __fastcall SshpSessionManagerSendControlEvent(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONGLONG SystemTimePrecise; // r13
  int v7; // ebp
  __int64 v8; // rsi
  _DWORD *v9; // rcx
  __int64 v10; // rax
  const void **v11; // rdi
  char *v12; // rbx
  char *v13; // rbx
  __int64 v14; // rax
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8

  SystemTimePrecise = RtlGetSystemTimePrecise();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&SshpSessionManagerLock, 0);
  v7 = 8;
  v8 = a2;
  if ( a2 )
  {
    v9 = (_DWORD *)(a3 + 8);
    v10 = a2;
    do
    {
      v7 += *v9;
      v9 += 4;
      --v10;
    }
    while ( v10 );
  }
  v11 = (const void **)(a3 + 8);
  if ( (unsigned int)(v7 + 12 + dword_140C387C0) <= 0x400 )
  {
    KeResetEvent(&stru_140C387A8);
    v12 = (char *)&unk_140C387C4 + (unsigned int)dword_140C387C0;
    *(_DWORD *)v12 = v7;
    *(_QWORD *)(v12 + 4) = a1;
    *(_QWORD *)(v12 + 12) = SystemTimePrecise;
    v13 = v12 + 20;
    if ( a2 )
    {
      do
      {
        memmove(v13, *(v11 - 1), *(unsigned int *)v11);
        v14 = *(unsigned int *)v11;
        v11 += 2;
        v13 += v14;
        --v8;
      }
      while ( v8 );
    }
    dword_140C387C0 += v7 + 12;
    if ( !byte_140C387A0 )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_140C385A8, 0);
      v17 = SshpAlpcOpenTraceSessionUnsafe(v16);
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&stru_140C385A8);
      if ( v17 )
      {
        byte_140C387A0 = 1;
      }
      else
      {
        SshpSessionManagerFlushControlEventBuffer(v19, v18, v20);
      }
    }
  }
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
}
