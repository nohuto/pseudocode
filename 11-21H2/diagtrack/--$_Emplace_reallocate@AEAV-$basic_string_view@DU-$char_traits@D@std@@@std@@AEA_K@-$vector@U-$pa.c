/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x180072DA0
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18021FA00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x180072EE8 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800730F4 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x18007338C (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x180073424 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Emplace_reallocate<std::string_view &,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  __int64 v9; // r15
  __int64 size_of; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  void *v17; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<std::pair<std::string,unsigned __int64>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (_QWORD *)(v11 + 40 * v6);
  try
  {
    std::string::string(v12, a3);
    v12[4] = *a4;
    v17 = v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
        v15,
        a2,
        v11);
      v17 = (void *)v11;
      v14 = (__int64)(v12 + 5);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
      v15,
      v13,
      v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(v17);
    std::_Deallocate<16,0>(v11, 40 * v9);
    throw;
  }
  std::vector<std::pair<std::string,unsigned __int64>>::_Change_array(a1, v11, v8, v9, v9, v11);
  return v12;
}
