/*
 * XREFs of ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x18000CC48
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18000CAE0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B27B0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800692B8 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x1802AE930 (--$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  PCWSTR *v7; // r14
  int v8; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r9
  int v13; // eax
  int v14; // ecx
  int v15; // r9d
  int KeyVal; // eax
  PCWSTR *v17; // [rsp+28h] [rbp-860h]
  __int64 v18; // [rsp+40h] [rbp-848h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+50h] [rbp-838h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v18);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
               v14,
               v18,
               v13,
               v15,
               a3,
               (__int64)a4,
               (__int64)a5);
    goto LABEL_23;
  }
  v7 = (PCWSTR *)a5[1];
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, PCWSTR *))(**(_QWORD **)(*a5 + 24LL) + 32LL))(
         *(_QWORD *)(*a5 + 24LL),
         0LL,
         a4,
         v7);
  if ( v8 >= 0 )
  {
    if ( (a3 & 0x100000) != 0 )
    {
      v8 = SHLoadIndirectString(*v7, pszOutBuf, 0x400u, 0LL);
      if ( v8 >= 0 )
      {
        CoTaskMemFree((LPVOID)*v7);
        v12 = -1LL;
        do
          ++v12;
        while ( pszOutBuf[v12] );
        v17 = v7;
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, (unsigned int)pszOutBuf, v12);
      }
    }
    if ( v8 >= 0 )
      goto LABEL_8;
  }
  else
  {
    *v7 = 0LL;
  }
  if ( a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = QueryValueMuiString(*(_QWORD *)(*a5 + 24LL), 17760256LL, a4, 0LL, a5[1], v17);
LABEL_23:
    v8 = KeyVal;
  }
LABEL_8:
  if ( v8 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v8;
}
