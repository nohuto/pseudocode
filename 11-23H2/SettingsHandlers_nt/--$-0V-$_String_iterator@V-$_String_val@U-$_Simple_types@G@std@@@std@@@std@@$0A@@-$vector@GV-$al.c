/*
 * XREFs of ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@$0A@@?$vector@GV?$allocator@G@std@@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x1800C81C4
 * Callers:
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CB5E4 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 * Callees:
 *     ??$_Construct_n@PEAGPEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEAG1@Z @ 0x1800C8D68 (--$_Construct_n@PEAGPEAG@-$vector@GV-$allocator@G@std@@@std@@AEAAX_K$$QEAPEAG1@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned short>::vector<unsigned short>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v5 = a2;
  v6 = a3;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<unsigned short>::_Construct_n<unsigned short *,unsigned short *>(a1, (a3 - a2) >> 1, &v5, &v6);
  return a1;
}
