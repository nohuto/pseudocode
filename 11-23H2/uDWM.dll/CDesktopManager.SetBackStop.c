/*
 * XREFs of ?SetBackStop@CDesktopManager@@SAXPEAVCAccent@@@Z
 * Callers:
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 */

void __fastcall CDesktopManager::SetBackStop(struct CAccent *a1)
{
  struct CAnalogCompositorManager *Instance; // rax
  __int64 v3; // rdx

  *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 25) = a1;
  Instance = CAnalogCompositorManager::GetInstance();
  *((_BYTE *)Instance + 72) = a1 != 0LL;
  CAnalogCompositorManager::UpdateHolographicLockState(Instance, v3);
}
