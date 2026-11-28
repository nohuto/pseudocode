/*
 * XREFs of _lambda_3e8b23592182759a72e667c7e1e57a23_::operator() @ 0x1804AE094
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800DFE00 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     <none>
 */

bool __fastcall lambda_3e8b23592182759a72e667c7e1e57a23_::operator()(LPCWCH **a1, const WCHAR *a2)
{
  return CompareStringOrdinal(**a1, -1, a2, -1, 1) == 2;
}
