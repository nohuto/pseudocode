/*
 * XREFs of ??R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1801B7668
 * Callers:
 *     ??$accumulate@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@V_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@0@0V10@V_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@@Z @ 0x18013A490 (--$accumulate@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@DU-$char.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18008C340 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x1800C4404 (-escape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180197600 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180197600.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x1801B5E74 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_const_ea_1801B5E74.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall _lambda_737f7ec0107b6dae154e1f869c4e9fb7_::operator()(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  _OWORD *v6; // rax
  _QWORD *v7; // rbx
  char *v8; // rax
  __int64 v9; // rdx
  _BYTE v11[32]; // [rsp+28h] [rbp-80h] BYREF
  char *v12[4]; // [rsp+48h] [rbp-60h] BYREF
  char *v13[4]; // [rsp+68h] [rbp-40h] BYREF

  v6 = (_OWORD *)std::string::string((__int64)v11, a4);
  v7 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
                   (__int64)v13,
                   v6);
  v8 = std::operator+<char>((char *)v12, a3, "/");
  std::string::string(a2, v9, v8, v7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v12);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v13);
  return a2;
}
