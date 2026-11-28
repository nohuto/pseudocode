/*
 * XREFs of ?ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802668F8
 * Callers:
 *     ?ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@Z @ 0x180264600 (-ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@st.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180265240 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180017C10 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ValidateAndCompleteParse(__int64 a1, __m128i *a2)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r10
  void **v7; // rcx
  __m128i *v8; // rdx
  unsigned __int64 v9; // rsi
  __m128i *v10; // rax
  __m128i *v11; // rax
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x428,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52447LL);
    return 2277844039LL;
  }
  v5 = std::_Traits_find_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_u64[1], 0LL, 46);
  if ( v5 == -1LL )
  {
    v7 = (void **)(a1 + 224);
    v8 = a2;
  }
  else
  {
    v9 = v5 + 1;
    if ( v5 + 1 >= v6 )
      return 2277838928LL;
    v10 = (__m128i *)std::wstring_view::substr(a2->m128i_i64, &v13, 0LL, v5);
    std::wstring::assign<std::wstring_view,0>((void **)(a1 + 224), v10);
    v11 = (__m128i *)std::wstring_view::substr(a2->m128i_i64, &v13, v9, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = (void **)(a1 + 256);
    v8 = v11;
  }
  std::wstring::assign<std::wstring_view,0>(v7, v8);
  v12 = *(_OWORD *)&off_1803829D0;
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 224), v14);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, (__int64 *)&v12) )
  {
    v13 = *(_OWORD *)&off_1803829E0;
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 224), v14);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v12, (__int64 *)&v13) )
    {
      v13 = *(_OWORD *)&off_180382990;
      v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 224), v14);
      *(_DWORD *)(a1 + 40) = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                             (__int64 *)&v12,
                                             (__int64 *)&v13) != 0
                           ? 27
                           : 25;
    }
    else
    {
      *(_DWORD *)(a1 + 40) = 24;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 40) = 26;
  }
  return 0LL;
}
