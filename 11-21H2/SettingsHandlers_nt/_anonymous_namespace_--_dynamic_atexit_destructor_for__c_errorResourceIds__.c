/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__ @ 0x18024CC00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__()
{
  std::_Deallocate<16,0>((char *)qword_18033B698, (xmmword_18033B6A0 - qword_18033B698) & 0xFFFFFFFFFFFFFFF8uLL);
  qword_18033B698 = 0LL;
  xmmword_18033B6A0 = 0LL;
  std::list<std::pair<long const,std::wstring>>::~list<std::pair<long const,std::wstring>>((char **)&qword_18033B688);
}
