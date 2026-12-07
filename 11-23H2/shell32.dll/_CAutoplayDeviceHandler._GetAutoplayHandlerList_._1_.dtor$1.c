/*
 * XREFs of _CAutoplayDeviceHandler::_GetAutoplayHandlerList_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 88));
}
