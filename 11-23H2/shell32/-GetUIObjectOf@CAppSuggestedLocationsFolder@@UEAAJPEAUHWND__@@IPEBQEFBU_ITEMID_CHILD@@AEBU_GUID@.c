/*
 * XREFs of ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804A8CA0
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800266EC (SHFullIDListFromFolderAndRelativeItem.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1804A95F8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        __int64 a3,
        const struct _ITEMID_CHILD *const *a4,
        GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  int v9; // ebx
  LPCITEMIDLIST *v10; // r10
  UINT v11; // r11d
  CAppSuggestedLocationsFolder *v12; // rcx
  const struct _ITEMID_CHILD **v13; // r10
  GUID *v14; // rdx
  void *v15; // rcx
  struct _ITEMID_CHILD *v16; // rcx
  CAppSuggestedLocationsFolder *v17; // rcx
  const struct _ITEMID_CHILD **v18; // r10
  int v19; // eax
  struct _ITEMID_CHILD *v21; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v23; // [rsp+50h] [rbp-20h] BYREF
  void *v24; // [rsp+58h] [rbp-18h] BYREF
  int v25; // [rsp+60h] [rbp-10h] BYREF

  v9 = -2147467263;
  if ( !IsEqualGUID(rguid1, &IID_IDataObject) )
  {
    if ( v11 != 1 )
      return (unsigned int)v9;
    if ( IsEqualGUID(rguid1, &IID_IShellLinkW) )
    {
      v9 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
             v12,
             *v13,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&v23,
             &v21);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v25 = 0x20000000;
      v9 = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, __int64, struct _ITEMID_CHILD **, int *))(*(_QWORD *)v23 + 72LL))(
             v23,
             1LL,
             &v21,
             &v25);
      if ( v9 >= 0 )
      {
        v9 = SHFullIDListFromFolderAndRelativeItem((IUnknown *)v23, v21, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( v9 >= 0 )
        {
          v14 = &CLSID_FolderShortcut;
          if ( (v25 & 0x20000000) == 0 )
            v14 = &CLSID_ShellLink;
          v9 = SHCoCreateInstance(0LL, v14, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &v24);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v24 + 40LL))(v24, pv);
            if ( v9 >= 0 )
              v9 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v24)(v24, rguid1, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
          }
          CoTaskMemFree(pv);
        }
      }
      v15 = v23;
    }
    else
    {
      if ( IsEqualGUID(rguid1, &IID_IContextMenu)
        || IsEqualGUID(rguid1, &IID_IContextMenu2)
        || IsEqualGUID(rguid1, &IID_IContextMenu3) )
      {
        v9 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               v17,
               *v18,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&v21,
               &v23);
        if ( v9 < 0 )
          return (unsigned int)v9;
        v9 = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, HWND, __int64, struct _ITEMID_CHILD **, GUID *, unsigned int *, LPVOID *))(*(_QWORD *)v21 + 80LL))(
               v21,
               a2,
               1LL,
               &v23,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a6,
               &pv);
        if ( v9 >= 0 )
        {
          v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))pv)(pv, rguid1, ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v21 + 16LL))(v21);
        v16 = v23;
LABEL_26:
        CoTaskMemFree(v16);
        return (unsigned int)v9;
      }
      v9 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
             v17,
             *v18,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &pv,
             &v21);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v19 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, struct _ITEMID_CHILD **, GUID *, unsigned int *, void **))(*(_QWORD *)pv + 80LL))(
              pv,
              a2,
              1LL,
              &v21,
              rguid1,
              a6,
              ppv);
      v15 = pv;
      v9 = v19;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = v21;
    goto LABEL_26;
  }
  return (unsigned int)SHCreateDataObject(this[8], v11, v10, 0LL, rguid1, ppv);
}
