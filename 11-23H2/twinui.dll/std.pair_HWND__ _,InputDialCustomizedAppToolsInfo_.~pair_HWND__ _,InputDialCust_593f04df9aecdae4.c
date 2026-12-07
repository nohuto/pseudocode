/*
 * XREFs of ??1?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@XZ
 * Callers:
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ
 */

__int64 __fastcall std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::~pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<MenuSection>>::_Tidy((__int64 *)(a1 + 8));
}
