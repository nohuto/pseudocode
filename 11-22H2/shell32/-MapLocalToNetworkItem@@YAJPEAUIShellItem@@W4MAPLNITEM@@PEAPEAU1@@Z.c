/*
 * XREFs of ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x1805ABCB4
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1805ACA60 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18000E014 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_11 @ 0x1805A9EAC (BindCtx_CreateWithObjectParam_11.c)
 *     ?PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z @ 0x1805ABDC4 (-PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z.c)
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
  __int64 v12; // [rsp+20h] [rbp-30h]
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
        ++v7;
      while ( pszPath[v7] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, pszPath, v7, v12, (char **)&v14);
    }
    else
    {
      v8 = PathMapLocalToUNC(pszPath, (unsigned __int16 **)&v14);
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
