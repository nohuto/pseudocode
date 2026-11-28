/*
 * XREFs of ?Release@CAppCrusherPopup@@UEAAKXZ @ 0x180176800
 * Callers:
 *     ?Release@CAppCrusherPopup@@W7EAAKXZ @ 0x1800DA8A0 (-Release@CAppCrusherPopup@@W7EAAKXZ.c)
 *     ?Release@CAppCrusherPopup@@WCA@EAAKXZ @ 0x1800DA8C0 (-Release@CAppCrusherPopup@@WCA@EAAKXZ.c)
 *     ?Release@CAppCrusherPopup@@WCI@EAAKXZ @ 0x1800DA8E0 (-Release@CAppCrusherPopup@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppCrusherPopup::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::Release(this);
}
