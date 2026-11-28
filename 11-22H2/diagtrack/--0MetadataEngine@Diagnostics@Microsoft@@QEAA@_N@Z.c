/*
 * XREFs of ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801DC2E0
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A42B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180015590 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DA298 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800DA298.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180138108 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180138480 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??D?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBAAEBU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@1@XZ @ 0x1801D6064 (--D-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ??$find@V?$basic_zstring_view@_W@wil@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801DC284 (--$find@V-$basic_zstring_view@_W@wil@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_.c)
 *     ?InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DCA98 (-InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DCBEC (-InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DCD08 (-InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DCE5C (-InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802B0B74 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::MetadataEngine *__fastcall Microsoft::Diagnostics::MetadataEngine::MetadataEngine(
        Microsoft::Diagnostics::MetadataEngine *this,
        bool a2)
{
  _QWORD *v4; // rax
  size_t size_of; // rax
  _QWORD *v6; // rax
  Microsoft::Diagnostics::MetadataEngine *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  char *v12; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((_QWORD *)this + 4);
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((_QWORD *)this + 6);
  v12 = (char *)this + 88;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 11) = v4;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::MetadataEngine *)((char *)this + 104));
  v12 = (char *)this + 120;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v6 = v6;
  v6[1] = v6;
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 22) = 8LL;
  *((_DWORD *)this + 30) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (void **)this + 18,
    0x10uLL,
    *((_QWORD *)this + 16));
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::MetadataEngine *)((char *)this + 184),
    0LL);
  Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata(this, a2);
  Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata(this, a2);
  Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata(this, a2);
  Microsoft::Diagnostics::MetadataEngine::InitializeFeatureStagingReporting(v7);
  v8 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<wil::basic_zstring_view<wchar_t>,std::less<void>,int>(
                   (__int64)this + 48,
                   (__int64)&v12,
                   (__int64)&off_1803800A8);
  *((_QWORD *)this + 8) = *(_QWORD *)(std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator*(v8)
                                    + 32);
  v9 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<wil::basic_zstring_view<wchar_t>,std::less<void>,int>(
                   (__int64)this + 48,
                   (__int64)&v12,
                   (__int64)&off_180380098);
  *((_QWORD *)this + 10) = *(_QWORD *)(std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator*(v9)
                                     + 32);
  v10 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<wil::basic_zstring_view<wchar_t>,std::less<void>,int>(
                    (__int64)this + 48,
                    (__int64)&v12,
                    (__int64)&off_180380088);
  *((_QWORD *)this + 9) = *(_QWORD *)(std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator*(v10)
                                    + 32);
  return this;
}
