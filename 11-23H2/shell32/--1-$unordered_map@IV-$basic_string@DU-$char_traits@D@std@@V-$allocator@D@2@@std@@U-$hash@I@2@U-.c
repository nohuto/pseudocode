/*
 * XREFs of ??1?$unordered_map@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@I@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18027EB9C
 * Callers:
 *     _cereal::InputArchive_cereal::JSONInputArchive_0_::InputArchive_cereal::JSONInputArchive_0__::_1_::dtor$4 @ 0x18027DA25 (_cereal--InputArchive_cereal--JSONInputArchive_0_--InputArchive_cereal--JSONInputAr_ea_18027DA25.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unordered_map<unsigned int,std::string>::~unordered_map<unsigned int,std::string>(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rbx
  unsigned __int64 v4; // rdx
  void *v5; // rsi

  std::_Deallocate<16,0>(*(void **)(a1 + 24), (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  **(_QWORD **)(v2 + 8) = 0LL;
  v3 = *(void **)v2;
  if ( *(_QWORD *)v2 )
  {
    do
    {
      v4 = *((_QWORD *)v3 + 6);
      v5 = *(void **)v3;
      if ( v4 >= 0x10 )
        std::_Deallocate<16,0>(*((void **)v3 + 3), v4 + 1);
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 6) = 15LL;
      *((_BYTE *)v3 + 24) = 0;
      std::_Deallocate<16,0>(v3, 0x38uLL);
      v3 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*(void **)(a1 + 8), 0x38uLL);
}
