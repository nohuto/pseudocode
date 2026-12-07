/*
 * XREFs of GreSfmDwmShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ?DeInitialize@SfmTokenArray@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreSfmDwmShutdown(__int64 a1)
{
  __int64 v1; // rbx
  int result; // eax
  _ERESOURCE *v3; // rcx
  __int64 v4; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v1 + 72));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v1 + 72), 7);
  SfmTokenArray::DeInitialize(*(char ***)(v1 + 6472));
  if ( qword_1C028CE38 && (int)qword_1C028CE38() >= 0 && qword_1C028CE40 )
  {
    qword_1C028CE40();
  }
  result = EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v1 + 72));
  v3 = *(_ERESOURCE **)(v1 + 72);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return PsLeavePriorityRegion(v4);
  }
  return result;
}
