/*
 * XREFs of ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z
 * Callers:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        PCWSTR **a5)
{
  PCWSTR *v7; // r14
  int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  int KeyVal; // eax
  int v17; // [rsp+20h] [rbp-868h]
  _DWORD *v18; // [rsp+40h] [rbp-848h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+50h] [rbp-838h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
    {
      return (unsigned int)-2147023741;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v18);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
               v14,
               v18,
               v13,
               v15,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_23;
  }
  v7 = a5[1];
  v8 = (*(__int64 (__fastcall **)(PCWSTR, _QWORD, const WCHAR *, PCWSTR *))(*(_QWORD *)(*a5)[3] + 32LL))(
         (*a5)[3],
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
        {
          ++v12;
        }
        while ( pszOutBuf[v12] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszOutBuf, v12, v17, (char **)v7);
      }
    }
    if ( v8 >= 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    *v7 = 0LL;
  }
  if ( a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = QueryValueMuiString((__int64)(*a5)[3], 17760256, (__int64)a4, 0LL, a5[1]);
LABEL_23:
    v8 = KeyVal;
  }
LABEL_8:
  if ( v8 == -2147024894 )
  {
    return (unsigned int)-2147023741;
  }
  return (unsigned int)v8;
}
