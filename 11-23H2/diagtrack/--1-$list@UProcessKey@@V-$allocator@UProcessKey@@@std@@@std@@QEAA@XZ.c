/*
 * XREFs of ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1800EC0B0
 * Callers:
 *     _std::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair___::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair____::_1_::dtor$1 @ 0x18034999C (_std--unordered_set_Microsoft--Diagnostics--ScenarioDbLookupPair_std--hash_Microsoft--Diagnostic.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$6 @ 0x18035D870 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<ProcessKey>::~list<ProcessKey>(void **a1)
{
  char **v1; // rdx
  char *v3; // rcx
  char *v4; // rbx

  v1 = (char **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate<16,0>(v3, 0x20uLL);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1, 0x20uLL);
}
