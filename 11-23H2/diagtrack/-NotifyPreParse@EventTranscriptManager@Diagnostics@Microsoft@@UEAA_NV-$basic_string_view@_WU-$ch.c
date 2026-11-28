/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802FAE50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800E7BBC (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_1800E7BBC.c)
 *     ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F2534 (--$-9_WU-$char_traits@_W@std@@$01@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, __m128i *a2, __m128i *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  char v7; // di
  _QWORD *v8; // r15
  int String; // eax
  void **v10; // rsi
  __m128i v12; // [rsp+20h] [rbp-30h] BYREF
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1752);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1752));
  v7 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 176) )
  {
    v12 = *(__m128i *)&off_1803880F0;
    v13 = *(__m128i *)&off_180388140;
    v8 = (_QWORD *)(a1 + 1832);
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v13.m128i_i8,
               (__int64)&v12,
               a1 + 1832);
    if ( String >= 0 )
    {
      v10 = (void **)(a1 + 1864);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CF,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)String);
      v10 = (void **)(a1 + 1864);
      std::wstring::assign(
        v10,
        Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 8).m128i_u64[0]);
    }
    v12.m128i_i64[0] = (__int64)L"utc.privacy";
    v12.m128i_i64[1] = 11LL;
    v13 = v12;
    v12 = *a2;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v12.m128i_i64, v13.m128i_i64) )
    {
      v13 = *(__m128i *)std::wstring::operator std::wstring_view(v10, &v14);
      v12 = *a3;
      if ( std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(&v12, &v13) || std::operator!=<wchar_t>((char *)v10, v8) )
      {
        std::wstring::assign<std::wstring_view,0>(v10, a3);
        v7 = 1;
      }
    }
  }
  _Mtx_unlock(v6);
  return v7;
}
