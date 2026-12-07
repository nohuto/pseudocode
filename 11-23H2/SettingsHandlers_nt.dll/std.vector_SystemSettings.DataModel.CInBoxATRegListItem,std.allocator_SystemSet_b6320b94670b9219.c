/*
 * XREFs of ?clear@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::clear(__int64 *a1)
{
  __int64 result; // rax

  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(*a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
