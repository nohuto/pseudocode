/*
 * XREFs of ??$_Traits_find_first_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800436A8
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180043130 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x180043100 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

__int64 __fastcall std::_Traits_find_first_not_of<std::char_traits<wchar_t>>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5)
{
  _WORD *i; // rcx
  __int64 v9; // rax
  _WORD *k; // rcx
  unsigned __int64 v12; // r9
  _WORD *j; // r8
  __int64 v14; // r8
  _BYTE v16[256]; // [rsp+20h] [rbp-128h] BYREF

  if ( a2 )
  {
    memset_0(v16, 0, sizeof(v16));
    for ( i = a4; i != &a4[a5]; ++i )
    {
      if ( *i >= 0x100u )
      {
        v12 = (unsigned __int64)&a1[a2];
        for ( j = a1; (unsigned __int64)j < v12; j = (_WORD *)(v14 + 2) )
        {
          if ( !std::_WChar_traits<wchar_t>::find(a4, a5, j) )
            return (v14 - (__int64)a1) >> 1;
        }
        return -1LL;
      }
      v9 = *(unsigned __int8 *)i;
      v16[v9] = 1;
    }
    for ( k = a1; k < &a1[a2]; ++k )
    {
      if ( *k >= 0x100u || !v16[(unsigned __int16)*k] )
        return k - a1;
    }
  }
  return -1LL;
}
