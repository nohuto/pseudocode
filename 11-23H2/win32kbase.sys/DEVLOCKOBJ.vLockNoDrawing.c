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
  __int64 v5; // rcx
  _ERESOURCE *v6; // rsi
  int v7; // r8d

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 40LL) & 1) != 0 )
  {
    v4 = XDCOBJ::GreBaseGlobalsCached(a2);
    *((_QWORD *)this + 1) = *(_QWORD *)(v4 + 80);
    v5 = *(_QWORD *)(v4 + 80);
    if ( v5 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v5);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v4 + 80));
    *((_DWORD *)this + 6) |= 8u;
    v6 = *(_ERESOURCE **)(*(_QWORD *)a2 + 64LL);
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( v6 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive(v6);
    }
    v7 = 2;
    if ( *(_QWORD *)this != *(_QWORD *)(v4 + 120) )
    {
      v7 = 11;
    }
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", *(_QWORD *)this, v7);
  }
  if ( qword_1C028C720 && (int)qword_1C028C720() >= 0 )
  {
    if ( qword_1C028C728 )
    {
      qword_1C028C728(this, 0LL);
    }
  }
}
