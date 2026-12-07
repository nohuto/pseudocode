/*
 * XREFs of ExpTimeZoneInitSiloState
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExAcquireTimeRefreshLock
 *     ExAllocatePool2
 *     ExpReadTimeZoneInformation
 *     ExpRefreshTimeZoneInformation
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     ZwSetSystemTime
 */

__int64 __fastcall ExpTimeZoneInitSiloState(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *ServerSiloGlobals; // rsi
  PESILO v3; // rcx
  _EJOB *v4; // rdi
  PVOID Pool2; // rax

  v1 = 0;
  ServerSiloGlobals = PsGetServerSiloGlobals(a1);
  v4 = PsAttachSiloToCurrentThread(v3);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3F0uLL, 'ZTxE');
  ServerSiloGlobals[157] = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x3F0uLL);
    *(_DWORD *)(ServerSiloGlobals[157] + 432LL) = -1;
    ExpReadTimeZoneInformation((__int64)L"ActiveTimeBias", -1, ServerSiloGlobals[157] + 436LL);
    ExAcquireTimeRefreshLock(1u);
    ExpRefreshTimeZoneInformation(1);
    ExReleaseResourceLite(&ExpTimeRefreshLock);
    KeLeaveCriticalRegion();
    ZwSetSystemTime(0LL, 0LL);
  }
  else
  {
    v1 = -1073741670;
  }
  PsDetachSiloFromCurrentThread(v4);
  return v1;
}
