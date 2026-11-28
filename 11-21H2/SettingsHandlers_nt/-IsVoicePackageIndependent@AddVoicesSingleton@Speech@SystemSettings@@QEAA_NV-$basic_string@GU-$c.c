/*
 * XREFs of ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CEC88
 * Callers:
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CFBDC (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D73F0 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800285C8 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(__int64 a1, char *a2)
{
  unsigned __int64 v2; // rdi
  char *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  bool v11; // si
  bool result; // al
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a2 + 3);
  v3 = a2;
  v4 = *((_QWORD *)a2 + 2);
  if ( v2 >= 8 )
    a2 = *(char **)a2;
  v5 = 0xCBF29CE484222325uLL;
  v6 = 0LL;
  v7 = 2 * v4;
  if ( v7 )
  {
    do
    {
      v8 = (unsigned __int8)a2[v6++];
      v5 = 0x100000001B3LL * (v8 ^ v5);
    }
    while ( v6 < v7 );
  }
  v9 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
         &dword_18033CDC8,
         v13,
         v3,
         v5);
  v10 = qword_18033CDD0;
  if ( v9[1] )
    v10 = v9[1];
  v11 = v10 != qword_18033CDD0;
  if ( v2 >= 8 )
    std::_Deallocate<16,0>(*(char **)v3, 2 * v2 + 2);
  *((_QWORD *)v3 + 2) = 0LL;
  result = v11;
  *(_WORD *)v3 = 0;
  *((_QWORD *)v3 + 3) = 7LL;
  return result;
}
