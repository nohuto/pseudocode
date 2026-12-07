/*
 * XREFs of ??$_QuerySourceAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@Z
 * Callers:
 *     ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z
 * Callees:
 *     ??$_QueryKeyValAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_347c1181ff43cecf5cde952d3ad84fa4_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  int v7; // ebx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r9
  int KeyVal; // eax
  _DWORD *v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
    {
      return (unsigned int)-2147023741;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_347c1181ff43cecf5cde952d3ad84fa4_>(
               v10,
               v13,
               v9,
               v11,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 40LL))(
         *(_QWORD *)(*a5 + 24LL),
         0LL,
         a4,
         a5[1]);
  if ( v7 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 40LL))(
               *(_QWORD *)(*a5 + 24LL),
               a4,
               0LL,
               a5[1]);
LABEL_14:
    v7 = KeyVal;
  }
  if ( v7 == -2147024894 )
  {
    return (unsigned int)-2147023741;
  }
  return (unsigned int)v7;
}
