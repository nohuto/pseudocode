/*
 * XREFs of _CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 128));
}
