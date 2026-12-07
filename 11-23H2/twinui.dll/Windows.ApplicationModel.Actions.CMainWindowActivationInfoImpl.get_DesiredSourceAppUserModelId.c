/*
 * XREFs of ?get_DesiredSourceAppUserModelId@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_DesiredSourceAppUserModelId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[2], a2);
}
