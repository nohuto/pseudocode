/*
 * XREFs of ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180019050
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800189F0 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180018A50 (-QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$_QueryKeyValAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z @ 0x18001918C (--$_QueryKeyValAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::QueryGuid(__int64 a1, int a2, const WCHAR *a3, GUID *a4)
{
  __int64 v5; // rcx
  int v9; // eax
  int v10; // r9d
  int KeyVal; // eax
  int v12; // ebx
  _QWORD v14[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF

  v14[1] = a4;
  v5 = a1 - 8;
  v14[0] = v5;
  *a4 = GUID_NULL;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x440000) != 0x440000 )
      return (unsigned int)-2147023741;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v15);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(
               (unsigned int)v14,
               v15,
               v9,
               v10,
               a2,
               (__int64)a3,
               (__int64)v14);
    goto LABEL_5;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16), 0LL);
  if ( v12 < 0 && a2 == 17760256 && a3 && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, GUID *))(**(_QWORD **)(a1 + 16) + 48LL))(
               *(_QWORD *)(a1 + 16),
               a3,
               0LL,
               a4);
LABEL_5:
    v12 = KeyVal;
  }
  if ( v12 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v12;
}
