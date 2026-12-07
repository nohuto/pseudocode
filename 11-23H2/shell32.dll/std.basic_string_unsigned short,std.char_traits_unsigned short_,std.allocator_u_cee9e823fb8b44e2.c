/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 * Callers:
 *     ??$?0PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@QEAA@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z
 *     ??$_Emplace_reallocate@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@QEAU21@$$QEAU?$pair@HPEBG@1@@Z
 *     ??$emplace_back@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HPEBG@1@@Z
 *     ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ
 *     ?GetTransferResult@CFSTransfer@@AEAAJPEBG@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z
 *     ?SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z
 *     ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z
 *     ?TryGetPublisherNames@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z
 *     _dynamic_initializer_for__c_retailDemoHotspot__
 *     _lambda_81e0bf097adecc523a638eed3673b419_::operator()
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  char *v6; // rdi
  size_t v7; // rbx
  size_t v9; // rbx

  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v4 = -1LL;
  do
  {
    ++v4;
  }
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
    {
      std::_Xlength_error((__int64)"string too long");
    }
    v5 = std::wstring::_Calculate_growth(v4, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
    if ( v5 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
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
