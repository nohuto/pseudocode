/*
 * XREFs of _CImmersiveMonitor::QueryService_::_1_::dtor$6 @ 0x1800F6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180052CC0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitor::QueryService_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 136) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 136) &= ~2u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((void *)(a2 + 56));
  }
}
