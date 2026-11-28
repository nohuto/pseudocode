/*
 * XREFs of ??$_QuerySourceAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1802AEB50
 * Callers:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B2340 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@Z @ 0x1802AE84C (--$_QueryKeyValAny@V_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        __int64 a5)
{
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  int KeyVal; // eax
  int v11; // ebx
  _DWORD *v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_bcd305fd083f4aeb8096fbc5ca79e32e_>(
               v8,
               v13,
               v7,
               v9,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_11;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)(*(_QWORD *)a5 + 24LL) + 56LL))(
          *(_QWORD *)(*(_QWORD *)a5 + 24LL),
          0LL,
          a4);
  if ( v11 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*(_QWORD *)a5 + 24LL) + 56LL))(
               *(_QWORD *)(*(_QWORD *)a5 + 24LL),
               a4,
               0LL);
LABEL_11:
    v11 = KeyVal;
  }
  if ( v11 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v11;
}
