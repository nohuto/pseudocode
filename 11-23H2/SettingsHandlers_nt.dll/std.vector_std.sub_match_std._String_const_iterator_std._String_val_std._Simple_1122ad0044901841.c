/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 */

unsigned __int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // r10
  unsigned __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdx

  v2 = a1[1];
  v4 = *a1;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 3);
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      result = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - v4) >> 3);
      if ( a2 <= result )
      {
        v7 = a2 - v5;
        if ( v7 )
        {
          result = 0LL;
          do
          {
            *(_QWORD *)v2 = 0LL;
            *(_QWORD *)(v2 + 8) = 0LL;
            *(_BYTE *)(v2 + 16) = 0;
            v2 += 24LL;
            --v7;
          }
          while ( v7 );
        }
        a1[1] = v2;
      }
      else
      {
        return std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
                 a1,
                 a2);
      }
    }
  }
  else
  {
    result = 3 * a2;
    a1[1] = v4 + 24 * a2;
  }
  return result;
}
