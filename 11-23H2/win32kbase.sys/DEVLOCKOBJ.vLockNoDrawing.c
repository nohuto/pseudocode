/*
 * XREFs of ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     GreGetNearestColor
 * Callees:
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

void __fastcall DEVLOCKOBJ::vLockNoDrawing(DEVLOCKOBJ *this, struct XDCOBJ *a2)
{
  __int64 v4; // rdi
  _ERESOURCE *v5; // rsi
  int v6; // r8d

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 40LL) & 1) != 0 )
  {
    v4 = XDCOBJ::GreBaseGlobalsCached(a2);
    *((_QWORD *)this + 1) = *(_QWORD *)(v4 + 80);
    if ( *(_QWORD *)(v4 + 80) )
    {
      ExEnterPriorityRegionAndAcquireResourceShared();
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v4 + 80));
    *((_DWORD *)this + 6) |= 8u;
    v5 = *(_ERESOURCE **)(*(_QWORD *)a2 + 64LL);
    *(_QWORD *)this = v5;
    *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( v5 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive(v5);
    }
    v6 = 2;
    if ( *(_QWORD *)this != *(_QWORD *)(v4 + 120) )
    {
      v6 = 11;
    }
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", *(_QWORD *)this, v6);
  }
  if ( qword_1C028C720 && (int)qword_1C028C720() >= 0 )
  {
    if ( qword_1C028C728 )
    {
      qword_1C028C728(this, 0LL);
    }
  }
}
