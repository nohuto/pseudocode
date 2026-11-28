/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180026B90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x1800266DC (--$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x180027B34 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1800284D4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180076BA0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800BBB98 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
  struct IShellItem **v14; // r8
  int TaskbarPinnableItem; // eax
  void *lpVtbl; // rcx
  BOOL v17; // edi
  CPinnedList *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  bool v22; // sf
  int v23; // eax
  WCHAR *v24; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v26; // rsi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v29; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem v30; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v32[264]; // [rsp+260h] [rbp+160h] BYREF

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
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, v32, 0x104u, (unsigned int *)&ppv) >= 0 )
  {
    v13 = (int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return (a4 & 1) == 0;
    v12 = 0;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v30.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, &v30, v14);
      lpVtbl = ppv;
      if ( TaskbarPinnableItem >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        lpVtbl = v30.lpVtbl;
        v30.lpVtbl = 0LL;
        ppv = lpVtbl;
      }
      v12 = 1;
      v17 = (v13 & 0x10000) != 0;
      pszPath[0] = 0;
      ppunk = 0LL;
      if ( (v13 & 0x10000) == 0 )
        goto LABEL_13;
      if ( a3 )
      {
        IUnknown_Set(&ppunk, a3);
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)lpVtbl + 24LL))(
                lpVtbl,
                0LL,
                &BHID_SFUIObject,
                &GUID_000214f9_0000_0000_c000_000000000046,
                &ppunk);
        v22 = v23 < 0;
        if ( v23 < 0 )
        {
LABEL_30:
          if ( v22 )
            v17 = 0;
LABEL_13:
          if ( (a4 & 1) != 0 )
          {
            v24 = pszPath;
            if ( !v17 )
              v24 = v32;
            ExtensionW = PathFindExtensionW(v24);
            v26 = ExtensionW;
            if ( ExtensionW )
            {
              if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v26, L".MSC") )
                goto LABEL_36;
            }
          }
          if ( (a4 & 2) == 0 )
            goto LABEL_52;
          if ( pszPath[0] != 58 || pszPath[1] != 58 || pszPath[2] != 123 || !pszPath[3] )
            v11 = 0;
          if ( !CPinnedList::_IsLocalHardDisk((CPinnedList *)lpVtbl, v32)
            || v17 && !v11 && !CPinnedList::_IsLocalHardDisk(v18, pszPath) && !PathIsURLW(pszPath) )
          {
LABEL_36:
            v12 = 0;
          }
          else
          {
LABEL_52:
            if ( (a4 & 8) != 0 )
            {
              v12 = 0;
              if ( CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     3u,
                     &GUID_de25675a_72de_44b4_9373_05170450c140,
                     &v29) >= 0 )
              {
                v19 = *(_QWORD *)v29;
                if ( ppunk )
                  v20 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, void *))(v19 + 88))(v29, ppunk, ppv);
                else
                  v20 = (*(__int64 (__fastcall **)(LPVOID, void *))(v19 + 80))(v29, ppv);
                v12 = v20 >= 0;
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29 + 16LL))(v29);
              }
            }
          }
          SafeRelease<IShellLinkW>((__int64 *)&ppunk);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
          return v12;
        }
      }
      v22 = GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (struct IShellItem *)ppv, 0x4000u, pszPath, 260) < 0;
      goto LABEL_30;
    }
  }
  return v12;
}
