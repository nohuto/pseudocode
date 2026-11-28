/*
 * XREFs of ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x18042B634
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18042B240 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetStackedFolder(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3,
        struct IShellFolder3 **a4)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IShellFolder3 *, struct _tagpropertykey *, LPCITEMIDLIST *))(*(_QWORD *)a2 + 192LL))(
         a2,
         a3,
         &pidl);
  if ( v5 >= 0 )
  {
    v5 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v5;
}
