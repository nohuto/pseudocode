/*
 * XREFs of ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801006AC
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100684 (--1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@$$QEAV01@@Z @ 0x180100934 (--0-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ??0?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x1801009B8 (--0-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V-$_Uhash_compare@PEAVITrigge.c)
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x180100AA0 (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180100AD0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180100C18 (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@UAggregationTableE.c)
 *     ??1?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ @ 0x180100D48 (--1-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$alloc.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x180100D98 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ??$emplace@PEAVITriggerInst@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEAVITriggerInst@Diagnostics@Microsoft@@V?$_Uhash_compare@PEAVITriggerInst@Diagnostics@Microsoft@@UTriggerInstRawPtrAggregationKeyHash@23@UTriggerInstRawPtrAggregationKeyEqualsPred@23@@std@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x180101338 (--$emplace@PEAVITriggerInst@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEAVITriggerInst@Dia.c)
 *     ??1?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801014A8 (--1-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1802789D8 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
int __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger(__int64 a1, _FILETIME *a2)
{
  struct _Mtx_internal_imp_t *v4; // r14
  std::_Mutex_base *v5; // rcx
  _FILETIME v6; // rbx
  _FILETIME *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void *v10; // rbx
  __int64 v11; // rbx
  Microsoft::Diagnostics::TriggerAggregator *v12; // rcx
  int result; // eax
  const char *v14; // r9
  _QWORD *v15; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+28h] [rbp-B0h]
  _FILETIME v17; // [rsp+30h] [rbp-A8h]
  DWORD v18; // [rsp+38h] [rbp-A0h]
  __int128 v19; // [rsp+40h] [rbp-98h] BYREF
  __int64 v20; // [rsp+50h] [rbp-88h]
  __int64 v21; // [rsp+58h] [rbp-80h]
  __int64 v22; // [rsp+60h] [rbp-78h]
  float v23; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-68h] BYREF
  __int128 v25; // [rsp+80h] [rbp-58h] BYREF
  __int64 v26; // [rsp+90h] [rbp-48h]
  __int64 v27; // [rsp+98h] [rbp-40h]
  __int64 v28; // [rsp+A0h] [rbp-38h]
  __int64 v29; // [rsp+A8h] [rbp-30h]
  char v30; // [rsp+B0h] [rbp-28h]
  __int64 v31[3]; // [rsp+B8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+E0h] [rbp+8h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v29 = a1 + 16;
  v30 = 0;
  v5 = (std::_Mutex_base *)(a1 + 16);
  try
  {
    std::_Mutex_base::lock(v5);
    v30 = 1;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime;
    if ( !*(_DWORD *)(*(_QWORD *)a2 + 800LL) )
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 112);
    v17 = v6;
    v18 = *(_DWORD *)(*(_QWORD *)a2 + 800LL);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v19);
    v23 = 0.0;
    v24[0] = 0LL;
    v24[1] = 0LL;
    std::list<unsigned __int64>::_Alloc_sentinel_and_proxy(v24);
    v25 = 0LL;
    v26 = 0LL;
    v27 = 7LL;
    v28 = 8LL;
    v23 = FLOAT_1_0;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerInst *>>,std::_Iterator_base0>>>::_Assign_grow(
      &v25,
      16LL,
      v24[0]);
    v7 = (_FILETIME *)operator new(0x78uLL);
    SystemTimeAsFileTime = (_FILETIME)v7;
    *v7 = v17;
    v7[1].dwLowDateTime = v18;
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
      (std::_Container_base12 *)&v7[2],
      (struct std::_Container_base12 *)&v19);
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>(
      &v7[7],
      &v23);
    SystemTimeAsFileTime = (_FILETIME)v7;
    v8 = (_QWORD *)((*(__int64 (__fastcall **)(_FILETIME))(**(_QWORD **)a2 + 56LL))(*a2) + 16);
    v9 = v8[2];
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v15 = v8;
    v16 = v9;
    std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>,0>>::_Emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>(
      a1 + 96,
      v31,
      &v15,
      &SystemTimeAsFileTime);
    v10 = (void *)SystemTimeAsFileTime;
    if ( SystemTimeAsFileTime )
    {
      Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(*(Microsoft::Diagnostics::AggregationTableEntry **)&SystemTimeAsFileTime);
      operator delete(v10, 0x78uLL);
    }
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::~_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(&v23);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(&v19);
    v11 = *(_QWORD *)(v31[0] + 64);
    SystemTimeAsFileTime = *a2;
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerInst *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerInst *,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyHash,Microsoft::Diagnostics::TriggerInstRawPtrAggregationKeyEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerInst *>,0>>::emplace<Microsoft::Diagnostics::ITriggerInst *>(
      v11 + 56,
      &v15,
      &SystemTimeAsFileTime);
    if ( (_BYTE)v16 )
      Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger(v12, a2, v11);
    else
      Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        v12,
        *(struct Microsoft::Diagnostics::ITriggerInst **)a2,
        (struct Microsoft::Diagnostics::ITriggerInst *)v15[2]);
    result = _Mtx_unlock(v4);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x59,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
             v14);
  }
  return result;
}
