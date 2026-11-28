/*
 * XREFs of ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1804B87AC
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1804B7A04 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BCE84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x1802760C0 (SHCreateItemFromRelativeName.c)
 *     PathCleanupSpec_0 @ 0x180284A28 (PathCleanupSpec_0.c)
 *     ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x1804B7564 (-_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall _TransformVolumeRootAndTargetForOperation(
        IUnknown *punk,
        IShellItem *a2,
        IUnknown **ppunk,
        IUnknown **a4)
{
  IUnknown *v8; // rax
  IUnknown *v9; // rdx
  PWSTR pszSpec; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem2 *v12; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszDir; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v14; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punka; // [rsp+50h] [rbp-B0h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+60h] [rbp-A0h] BYREF

  *ppunk = 0LL;
  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v12) >= 0 )
  {
    if ( _IsVolumeRootButNotSymLink(v12) )
    {
      pszDir = 0LL;
      pszSpec = 0LL;
      if ( ((int (__fastcall *)(IShellItem *, __int64, PCWSTR *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pszDir) >= 0
        && ((int (__fastcall *)(struct IShellItem2 *, __int64, PWSTR *))v12->lpVtbl->GetDisplayName)(
             v12,
             2147684353LL,
             &pszSpec) >= 0
        && PathCleanupSpec_0(pszDir, pszSpec) >= 0 )
      {
        memset_0(&v17.ftCreationTime, 0, 0x24CuLL);
        v17.dwFileAttributes = 16;
        if ( (int)_CreateFileSysBindCtx(0LL, &v17, &pbc) >= 0 )
        {
          if ( SHCreateItemFromRelativeName(
                 a2,
                 pszSpec,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&punka) >= 0 )
          {
            if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, IUnknown **))v12->lpVtbl->BindToHandler)(
                   v12,
                   0LL,
                   &BHID_StorageEnum,
                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                   &v14) >= 0 )
            {
              v8 = v14;
              v14 = 0LL;
              v9 = punka;
              *ppunk = v8;
              IUnknown_Set(a4, v9);
            }
            ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
      }
      CoTaskMemFree(pszSpec);
      CoTaskMemFree((LPVOID)pszDir);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v12->lpVtbl->Release)(v12);
  }
  if ( !*ppunk )
  {
    IUnknown_Set(ppunk, punk);
    IUnknown_Set(a4, (IUnknown *)a2);
  }
  return 0LL;
}
