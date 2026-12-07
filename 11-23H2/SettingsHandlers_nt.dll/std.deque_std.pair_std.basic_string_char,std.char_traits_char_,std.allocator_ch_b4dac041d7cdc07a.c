/*
 * XREFs of ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 * Callers:
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+30h] [rbp+8h]

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(a1);
  }
  v4 = a1[2] - 1LL;
  v5 = a1[3] & v4;
  a1[3] = v5;
  v6 = (a1[4] + v5) & v4;
  if ( !*(_QWORD *)(a1[1] + 8 * v6) )
  {
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  }
  v8 = *(_QWORD **)(a1[1] + 8 * v6);
  std::string::string(v8, a2);
  result = std::string::string(v8 + 4, a2 + 32);
  ++a1[4];
  return result;
}
