/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x18005CCF0
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800240FC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x18005CF70 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_last_of<std::char_traits<wchar_t>>(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int16 *a4,
        __int64 a5)
{
  __int16 *i; // rax
  __int16 v10; // cx
  unsigned __int16 *j; // rcx
  __int64 v12; // rax
  unsigned __int16 *v14; // r8
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( !a5 || !a2 )
    return -1LL;
  memset_0(v16, 0, sizeof(v16));
  for ( i = a4; i != &a4[a5]; ++i )
  {
    v10 = *i;
    if ( (unsigned __int16)*i >= 0x100u )
    {
      while ( !std::_WChar_traits<wchar_t>::find(a4, a5) )
      {
        if ( v14 == a1 )
          return -1LL;
      }
      return v14 - a1;
    }
    v16[(unsigned __int8)v10] = 1;
  }
  if ( a2 - 1 < a3 )
    a3 = a2 - 1;
  for ( j = &a1[a3]; ; --j )
  {
    v12 = *j;
    if ( (unsigned __int16)v12 < 0x100u )
    {
      if ( v16[v12] )
        break;
    }
    if ( j == a1 )
      return -1LL;
  }
  return j - a1;
}
