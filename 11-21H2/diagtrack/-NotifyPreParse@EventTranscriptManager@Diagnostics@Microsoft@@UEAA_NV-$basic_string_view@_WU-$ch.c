/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802BC640
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180132BE8 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_180132BE8.c)
 *     ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x180139718 (--$-9_WU-$char_traits@_W@std@@$01@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, __m128i *a2, __m128i *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  char v7; // di
  int String; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  void **v11; // r10
  __m128i v13; // [rsp+20h] [rbp-20h] BYREF
  __m128i v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1680);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1680));
  v7 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 168) )
  {
    v13 = *(__m128i *)&off_1803497F0;
    v14 = *(__m128i *)&off_180349830;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v14.m128i_i8,
               &v13,
               a1 + 1760);
    if ( String < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CA,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)String);
      std::wstring::assign<sz_wstring_view,0>(
        (char **)(a1 + 1792),
        (__m128i *)&Microsoft::Diagnostics::AgentManager::k_allTelemetryIdsString);
    }
    v13.m128i_i64[0] = (__int64)L"utc.privacy";
    v13.m128i_i64[1] = 11LL;
    v14 = v13;
    v13 = *a2;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v13.m128i_i64, v14.m128i_i64) )
    {
      v9 = *(_QWORD *)(a1 + 1808);
      v10 = a1 + 1792;
      if ( *(_QWORD *)(a1 + 1816) >= 8uLL )
        v10 = *(_QWORD *)(a1 + 1792);
      v13.m128i_i64[0] = v10;
      v13.m128i_i64[1] = v9;
      v14 = v13;
      v13 = *a3;
      if ( std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(&v13, &v14)
        || std::operator!=<wchar_t>((char *)v11, (_QWORD *)(a1 + 1760)) )
      {
        std::wstring::assign<std::wstring_view,0>(v11, a3);
        v7 = 1;
      }
    }
  }
  _Mtx_unlock(v6);
  return v7;
}
