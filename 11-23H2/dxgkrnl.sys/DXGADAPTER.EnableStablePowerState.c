/*
 * XREFs of ?EnableStablePowerState@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?EnableStablePowerState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ?AddStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     ?EnableStablePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 */

void __fastcall DXGADAPTER::EnableStablePowerState(unsigned __int64 **this, __int64 a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8

  for ( i = 0; i < *((_DWORD *)this + 792); ++i )
  {
    v5 = 65LL * i;
    if ( !LODWORD(this[378][v5 + 26]) )
    {
      LOBYTE(a3) = 1;
      DXGADAPTER::SetPowerComponentActiveCBInternal((DXGADAPTER *)this, i, a3, 0);
      v6 = this[378][v5 + 64];
      if ( v6 )
      {
        DXGPOWERSTATISTICSTRANSITIONENGINE::EnableStablePState((KSPIN_LOCK *)(v6 + 136));
      }
    }
  }
  v7 = this[366];
  *((_BYTE *)this + 3463) = 1;
  if ( v7 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7 + 225, 0);
    v7[226] = (unsigned __int64)KeGetCurrentThread();
    ADAPTER_RENDER::AddStablePowerReference((ADAPTER_RENDER *)v7, v8, v9);
    v7[226] = 0LL;
    ExReleasePushLockExclusiveEx(v7 + 225, 0);
    KeLeaveCriticalRegion();
  }
}
