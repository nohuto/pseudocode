/*
 * XREFs of ??$accumulate@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@V_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@0@0V10@V_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@@Z @ 0x18013A490
 * Callers:
 *     ??$?0Vjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBVjson_pointer@01@@Z @ 0x18013A3A8 (--$-0Vjson_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1801B7668 (--R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::accumulate<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::string>>>,std::string,_lambda_737f7ec0107b6dae154e1f869c4e9fb7_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbp
  __int64 v8; // rax
  __int64 i; // [rsp+20h] [rbp-48h]
  char *v11[4]; // [rsp+28h] [rbp-40h] BYREF

  v6 = a2;
  for ( i = a4; v6 != a3; v6 += 32LL )
  {
    v8 = _lambda_737f7ec0107b6dae154e1f869c4e9fb7_::operator()(a1, v11, a4, v6, i);
    std::string::operator=(a4, v8);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 15LL;
  *(_BYTE *)a4 = 0;
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)a4);
  return a1;
}
