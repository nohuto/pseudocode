/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___ @ 0x1802AE640
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B4F10 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x18002A268 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180068568 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        PCWSTR **a7)
{
  _DWORD *KeyVal; // rax
  int v8; // r10d
  __int64 v9; // r11
  unsigned __int16 *v10; // r8
  __int64 v11; // rbx
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5, dword_180708700, 2u);
  if ( KeyVal )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)KeyVal + 1);
    v11 = *((_QWORD *)KeyVal + 2);
    if ( (a5 & 0x1000000) == 0 )
    {
      if ( (a5 & 0x800000) != 0 )
        v11 = v9;
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
    if ( !v10 )
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    v8 = StringCchPrintfW(v13, 128LL, v10, v9);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[26], a5, (__int64)v10, v11, a7[1]);
    }
  }
  return (unsigned int)v8;
}
