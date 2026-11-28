/*
 * XREFs of ?get_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801619A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppExtensionId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[8], a2);
}
