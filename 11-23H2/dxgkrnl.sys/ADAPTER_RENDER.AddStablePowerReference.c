/*
 * XREFs of ?AddStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?EnableStablePowerState@DXGADAPTER@@QEAAXXZ
 *     DxgkSetStablePowerState
 * Callees:
 *     ?DdiSetStablePowerState@ADAPTER_RENDER@@QEAAXH@Z
 */

void __fastcall ADAPTER_RENDER::AddStablePowerReference(ADAPTER_RENDER *this, __int64 a2, __int64 a3)
{
  if ( !*((_DWORD *)this + 448) && *(_QWORD *)(*((_QWORD *)this + 2) + 1000LL) )
  {
    ADAPTER_RENDER::DdiSetStablePowerState(this, 1, a3);
  }
  ++*((_DWORD *)this + 448);
}
