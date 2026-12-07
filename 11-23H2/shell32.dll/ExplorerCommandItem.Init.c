/*
 * XREFs of ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Shell_GetCachedImageIndexW
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExplorerCommandItem::Init(
        ExplorerCommandItem *this,
        IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  int v8; // edi
  WCHAR *v9; // rcx
  int v10; // eax
  LPWSTR v11; // rcx
  LPWSTR pszIconFile; // [rsp+30h] [rbp-48h] BYREF

  IUnknown_SetSite(a2, a3);
  IUnknown_SetSelection(a2, a4);
  v8 = ((__int64 (__fastcall *)(IUnknown *, ExplorerCommandItem *))a2->lpVtbl[2].QueryInterface)(a2, this);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[3].QueryInterface)(a2, (char *)this + 16);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, char *))a2->lpVtbl[2].AddRef)(
             a2,
             a4,
             a5,
             (char *)this + 20);
      if ( v8 >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].QueryInterface)(
               a2,
               a4,
               (char *)this + 24) >= 0 )
        {
          v9 = (WCHAR *)*((_QWORD *)this + 3);
          if ( v9 )
          {
            SHStripMneumonicW(v9);
          }
        }
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].Release)(
          a2,
          a4,
          (char *)this + 32);
        *((_DWORD *)this + 10) = -1;
        pszIconFile = 0LL;
        if ( !((unsigned int (__fastcall *)(IUnknown *, struct IShellItemArray *, LPWSTR *))a2->lpVtbl[1].AddRef)(
                a2,
                a4,
                &pszIconFile) )
        {
          v10 = PathParseIconLocationW(pszIconFile);
          *((_DWORD *)this + 10) = Shell_GetCachedImageIndexW(
                                     pszIconFile,
                                     v10,
                                     (*((_DWORD *)this + 4) & 0x10) != 0 ? 512 : 1024);
        }
        v11 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v11);
      }
    }
  }
  IUnknown_SetSite(a2, 0LL);
  return (unsigned int)v8;
}
