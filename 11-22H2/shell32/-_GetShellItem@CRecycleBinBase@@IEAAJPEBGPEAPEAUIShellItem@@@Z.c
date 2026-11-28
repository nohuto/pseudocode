/*
 * XREFs of ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1805B45B0
 * Callers:
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x1801D6718 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1805B4910 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x1801C4294 (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1801D67E6 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_GetShellItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  int v6; // ebx
  struct IUnknown *v7; // rcx
  HRESULT (__stdcall *ParseDisplayName)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *); // rbx
  LPWSTR FileNameW; // rax
  IShellFolder *psfParent; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  struct IBindCtx *v13; // [rsp+50h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CRecycleBinBase::_EnsureIDList((PCWSTR *)this, (__int64)a2);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(
           0LL,
           *((LPCITEMIDLIST *)this + 15),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfParent);
    if ( v6 >= 0 )
    {
      v6 = SHCreateSkipBindCtx(v7, &v13);
      if ( v6 >= 0 )
      {
        ParseDisplayName = psfParent->lpVtbl->ParseDisplayName;
        FileNameW = PathFindFileNameW(a2);
        v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, struct IBindCtx *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))ParseDisplayName)(
               psfParent,
               0LL,
               v13,
               FileNameW,
               0LL,
               &pidl,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
          CoTaskMemFree((LPVOID)pidl);
        }
        ((void (__fastcall *)(struct IBindCtx *))v13->lpVtbl->Release)(v13);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v6;
}
