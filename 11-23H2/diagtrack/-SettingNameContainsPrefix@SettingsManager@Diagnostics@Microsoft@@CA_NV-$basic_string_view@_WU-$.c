/*
 * XREFs of ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004EE68
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801C01B0 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C1594 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
        __m128i *a1,
        __m128i *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // xmm0_8
  unsigned __int64 v8; // r8
  _WORD *v9; // rax

  v6 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( _mm_srli_si128(*a2, 8).m128i_u64[0] < v6 )
    goto LABEL_6;
  v7 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v8 = v7;
  if ( v7 >= v6 )
    v8 = v6;
  if ( !(unsigned int)_o__wcsnicmp(a2->m128i_i64[0], a1->m128i_i64[0], v8) && (_DWORD)v6 == (_DWORD)v7 )
  {
    if ( a2->m128i_i64[1] < (unsigned __int64)a1->m128i_i64[1] )
    {
      std::_Xout_of_range("invalid string_view position");
      __debugbreak();
      JUMPOUT(0x18004EF6CLL);
    }
    std::wstring::assign<std::wstring_view,0>(a3);
    return 1;
  }
  else
  {
LABEL_6:
    v9 = a3;
    if ( a3[3] >= 8uLL )
      v9 = (_WORD *)*a3;
    a3[2] = 0LL;
    *v9 = 0;
    return 0;
  }
}
