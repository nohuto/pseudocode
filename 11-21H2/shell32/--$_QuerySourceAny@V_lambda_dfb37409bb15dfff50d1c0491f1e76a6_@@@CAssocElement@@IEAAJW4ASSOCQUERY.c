/*
 * XREFs of ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x180018F8C
 * Callers:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018F50 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180018B90 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x1800197C8 (--$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        PCWSTR **a5)
{
  int v7; // eax
  int v8; // ecx
  int v9; // r9d
  HRESULT KeyVal; // eax
  HRESULT ValueMuiString; // ebx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
               v8,
               v13,
               v7,
               v9,
               a3,
               (__int64)a4,
               (__int64)a5);
    goto LABEL_5;
  }
  ValueMuiString = QueryValueMuiString((__int64)(*a5)[3], a3, 0LL, (__int64)a4, a5[1]);
  if ( ValueMuiString < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = QueryValueMuiString((__int64)(*a5)[3], 17760256, (__int64)a4, 0LL, a5[1]);
LABEL_5:
    ValueMuiString = KeyVal;
  }
  if ( ValueMuiString == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)ValueMuiString;
}
