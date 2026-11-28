/*
 * XREFs of ??R_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180192C88
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V23@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@EEAA_N$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0$$QEAK$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180195200 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@_NV-$basic_string_vi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004598 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180155D50 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAK@Z @ 0x180191314 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAK@-$_Tree@V-$_Tmap_traits@V.c)
 */

char __fastcall _lambda_1d2bfa6a85262a436b7a56b7a58ca12d_::operator()(
        __int64 **a1,
        __int64 a2,
        __m128i *a3,
        int a4,
        _QWORD *a5)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int16 v10; // ax
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a2;
  if ( a4 != 4 || *a5 != 4LL )
    return 0;
  v12 = *(_OWORD *)a5;
  LODWORD(v13) = *(_DWORD *)gslp::bytes_to_value<unsigned long>(&v12, a2);
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
  {
    *(_QWORD *)&v12 = a3->m128i_i64[0];
    v10 = a3->m128i_i16[4];
    v14 = v8;
    WORD4(v12) = 2 * v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v7,
      byte_18039AC26,
      v8,
      v9,
      (__int64 *)&v12,
      (__int64)&v14);
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::emplace<std::wstring_view &,unsigned long &>(
    *a1,
    (__int64)&v12,
    a3,
    &v13);
  return 1;
}
