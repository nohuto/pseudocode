/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18006DA30
 * Callers:
 *     _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x180001DA0 (_dynamic_initializer_for__c_retailDemoHotspot__.c)
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z @ 0x18011B2F4 (-IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18011B37C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x18011B6F0 (-TryGetPublisherIds@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$char_.c)
 *     ?TryGetPublisherNames@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x18011B7AC (-TryGetPublisherNames@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$cha.c)
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ @ 0x18011BF94 (-get_publisherProtectionData@details@PublisherProtection@@YA@XZ.c)
 *     ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z @ 0x18021E174 (--$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180319640 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x18006DAFC (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801F095C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rbp
  char *v6; // rdi
  size_t v7; // rbx
  size_t v9; // rbx

  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 <= 7 )
  {
    a1[2] = v4;
    v9 = 2 * v4;
    memmove_0(a1, a2, v9);
    *(_WORD *)((char *)a1 + v9) = 0;
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v5 = std::wstring::_Calculate_growth(v4, 7LL);
    if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v5 + 1));
    a1[2] = v4;
    a1[3] = v5;
    v7 = 2 * v4;
    memcpy_0(v6, a2, v7);
    *(_WORD *)&v6[v7] = 0;
    *a1 = v6;
  }
  return a1;
}
