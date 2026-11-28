/*
 * XREFs of ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802640E0
 * Callers:
 *     ?ParseFromJson@FilterConst@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@Z @ 0x180264310 (-ParseFromJson@FilterConst@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@std@@.c)
 *     ?ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@Z @ 0x180264600 (-ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@st.c)
 *     ?ParseFromJson@FilterTransition@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@Z @ 0x180264A10 (-ParseFromJson@FilterTransition@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180264FB0 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180265240 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180265740 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(__int128 *a1)
{
  int v1; // ebx
  wchar_t **v2; // rsi
  unsigned __int64 i; // rdi
  __int128 v5; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v2 = &Microsoft::Diagnostics::Utils::ScriptFilter::k_stringTypeId;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( i >= 0xB0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x82,
        (int)"onecore\\base\\telemetry\\utc\\include\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL,
        v7);
    v5 = *a1;
    *(_OWORD *)v8 = *(_OWORD *)v2;
    v7 = v5;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v8, (__int64 *)&v7) )
      break;
    ++v1;
    v2 += 2;
  }
  return (unsigned int)(v1 + 245);
}
