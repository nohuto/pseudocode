/*
 * XREFs of _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1801DC77C
 * Callers:
 *     wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x1801DBB28 (wil--ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801D5DFC (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Incref@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ @ 0x1801DA674 (-_Incref@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ.c)
 *     ??$_Emplace@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1801DBD00 (--$_Emplace@PEAXAEAV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-.c)
 *     ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1801DC234 (--$emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Dia.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_66d653b1f037f06fbcb2c9315adf382c_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  std::_Ref_count_base *v4; // rbx
  __int64 *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v7[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp+10h] BYREF

  *(_OWORD *)v7 = *(_OWORD *)*(_QWORD *)a1;
  Microsoft::Diagnostics::Metadata::Create(v6, v7);
  if ( v6[0] )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v6[0] + 12LL) )
      v3 = (__int64 *)(v2 + 48);
    else
      v3 = (__int64 *)(v2 + 32);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
      v3,
      (__int64)v7,
      *(__m128i **)a1,
      (__int64)v6);
    v4 = (std::_Ref_count_base *)v6[0];
    std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Incref((__int64)v6);
    v7[0] = v4;
    v7[1] = (std::_Ref_count_base *)v6[1];
    v5 = (__int64 *)(*(_QWORD *)(a1 + 8) + 88LL);
    v9 = *((_QWORD *)v4 + 2);
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Emplace<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata> &>(
      v5,
      (__int64)v8,
      &v9,
      v7);
    **(_BYTE **)(a1 + 16) = 1;
    if ( v7[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v7[1]);
  }
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v6);
}
