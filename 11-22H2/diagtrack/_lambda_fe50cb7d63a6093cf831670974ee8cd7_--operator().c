/*
 * XREFs of _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1801DC848
 * Callers:
 *     wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___ @ 0x1801DBBE4 (wil--ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801D5DFC (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Incref@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ @ 0x1801DA674 (-_Incref@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ.c)
 *     ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1801DC234 (--$emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Dia.c)
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DCF38 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801DCFC8 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  std::_Ref_count_base *v4; // rbx
  _QWORD v5[2]; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v6[2]; // [rsp+30h] [rbp-10h] BYREF

  *(_OWORD *)v6 = *(_OWORD *)*(_QWORD *)a1;
  Microsoft::Diagnostics::Metadata::Create(v5, v6);
  if ( v5[0] )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v5[0] + 12LL) )
      v3 = (__int64 *)(v2 + 48);
    else
      v3 = (__int64 *)(v2 + 32);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
      v3,
      (__int64)v6,
      *(__m128i **)a1,
      (__int64)v5);
    **(_BYTE **)(a1 + 16) = 1;
    v4 = (std::_Ref_count_base *)v5[0];
    std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Incref((__int64)v5);
    v6[0] = v4;
    v6[1] = (std::_Ref_count_base *)v5[1];
    Microsoft::Diagnostics::MetadataEngine::RegisterForEventUpdates(*(_QWORD *)(a1 + 8), v6);
    Microsoft::Diagnostics::MetadataEngine::RegisterForwarders(*(_QWORD *)(a1 + 8), (char *)v6[0] + 40);
    if ( v6[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v6[1]);
  }
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v5);
}
