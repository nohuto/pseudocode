/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@0@@Z @ 0x1800D3DA8
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18005569C (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$ch.c)
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x1800D43EC (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_1800D43EC.c)
 * Callees:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@0@0@Z @ 0x1800D429C (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 */

__int64 __fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>>>,__int64,std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>(
        __m128i *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rt2
  __m128i v11; // xmm0
  unsigned __int64 v12; // xmm0_8
  unsigned __int64 v13; // r14
  __m128i v14; // xmm1
  __m128i *v15; // rax
  __m128i v16; // xmm6
  unsigned __int64 v17; // rdi
  __m128i v18; // xmm0
  __m128i v19; // [rsp+28h] [rbp-31h] BYREF
  __m128i v20; // [rsp+38h] [rbp-21h] BYREF
  __m128i v21; // [rsp+48h] [rbp-11h] BYREF
  __m128i v22; // [rsp+58h] [rbp-1h] BYREF
  __m128i v23; // [rsp+68h] [rbp+Fh] BYREF
  __m128i v24; // [rsp+78h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+57h] BYREF

  result = (__int64)&retaddr;
  v4 = *(_QWORD *)(a3 + 8);
  v6 = *(_QWORD *)(a2 + 8) - a1->m128i_i64[1];
  v7 = v4 - a1->m128i_i64[1];
  v8 = v6;
  if ( *(_QWORD *)(a2 + 8) != a1->m128i_i64[1] )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v10 = v9 % v8;
      result = v9 / v8;
      v8 = v10;
    }
    while ( v10 );
  }
  if ( v7 < v4 - a1->m128i_i64[1] )
  {
    while ( v7 > 0 )
    {
      v11 = *a1;
      v19.m128i_i64[0] = a1->m128i_i64[0];
      v12 = _mm_srli_si128(v11, 8).m128i_u64[0];
      v13 = v7 + v12;
      v19.m128i_i64[1] = v7 + v12;
      v14 = v19;
      if ( v7 + v12 + v6 == v4 )
      {
        v15 = &v20;
        v20 = *a1;
      }
      else
      {
        v19.m128i_i64[1] = v7 + v12 + v6;
        v15 = &v21;
        v21 = v19;
      }
      v16 = *v15;
      v19 = *v15;
      v17 = v19.m128i_u64[1];
      do
      {
        v19 = v16;
        v22 = v14;
        std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>>(
          &v22,
          &v19);
        v14 = v16;
        if ( v6 >= (__int64)(v4 - v17) )
        {
          v18 = *a1;
          v19.m128i_i64[0] = a1->m128i_i64[0];
          v19.m128i_i64[1] = v6 - (v4 - v17) + _mm_srli_si128(v18, 8).m128i_u64[0];
          result = (__int64)&v24;
          v24 = v19;
        }
        else
        {
          v19.m128i_i64[0] = v16.m128i_i64[0];
          v19.m128i_i64[1] = v6 + v17;
          result = (__int64)&v23;
          v23 = v19;
        }
        v16 = *(__m128i *)result;
        v17 = _mm_srli_si128(*(__m128i *)result, 8).m128i_u64[0];
      }
      while ( v17 != v13 );
      --v7;
    }
  }
  return result;
}
