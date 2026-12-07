/*
 * XREFs of ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ?PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_11
 *     SHCreateItemFromParsingName
 */

__int64 __fastcall MapLocalToNetworkItem(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-30h]
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR v14; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath);
  if ( v4 >= 0 )
  {
    if ( PathIsUNCW(pszPath) )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( pszPath[v7] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, pszPath, v7, v12, (char **)&v14);
    }
    else
    {
      v8 = PathMapLocalToUNC((WCHAR *)pszPath, (char **)&v14);
    }
    v4 = v8;
    if ( v8 >= 0 )
    {
      pbc = 0LL;
      v4 = BindCtx_CreateWithObjectParam_11(v10, v9, &pbc);
      if ( v4 >= 0 )
      {
        v4 = SHCreateItemFromParsingName(v14, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        SafeRelease<IBindCtx>((__int64 *)&pbc);
      }
      CoTaskMemFree((LPVOID)v14);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v4;
}
