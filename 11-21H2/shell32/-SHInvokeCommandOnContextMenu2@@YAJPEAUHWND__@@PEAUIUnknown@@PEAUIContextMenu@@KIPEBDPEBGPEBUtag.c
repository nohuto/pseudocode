/*
 * XREFs of ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x1802B730C
 * Callers:
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAE80 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180547B60 (-Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x18059A6F0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18021314C (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 */

__int64 __fastcall SHInvokeCommandOnContextMenu2(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5,
        const char *psz,
        const unsigned __int16 *pwszSrc,
        const struct tagPOINT *a8)
{
  unsigned __int64 v9; // rdi
  HMENU PopupMenu; // r13
  int v13; // ebx
  UINT MenuDefaultItem; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  CHAR *v18; // rcx
  LPWSTR ppwsz[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  HWND v24; // [rsp+68h] [rbp-98h]
  const char *v25; // [rsp+70h] [rbp-90h]
  CHAR *v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+88h] [rbp-78h]
  LPWSTR v28; // [rsp+A0h] [rbp-60h]
  const unsigned __int16 *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  CHAR pszDst[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = (unsigned __int64)psz;
  PopupMenu = CreatePopupMenu();
  if ( !PopupMenu )
    return (unsigned int)-2147024882;
  if ( a2 )
    IUnknown_SetSite(a3, a2);
  ppwsz[0] = 0LL;
  if ( psz && SHStrDupA(psz, ppwsz) >= 0 )
    IContextMenu_SetInvokeVerbs((struct IContextMenu *)a3, (const unsigned __int16 *const *)ppwsz, 1u);
  v13 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))a3->lpVtbl[1].QueryInterface)(
          a3,
          PopupMenu,
          0LL,
          1LL,
          0x7FFF,
          a5 | (psz != 0LL ? 2048 : 1));
  if ( v13 >= 0 )
  {
    if ( psz )
      goto LABEL_13;
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    if ( MenuDefaultItem != -1 )
    {
      v9 = (unsigned __int16)(MenuDefaultItem - 1);
LABEL_13:
      v22 = 104;
      memset_0(&v23, 0, 0x64uLL);
      if ( ppwsz[0] || pwszSrc )
      {
        v15 = 0x4000;
        v16 = 536887296;
      }
      else
      {
        v15 = 0;
        v16 = 0x20000000;
      }
      v25 = (const char *)v9;
      v23 = a4 | v15;
      v24 = a1;
      v27 = 1;
      v29 = pwszSrc;
      v28 = ppwsz[0];
      if ( a8 )
      {
        v30 = (__int64)*a8;
        v23 = v16 | a4;
      }
      if ( pwszSrc )
      {
        v17 = SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v18 = pszDst;
        if ( v17 < 0 )
          v18 = v26;
        v26 = v18;
      }
      v13 = ((__int64 (__fastcall *)(IUnknown *, int *))a3->lpVtbl[1].AddRef)(a3, &v22);
      goto LABEL_24;
    }
    v13 = -2147467259;
  }
LABEL_24:
  if ( a2 )
    IUnknown_SetSite(a3, 0LL);
  CoTaskMemFree(ppwsz[0]);
  DestroyMenu(PopupMenu);
  return (unsigned int)v13;
}
