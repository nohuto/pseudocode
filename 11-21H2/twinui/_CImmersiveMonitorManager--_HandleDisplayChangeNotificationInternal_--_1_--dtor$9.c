/*
 * XREFs of _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$9 @ 0x1800DCA28
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1800394F0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>((void *)(a2 + 48));
  }
}
