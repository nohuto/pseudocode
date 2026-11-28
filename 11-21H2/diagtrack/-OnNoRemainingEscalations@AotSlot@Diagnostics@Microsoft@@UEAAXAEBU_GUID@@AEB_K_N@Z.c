/*
 * XREFs of ?OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18001B690
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180009470 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??4?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001B804 (--4-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEB_K@Z @ 0x18001B848 (-OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x18001C560 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AotSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        __int64 a4)
{
  char v4; // bp
  __int64 i; // rdx
  __int64 v9; // r9
  unsigned int v10; // [rsp+20h] [rbp-38h]
  std::_Ref_count_base *v11[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a4;
  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 0x44) != 0 && (qword_1803FB288 & 0x44) == qword_1803FB288 )
  {
    v11[0] = *(std::_Ref_count_base **)a3;
    v12[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (__int64)this,
      byte_1803AA8DE,
      (__int64)a3,
      a4,
      v12,
      (__int64)v11);
  }
  *(_OWORD *)v11 = 0LL;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find<void>(
    (char *)this + 72,
    v12);
  if ( v12[0] == *((_QWORD *)this + 10) )
LABEL_11:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1F8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)0x139F,
      v10);
  for ( i = *(_QWORD *)(v12[0] + 32LL); ; i += 16LL )
  {
    if ( i == *(_QWORD *)(v12[0] + 40LL) )
      goto LABEL_11;
    if ( !*a3 || *(_QWORD *)(*(_QWORD *)i + 24LL) == *a3 )
      break;
  }
  std::shared_ptr<Microsoft::Diagnostics::HttpResponse>::operator=(v11);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnNoRemainingEscalations(
    (Microsoft::Diagnostics::AotSlot *)((char *)this + 1360),
    a2,
    a3);
  LOBYTE(v10) = 0;
  LOBYTE(v9) = v4;
  (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, const struct _GUID *, _QWORD, __int64, unsigned int))(*(_QWORD *)this + 176LL))(
    this,
    a2,
    *a3,
    v9,
    v10);
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
}
