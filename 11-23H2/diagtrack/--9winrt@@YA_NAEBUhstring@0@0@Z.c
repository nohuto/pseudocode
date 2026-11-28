/*
 * XREFs of ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x180055130
 * Callers:
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x180054E54 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall winrt::operator!=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  const WCHAR *v5; // rcx
  unsigned __int16 *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax

  v2 = *a2;
  v4 = 0LL;
  v5 = &LocaleName;
  if ( v2 )
  {
    v6 = *(unsigned __int16 **)(v2 + 16);
    v7 = *(unsigned int *)(v2 + 4);
  }
  else
  {
    v6 = (unsigned __int16 *)&LocaleName;
    v7 = 0LL;
  }
  v8 = *a1;
  if ( *a1 )
  {
    v5 = *(const WCHAR **)(v8 + 16);
    v4 = *(unsigned int *)(v8 + 4);
  }
  return std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v5, v4, v6, v7) ^ 1;
}
