/*
 * XREFs of ?_Is_wbound@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEBA_NXZ @ 0x1800E2960
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Is_word@_W@std@@YA_N_W@Z @ 0x1800E29E8 (--$_Is_word@_W@std@@YA_N_W@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Is_wbound(
        unsigned __int16 **a1)
{
  int v1; // eax
  unsigned __int16 *v2; // rdx
  char v3; // r8
  __int64 v4; // rcx
  __int64 v6; // r9
  unsigned __int16 *v7; // r9
  char v8; // al
  char v9; // r8

  v1 = *((_DWORD *)a1 + 47);
  if ( (v1 & 0x100) != 0 || (v2 = *a1, *a1 != a1[19]) )
  {
    v6 = (__int64)*a1;
    if ( *a1 == a1[20] )
    {
      v3 = 0;
      if ( (v1 & 8) == 0 )
      {
        v4 = *(unsigned __int16 *)(v6 - 2);
LABEL_6:
        if ( (unsigned __int8)std::_Is_word<wchar_t>(v4) )
          return 1;
      }
      return v3;
    }
    std::_Is_word<wchar_t>(*(unsigned __int16 *)(v6 - 2));
    v8 = std::_Is_word<wchar_t>(*v7);
    return v9 ^ v8;
  }
  else
  {
    if ( v2 != a1[20] )
    {
      v3 = 0;
      if ( (v1 & 4) == 0 )
      {
        v4 = *v2;
        goto LABEL_6;
      }
      return v3;
    }
    return (v1 & 0xC) == 0;
  }
}
