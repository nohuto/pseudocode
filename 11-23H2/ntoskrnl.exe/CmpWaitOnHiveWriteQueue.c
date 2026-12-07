/*
 * XREFs of CmpWaitOnHiveWriteQueue
 * Callers:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFlushHive
 *     NtCompressKey
 * Callees:
 *     __security_check_cookie
 *     CmpUnlockRegistry
 *     EtwEventEnabled
 *     EtwWrite
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall CmpWaitOnHiveWriteQueue(__int64 a1, ULONG_PTR a2)
{
  REGHANDLE v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rbx
  ULONG_PTR v7; // rax
  REGHANDLE v8; // rbx
  _KEVENT Event; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-18h] BYREF

  memset(&Event, 0, sizeof(Event));
  v11 = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v12 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = &Event;
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
  v4 = EtwpRegTraceHandle;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_FLUSH_START_WAIT_FOR_ACTIVE;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    EtwWrite(v4, &EventDescriptor, 0LL, 0, 0LL);
  }
  v5 = (__int64 *)KeAbPreAcquire(a2, 0LL, 0LL);
  v6 = v5;
  if ( v5 )
  {
    KeAbPreWait(v5);
  }
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v6 )
  {
    v7 = KeAbPreAcquire(a2, v6, 0LL);
    KeAbPostReleaseEx(a2, v7);
  }
  v8 = EtwpRegTraceHandle;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_FLUSH_FINISH_WAIT_FOR_ACTIVE;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    EtwWrite(v8, &EventDescriptor, 0LL, 0, 0LL);
  }
  return (unsigned int)v11;
}
