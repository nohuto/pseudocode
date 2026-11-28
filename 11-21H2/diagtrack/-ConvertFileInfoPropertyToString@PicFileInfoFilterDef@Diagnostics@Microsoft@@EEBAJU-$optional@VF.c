/*
 * XREFs of ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802470B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802477C0 (-ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU-$optional@VFile.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        char **a3)
{
  __int64 v4; // rdx
  wchar_t **v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+3Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  if ( (_BYTE)a2 )
  {
    if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString() < 0 )
    {
      switch ( v8 )
      {
        case 3:
          v6 = &off_1803423F0;
          break;
        case 1:
          v6 = &off_1803423E0;
          break;
        case 2:
          v6 = &off_1803423C0;
          break;
        case 4:
          v6 = &off_1803423D0;
          break;
        case 5:
          v6 = &off_1803423A0;
          break;
        case 6:
          v6 = &off_1803423B0;
          break;
        case 7:
          v6 = &off_180342380;
          break;
        case 8:
          v6 = &off_180342390;
          break;
        case 9:
          v6 = &off_180342360;
          break;
        case 11:
          v6 = &off_180342370;
          break;
        case 10:
          v6 = &off_180342340;
          break;
        case 12:
          v6 = &off_180342350;
          break;
        default:
          v4 = 360LL;
          goto LABEL_31;
      }
      std::wstring::assign<sz_wstring_view,0>(a3, (__m128i *)v6);
    }
    return 0LL;
  }
  v4 = 304LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x87C5243ELL);
  return 2277844030LL;
}
