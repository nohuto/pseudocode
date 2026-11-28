/*
 * XREFs of ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x1802253B0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002F278 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005DFF0 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     ??$_Find@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x180136EF4 (--$_Find@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$alloca.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x180226458 (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall Microsoft::Diagnostics::ScenarioInst::GetImpersonationSecurityId(
        _QWORD *a1,
        __m128i *a2,
        _QWORD *a3,
        char a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-30h]
  std::_Ref_count_base *v18[2]; // [rsp+30h] [rbp-20h] BYREF
  __m128i v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v21; // [rsp+60h] [rbp+10h] BYREF

  v6 = a1[6];
  if ( !v6 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4LL) )
    {
      LOBYTE(v21) = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v7,
        byte_1803A5336,
        v8,
        v9,
        (__int64)&v21);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x534,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)0x8000FFFFLL,
      v17);
  }
  v10 = a1[15];
  if ( v10 )
  {
    v11 = a1 + 13;
    if ( a1[16] >= 8uLL )
      v11 = (_QWORD *)*v11;
    a2->m128i_i64[0] = (__int64)v11;
    a2->m128i_i64[1] = v10;
  }
  else
  {
    v21 = std::hash<std::wstring>::operator()((__int64)a1, a3);
    *(_OWORD *)v18 = 0LL;
    v13 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Find<unsigned __int64>(
            v6 + 96,
            (__int64)&v21);
    if ( v13 == *(_QWORD *)(v6 + 96) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x54D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51023LL,
        v17);
    v14 = (_QWORD *)std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v13 + 40);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v18, v14);
    if ( ((*((_BYTE *)v18[0] + 641) & 4) != 0) != (a4 == 1) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x551,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51022LL,
        v17);
    v15 = (_QWORD *)((char *)v18[0] + 696);
    if ( (*((_BYTE *)v18[0] + 641) & 4) == 0 )
      v15 = (_QWORD *)((char *)v18[0] + 288);
    v16 = v15[2];
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v19.m128i_i64[1] = v16;
    v19.m128i_i64[0] = (__int64)v15;
    if ( !_mm_srli_si128(v19, 8).m128i_u64[0] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x557,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x8000FFFFLL,
        v17);
    *a2 = v19;
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  return a2;
}
