/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v12; // rcx
  int CachedScopeItemFlag; // eax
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
                   L"%s.settingcontent-ms",
                   a4);
    if ( EnumIDList >= 0 )
    {
      pvar.vt = 0;
      EnumIDList = CPropVariant::SetString(&pvar, v23[0]);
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
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v12);
            EnumIDList = CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                           (__int64)this,
                           CachedScopeItemFlag,
                           1,
                           0,
                           (__int64)v11,
                           (__int64)&v21);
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
