/*
 * XREFs of ??1?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18002CEBC
 * Callers:
 *     ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18002D398 (--1-$unordered_map@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@J@2@U-.c)
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$3 @ 0x180236FAE (__lambda_0cc237de0033270eed86e58b52897475_--operator()_--_1_--dtor$3.c)
 *     _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__ @ 0x18024CC00 (_anonymous_namespace_--_dynamic_atexit_destructor_for__c_errorResourceIds__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<std::pair<long const,std::wstring>>::~list<std::pair<long const,std::wstring>>(char **a1)
{
  char *v1; // rdx
  __int64 *v3; // rbx
  unsigned __int64 v4; // rdx
  __int64 *v5; // rsi

  v1 = *a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *(__int64 **)v1;
  if ( *(_QWORD *)v1 )
  {
    do
    {
      v4 = v3[6];
      v5 = (__int64 *)*v3;
      if ( v4 >= 8 )
        std::_Deallocate<16,0>((char *)v3[3], 2 * v4 + 2);
      v3[5] = 0LL;
      v3[6] = 7LL;
      *((_WORD *)v3 + 12) = 0;
      std::_Deallocate<16,0>((char *)v3, 0x38uLL);
      v3 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
