/*
 * XREFs of ??$?0$08@?$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z @ 0x1801B7DB4
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801BA388 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800649F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x180123FD0 (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

_QWORD *__fastcall wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  const char *v4; // r9
  _QWORD *v5; // r11
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = std::_Traits_find_ch<std::char_traits<unsigned short>>(L"jpegfile", 9LL, a3, 0);
  if ( v3 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      201LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v4);
  v5[1] = v3;
  result = v5;
  *v5 = L"jpegfile";
  return result;
}
