/*
 * XREFs of ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z
 */

__int64 __fastcall std::wstring::find(__int64 **a1, char *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)&a2[2 * v2] );
  v3 = (unsigned __int64)a1[2];
  if ( (unsigned __int64)a1[3] >= 8 )
  {
    a1 = (__int64 **)*a1;
  }
  return std::_Traits_find<std::char_traits<wchar_t>>(a1, v3, v3, a2, v2);
}
