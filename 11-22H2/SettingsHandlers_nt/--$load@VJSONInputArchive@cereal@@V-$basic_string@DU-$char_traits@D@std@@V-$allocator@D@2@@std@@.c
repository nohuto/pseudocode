/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1800AEA84
 * Callers:
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z @ 0x1800AF2B0 (--$process@V-$NameValuePair@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2.c)
 * Callees:
 *     ??$?RAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800AAAC8 (--$-RAEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$InputArchive@VJSONInput.c)
 *     ??$?RV?$SizeTag@AEA_K@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$SizeTag@AEA_K@1@@Z @ 0x1800AAFAC (--$-RV-$SizeTag@AEA_K@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSO.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1800AD7D8 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800AE294 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@_KAEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1800AE63C (--$_Uninitialized_value_construct_n@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 */

void __fastcall cereal::load<cereal::JSONInputArchive,std::string,std::allocator<std::string>>(__int64 a1, void ***a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rbx
  void **v6; // rsi
  void **i; // rbx
  unsigned __int64 *v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = &v9;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::SizeTag<unsigned __int64 &>>(a1, &v8);
  v4 = ((char *)a2[1] - (char *)*a2) >> 5;
  if ( v9 >= v4 )
  {
    if ( v9 > v4 )
    {
      if ( v9 <= ((char *)a2[2] - (char *)*a2) >> 5 )
        a2[1] = (void **)std::_Uninitialized_value_construct_n<std::allocator<std::string>>(a2[1], v9 - v4);
      else
        std::vector<std::string>::_Resize_reallocate<std::_Value_init_tag>(a2, v9);
    }
  }
  else
  {
    v5 = (__int64)&(*a2)[4 * v9];
    std::_Destroy_range<std::allocator<std::string>>(v5, (__int64)a2[1]);
    a2[1] = (void **)v5;
  }
  v6 = a2[1];
  for ( i = *a2; i != v6; i += 4 )
    cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<std::string &>(a1, i);
}
