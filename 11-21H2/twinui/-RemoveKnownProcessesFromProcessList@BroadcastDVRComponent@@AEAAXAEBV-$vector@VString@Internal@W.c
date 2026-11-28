/*
 * XREFs of ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x1800E2F20
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ??$binary_search@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@VString@Internal@Windows@@@std@@YA_NV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@0AEBVString@Internal@Windows@@@Z @ 0x180177C88 (--$binary_search@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VString@Internal@Wind.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x18017F820 (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@s_ea_18017F820.c)
 */

void __fastcall BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v3 = *a3;
  while ( v3 != a3[1] )
  {
    if ( (unsigned __int8)std::binary_search<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String>>>,Windows::Internal::String>(
                            *a2,
                            a2[1],
                            v3) )
      v3 = *(_QWORD *)std::vector<Windows::Internal::String>::erase(a3, &v6, v3);
    else
      v3 += 8LL;
  }
}
