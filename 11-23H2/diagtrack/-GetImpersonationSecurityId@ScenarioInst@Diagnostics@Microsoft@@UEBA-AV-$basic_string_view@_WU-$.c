/*
 * XREFs of ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x180230990
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180048514 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E2294 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Find@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18015E594 (--$_Find@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$alloca.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x180231A70 (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall Microsoft::Diagnostics::ScenarioInst::GetImpersonationSecurityId(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v13; // rax
  _QWORD *v14; // rax
  char *v15; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-20h] BYREF
  __m128i v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v20; // [rsp+60h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 48);
  if ( !v6 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 4LL) )
    {
      LOBYTE(v20) = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v7,
        byte_1803EC729,
        v8,
        v9,
        (__int64)&v20);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5DE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)0x8000FFFFLL,
      v16);
  }
  std::wstring::operator std::wstring_view((_QWORD *)(a1 + 104), v17);
  if ( v17[1] )
  {
    std::wstring::operator std::wstring_view(v10, a2);
  }
  else
  {
    v20 = std::hash<std::wstring>::operator()((__int64)v10, v11);
    *(_OWORD *)v17 = 0LL;
    v13 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Find<unsigned __int64>(
            (__int64 *)(v6 + 96),
            (unsigned __int64 *)&v20);
    if ( v13 == *(_QWORD *)(v6 + 96) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51023LL,
        v16);
    v14 = (_QWORD *)std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v13 + 40);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v17, v14);
    if ( ((*((_BYTE *)v17[0] + 697) & 4) != 0) != (a4 == 1) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5FB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51022LL,
        v16);
    if ( (*((_BYTE *)v17[0] + 697) & 4) != 0 )
      v15 = (char *)v17[0] + 736;
    else
      v15 = (char *)v17[0] + 304;
    std::wstring::operator std::wstring_view(v15, &v18);
    if ( !_mm_srli_si128(v18, 8).m128i_u64[0] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x601,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x8000FFFFLL,
        v16);
    *a2 = v18;
    if ( v17[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17[1]);
  }
  return a2;
}
