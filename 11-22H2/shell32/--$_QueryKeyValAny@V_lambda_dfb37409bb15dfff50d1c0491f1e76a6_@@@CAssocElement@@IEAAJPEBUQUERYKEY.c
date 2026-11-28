/*
 * XREFs of ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x1802AEAD0
 * Callers:
 *     ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x18002A028 (--$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x18002A268 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180068568 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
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

  KeyVal = _FindKeyVal(a5, a2, a3);
  if ( KeyVal )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)KeyVal + 1);
    v11 = *((_QWORD *)KeyVal + 2);
    if ( (a5 & 0x1000000) == 0 )
    {
      if ( (a5 & 0x800000) != 0 )
        v11 = v9;
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[3], a5, (__int64)v10, v11, a7[1]);
    }
    if ( !v10 )
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[3], a5, (__int64)v10, v11, a7[1]);
    v8 = StringCchPrintfW(v13, 128LL, v10, v9);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)QueryValueMuiString((__int64)(*a7)[3], a5, (__int64)v10, v11, a7[1]);
    }
  }
  return (unsigned int)v8;
}
