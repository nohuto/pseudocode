/*
 * XREFs of _CAutoplayDeviceHandler::_GetAutoplayHandlerList_::_1_::dtor$2 @ 0x18043CD7F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 80));
}
