/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800308E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x180004AEC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005284 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x180030B28 (--$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18007CF58 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CPinnedList::v_IsAcceptableTarget(
        __int64 a1,
        const ITEMIDLIST *a2,
        IUnknown *a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  int v11; // r14d
  BOOL v12; // ebx
  int v13; // esi
  struct IShellItem **v15; // r8
  int TaskbarPinnableItem; // eax
  void *lpVtbl; // rcx
  int v18; // esi
  BOOL v19; // edi
  bool v20; // sf
  CPinnedList *v21; // rcx
  int v22; // eax
  WCHAR *v23; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v25; // rsi
  __int64 v26; // rax
  int v27; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v30; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem v31; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v33[264]; // [rsp+260h] [rbp+160h] BYREF

  v11 = 1;
  v12 = 1;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  LODWORD(ppv) = 1073807360;
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, v33, 0x104u, (unsigned int *)&ppv) >= 0 )
  {
    v13 = (int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return (a4 & 1) == 0;
    v12 = 0;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      return v12;
    v31.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v31, v15);
    lpVtbl = ppv;
    if ( TaskbarPinnableItem >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      lpVtbl = v31.lpVtbl;
      v31.lpVtbl = 0LL;
      ppv = lpVtbl;
    }
    v12 = 1;
    v18 = v13 & 0x10000;
    v19 = v18 != 0;
    pszPath[0] = 0;
    ppunk = 0LL;
    if ( (v18 & 0x10000) == 0 )
      goto LABEL_20;
    if ( a3 )
    {
      IUnknown_Set(&ppunk, a3);
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)lpVtbl + 24LL))(
              lpVtbl,
              0LL,
              &BHID_SFUIObject,
              &GUID_000214f9_0000_0000_c000_000000000046,
              &ppunk);
      v20 = v22 < 0;
      if ( v22 < 0 )
      {
LABEL_18:
        if ( v20 )
          v19 = 0;
LABEL_20:
        if ( (a4 & 1) != 0 )
        {
          v23 = pszPath;
          if ( !v19 )
            v23 = v33;
          ExtensionW = PathFindExtensionW(v23);
          v25 = ExtensionW;
          if ( ExtensionW )
          {
            if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v25, L".MSC") )
              goto LABEL_29;
          }
        }
        if ( (a4 & 2) == 0 )
          goto LABEL_51;
        if ( pszPath[0] != 58 || pszPath[1] != 58 || pszPath[2] != 123 || !pszPath[3] )
          v11 = 0;
        if ( !(unsigned int)CPinnedList::_IsLocalHardDisk((CPinnedList *)lpVtbl, v33)
          || v19 && !v11 && !(unsigned int)CPinnedList::_IsLocalHardDisk(v21, pszPath) && !PathIsURLW(pszPath) )
        {
LABEL_29:
          v12 = 0;
        }
        else
        {
LABEL_51:
          if ( (a4 & 8) != 0 )
          {
            v12 = 0;
            if ( CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   &v30) >= 0 )
            {
              v26 = *(_QWORD *)v30;
              if ( ppunk )
                v27 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, void *))(v26 + 88))(v30, ppunk, ppv);
              else
                v27 = (*(__int64 (__fastcall **)(LPVOID, void *))(v26 + 80))(v30, ppv);
              v12 = v27 >= 0;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
            }
          }
        }
        SafeRelease<IShellLinkW>(&ppunk);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
        return v12;
      }
    }
    v20 = GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (struct IShellItem *)ppv, 0x4000u, pszPath, 260) < 0;
    goto LABEL_18;
  }
  return v12;
}
