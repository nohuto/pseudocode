/*
 * XREFs of ??$_QuerySourceAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z
 * Callees:
 *     ??$_QueryKeyValAny@V_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_4423ceda96ae14e8b81d58756a84f2af_@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        _QWORD *a5)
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
    {
      return (unsigned int)-2147023741;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_4423ceda96ae14e8b81d58756a84f2af_>(
               v8,
               v13,
               v7,
               v9,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_5;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
          *(_QWORD *)(*a5 + 24LL),
          0LL,
          a4,
          a5[1]);
  if ( v11 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
               *(_QWORD *)(*a5 + 24LL),
               a4,
               0LL,
               a5[1]);
LABEL_5:
    v11 = KeyVal;
  }
  if ( v11 == -2147024894 )
  {
    return (unsigned int)-2147023741;
  }
  return (unsigned int)v11;
}
