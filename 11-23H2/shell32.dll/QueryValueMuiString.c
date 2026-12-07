/*
 * XREFs of ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z
 * Callers:
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z
 *     ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall QueryValueMuiString(__int64 a1, int a2, __int64 a3, __int64 a4, PCWSTR *a5)
{
  HRESULT result; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-838h]
  WCHAR pszOutBuf[1024]; // [rsp+30h] [rbp-828h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PCWSTR *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      result = SHLoadIndirectString(*a5, pszOutBuf, 0x400u, 0LL);
      if ( result >= 0 )
      {
        CoTaskMemFree((LPVOID)*a5);
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( pszOutBuf[v9] );
        return _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszOutBuf, v9, v10, (char **)a5);
      }
    }
  }
  else
  {
    *a5 = 0LL;
  }
  return result;
}
