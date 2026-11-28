/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C2F0
 * Callers:
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18021CCAC (--$load@VJSONInputArchive@cereal@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18021B99C (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C460 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

void __fastcall std::vector<std::string>::_Resize<std::_Value_init_tag>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx

  v2 = a1[1];
  v4 = (v2 - *a1) >> 5;
  if ( a2 >= v4 )
  {
    if ( a2 > v4 )
    {
      if ( a2 <= (__int64)(a1[2] - *a1) >> 5 )
      {
        v6 = a2 - v4;
        if ( a2 != v4 )
        {
          do
          {
            *(_QWORD *)(v2 + 16) = 0LL;
            *(_QWORD *)(v2 + 24) = 15LL;
            *(_BYTE *)v2 = 0;
            v2 += 32LL;
            --v6;
          }
          while ( v6 );
        }
        std::_Destroy_range<std::allocator<std::string>>(v2, v2);
        a1[1] = v2;
      }
      else
      {
        std::vector<std::string>::_Resize_reallocate<std::_Value_init_tag>(a1);
      }
    }
  }
  else
  {
    v5 = *a1 + 32 * a2;
    std::_Destroy_range<std::allocator<std::string>>(v5, v2);
    a1[1] = v5;
  }
}
