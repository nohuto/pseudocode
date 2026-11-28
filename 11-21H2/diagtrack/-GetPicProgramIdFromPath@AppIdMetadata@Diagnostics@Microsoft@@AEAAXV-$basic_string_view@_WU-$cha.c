/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800B1A20
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x1800B0B68 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18017CCB4 (IsPicRetrieveFileInfoPresent.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char **a4,
        _BYTE *a5)
{
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  char *v14; // rcx
  int v15; // r9d
  _QWORD v16[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v17; // [rsp+30h] [rbp-50h]
  __m128i v18; // [rsp+40h] [rbp-40h]
  _QWORD Src[4]; // [rsp+50h] [rbp-30h] BYREF

  std::wstring::assign<sz_wstring_view,0>((char **)a3, (__m128i *)&off_180334200);
  std::wstring::assign<sz_wstring_view,0>(a4, (__m128i *)&off_180334200);
  *a5 = 1;
  if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v9)
    && (*(_BYTE *)(a1 + 160) || (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0) )
  {
    v18 = *a2;
    if ( _mm_srli_si128(v18, 8).m128i_u64[0] < 0xC
      || (v17 = *(_OWORD *)&off_1803344C0, (unsigned int)_o__wcsnicmp(v18.m128i_i64[0], L"\\Device\\Mup\\", 12LL))
      || 12 != DWORD2(v17) )
    {
      std::wstring::wstring(Src, (__m128i *)&off_1803344B0);
      std::wstring::append<std::wstring_view,0>(Src);
      v16[0] = 0LL;
      v10 = Src;
      if ( Src[3] >= 8uLL )
        v10 = (_QWORD *)Src[0];
      if ( (int)PicRetrieveFileInfo(v10, 256LL, v16) >= 0 )
      {
        *(_QWORD *)&v17 = v16;
        BYTE8(v17) = 1;
        v13 = v16[0];
        if ( v16[0] )
        {
          std::wstring::assign((void **)a3, *(_WORD **)(v16[0] + 8LL));
          std::wstring::assign((void **)a4, *(_WORD **)v16[0]);
          v14 = (char *)a3;
          if ( *(_QWORD *)(a3 + 24) >= 8uLL )
            v14 = *(char **)a3;
          if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                                   v14,
                                   *(_QWORD *)(a3 + 16),
                                   L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709",
                                   44LL) )
          {
            v11 = (unsigned int)(v15 - 41);
            if ( *(_QWORD *)(a3 + 16) > v11 && *(_WORD *)std::wstring::at((_QWORD *)a3, v11) == 48 )
              *a5 = 0;
          }
          v13 = v16[0];
        }
        PicFreeFileInfo(v13, v11, v12);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  else
  {
    *a5 = 0;
  }
}
