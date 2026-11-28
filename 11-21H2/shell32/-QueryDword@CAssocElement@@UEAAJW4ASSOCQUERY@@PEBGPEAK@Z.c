/*
 * XREFs of ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180019290
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x18026F040 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_QueryKeyValAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@Z @ 0x18026B934 (--$_QueryKeyValAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 */

__int64 __fastcall CAssocElement::QueryDword(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4)
{
  __int64 v5; // rcx
  int v9; // ebx
  int v11; // eax
  int v12; // r9d
  int KeyVal; // eax
  _QWORD v14[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0;
  v5 = a1 - 8;
  v14[1] = a4;
  v14[0] = v5;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0xC0000) != 0xC0000 )
      return (unsigned int)-2147023741;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v15);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_347c1181ff43cecf5cde952d3ad84fa4_>(
               (unsigned int)v14,
               v15,
               v11,
               v12,
               a2,
               (__int64)a3,
               (__int64)v14);
    goto LABEL_14;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16), 0LL);
  if ( v9 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 16) + 40LL))(
               *(_QWORD *)(a1 + 16),
               a3,
               0LL,
               a4);
LABEL_14:
    v9 = KeyVal;
  }
  if ( v9 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v9;
}
