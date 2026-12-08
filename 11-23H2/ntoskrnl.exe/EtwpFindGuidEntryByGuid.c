/*
 * XREFs of EtwpFindGuidEntryByGuid
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpBufferingModeFlush
 *     EtwpEnableGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     NtTraceEvent
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     EtwpReferenceGuidEntry
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

_QWORD *__fastcall EtwpFindGuidEntryByGuid(__int64 a1, GUID *a2, int a3)
{
  _QWORD *v4; // rbp
  __int64 v5; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v7; // rsi
  signed __int64 *v8; // r14
  _QWORD *v9; // rbx
  __int64 v10; // rax

  v4 = 0LL;
  v5 = 56LL
     * (((unsigned __int8)a2->Data1 ^ (unsigned __int8)(*(_DWORD *)&a2->Data2 ^ *(_DWORD *)a2->Data4 ^ *(_DWORD *)&a2->Data4[4])) & 0x3F)
     + a1
     + 464;
  CurrentThread = KeGetCurrentThread();
  v7 = (_QWORD **)(v5 + 16LL * a3);
  --CurrentThread->KernelApcDisable;
  v8 = (signed __int64 *)(v5 + 48);
  ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 48), 0);
  v9 = *v7;
  if ( *v7 != v7 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)&a2->Data1 - v9[5];
      if ( *(_QWORD *)&a2->Data1 == v9[5] )
      {
        v10 = *(_QWORD *)a2->Data4 - v9[6];
      }
      if ( !v10 && EtwpReferenceGuidEntry((ULONG_PTR)v9) )
      {
        break;
      }
      v9 = (_QWORD *)*v9;
      if ( v9 == v7 )
      {
        goto LABEL_9;
      }
    }
    v4 = v9;
  }
LABEL_9:
  if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  return v4;
}
