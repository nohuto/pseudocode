/*
 * XREFs of ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 * Callers:
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCVisualProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::InitializeFromSharedHandle(CVisual *this, __int64 a2)
{
  int ProxyFromShared; // eax
  unsigned int v3; // ebx

  ProxyFromShared = CCompositor::CreateProxyFromSharedHandle<CVisualProxy>(
                      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                      a2,
                      (_QWORD *)this + 2);
  v3 = ProxyFromShared;
  if ( ProxyFromShared < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ProxyFromShared, 0x58u);
  }
  return v3;
}
