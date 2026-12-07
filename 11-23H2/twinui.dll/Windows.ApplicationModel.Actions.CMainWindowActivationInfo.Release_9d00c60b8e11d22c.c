/*
 * XREFs of ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WJA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::Release(this);
}
