/*
 * XREFs of ?get_DesiredSourceWindowSize@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAW4ViewSizePreference@ViewManagement@UI@4@@Z @ 0x1800943E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_DesiredSourceWindowSize(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        enum Windows::UI::ViewManagement::ViewSizePreference *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return 0LL;
}
