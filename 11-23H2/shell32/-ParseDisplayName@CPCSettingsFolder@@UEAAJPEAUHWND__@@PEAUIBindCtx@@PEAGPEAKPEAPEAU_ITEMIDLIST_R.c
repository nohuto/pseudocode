/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180322840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004945C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18028D6D0 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18032321C (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x1803232E8 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1803239F0 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180324EC8 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CPCSettingsFolder::ParseDisplayName(
        CPCSettingsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CPCSettingsFolder *v9; // rcx
  int EnumIDList; // ebx
  struct ISearchFolderItemFactory *v11; // rbx
  unsigned int CachedScopeItemFlag; // eax
  __int64 v13; // r8
  int v14; // edi
  struct _ITEMIDLIST_RELATIVE *v15; // rax
  void *v16; // rcx
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  struct ISearchFolderItemFactory *v20; // [rsp+40h] [rbp-31h] BYREF
  __int64 v21; // [rsp+48h] [rbp-29h] BYREF
  void *v22; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v23[3]; // [rsp+58h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-1h] BYREF

  *a6 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  EnumIDList = CPCSettingsFolder::_CreateFactory(v9, &v20);
  if ( EnumIDList >= 0 )
  {
    memset(v23, 0, sizeof(v23));
    EnumIDList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (__int64)v23,
                   (__int64)L"%s.settingcontent-ms",
                   a4);
    if ( EnumIDList >= 0 )
    {
      pvar.vt = 0;
      EnumIDList = CPropVariant::SetString((CPropVariant *)&pvar, v23[0]);
      if ( EnumIDList >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        EnumIDList = SHCreateLeafCondition(
                       &PKEY_FileName,
                       1u,
                       &pvar,
                       &pszStart,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v22);
        if ( EnumIDList >= 0 )
        {
          EnumIDList = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, void *))v20->lpVtbl->SetCondition)(
                         v20,
                         v22);
          if ( EnumIDList >= 0 )
          {
            v21 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
            v11 = v20;
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
            LOBYTE(v13) = 1;
            EnumIDList = CPCSettingsFolder::_RunQueryAndGetEnumIDList(this, CachedScopeItemFlag, v13, 0LL, v11, &v21);
            if ( EnumIDList >= 0 )
            {
              pv = 0LL;
              v14 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v21 + 24LL))(
                      v21,
                      1LL,
                      &pv,
                      0LL);
              if ( v14 == 1 )
              {
                EnumIDList = -2147023728;
              }
              else
              {
                EnumIDList = v14;
                if ( v14 >= 0 )
                {
                  v15 = (struct _ITEMIDLIST_RELATIVE *)pv;
                  pv = 0LL;
                  *a6 = v15;
                  if ( a7 )
                  {
                    if ( *a7 )
                    {
                      v18 = v15;
                      (*(void (__fastcall **)(CPCSettingsFolder *, __int64, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 72LL))(
                        this,
                        1LL,
                        &v18,
                        a7);
                    }
                  }
                }
              }
              v16 = pv;
              pv = 0LL;
              CoTaskMemFree(v16);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      PropVariantClear(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return (unsigned int)EnumIDList;
}
