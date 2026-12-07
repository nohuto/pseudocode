/*
 * XREFs of ??1?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$0
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAAXXZ
 */

__int64 __fastcall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::~map<HWND__ *,InputDialCustomizedAppToolsInfo>(
        __int64 *a1)
{
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::clear(a1);
  return operator delete(*a1);
}
