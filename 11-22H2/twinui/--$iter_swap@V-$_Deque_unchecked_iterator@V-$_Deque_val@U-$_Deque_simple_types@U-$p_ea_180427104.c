/*
 * XREFs of ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180427104
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002D970 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x180426ED0 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pai_ea_180426ED0.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18042764C (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx

  v2 = a2[1] & (*(_QWORD *)(*a2 + 16LL) - 1LL);
  v3 = *(_QWORD **)(*(_QWORD *)(*a2 + 8LL) + 8 * v2);
  result = *(_QWORD *)(*a1 + 8LL);
  v5 = a1[1] & (*(_QWORD *)(*a1 + 16LL) - 1LL);
  v6 = *(_QWORD **)(result + 8 * v5);
  if ( v6 != v3 )
  {
    std::string::_Swap_bx(*(void **)(result + 8 * v5), *(void **)(*(_QWORD *)(*a2 + 8LL) + 8 * v2));
    v7 = v6[2];
    v6[2] = v3[2];
    result = v3[3];
    v3[2] = v7;
    v8 = v6[3];
    v6[3] = result;
    v9 = v6 + 4;
    v3[3] = v8;
    v10 = v3 + 4;
    if ( v9 != v10 )
    {
      std::string::_Swap_bx(v9, v10);
      v11 = v9[2];
      v9[2] = v10[2];
      result = v10[3];
      v10[2] = v11;
      v12 = v9[3];
      v9[3] = result;
      v10[3] = v12;
    }
  }
  return result;
}
