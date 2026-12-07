/*
 * XREFs of ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VString@Internal@Windows@@@std@@@std@@YAXPEAVString@Internal@Windows@@QEAV123@AEAV?$allocator@VString@Internal@Windows@@@0@@Z
 */

HSTRING *__fastcall std::vector<Windows::Internal::String>::clear(HSTRING **a1)
{
  HSTRING *result; // rax

  std::_Destroy_range<std::allocator<Windows::Internal::String>>(*a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
