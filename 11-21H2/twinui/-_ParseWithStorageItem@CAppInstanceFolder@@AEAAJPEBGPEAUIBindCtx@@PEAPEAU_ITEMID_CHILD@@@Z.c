/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802FEF28
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802FDAE0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802FD2F4 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802FF438 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x1803F3508 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetIDList @ 0x1803F3550 (IPropertyStore_SetIDList.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT Service; // esi
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, int *, GUID *, IUnknown **); // rdi
  __int64 v11; // rdx
  LPITEMIDLIST v12; // rcx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, LPITEMIDLIST *); // rdi
  void *v15; // rbx
  int (__fastcall *v16)(void *, GUID *, LPITEMIDLIST *); // rdi
  LPITEMIDLIST v17; // rbx
  void (__fastcall *v18)(LPITEMIDLIST, __int64 *); // rdi
  LPITEMIDLIST v19; // rbx
  struct _ITEMID_CHILD *v20; // rax
  int v22; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  __int128 v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( Service >= 0 )
  {
    v25 = 0LL;
    LOWORD(v28) = 31;
    *((_QWORD *)&v28 + 1) = a2;
    Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &PKEY_ItemId,
                &v28);
    if ( Service >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( (int)GetObjectFromBindCtx(a3, L"ParseWithStorageItem", &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v24) < 0 )
      {
        Service = IPropertyStore_SetBool(ppv, &PKEY_IsSimpleItem, 1LL);
      }
      else
      {
        punk = 0LL;
        v9 = v24;
        v10 = *(__int64 (__fastcall **)(void *, int *, GUID *, IUnknown **))(*(_QWORD *)v24 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
        Service = v10(v9, &v22, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = IPropertyStore_SetIDList(ppv, v11, ppidl);
            if ( Service >= 0 )
            {
              LOWORD(v28) = 19;
              DWORD2(v28) = v22;
              Service = (*(__int64 (__fastcall **)(void *, void *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_StorageItemCreationFlags,
                          &v28);
            }
          }
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v13 = v24;
            v14 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)v24 + 48LL);
            CoTaskMemFree(0LL);
            Service = v14(v13, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                LOWORD(v28) = 31;
                *((_QWORD *)&v28 + 1) = ppidl;
              }
              else
              {
                v28 = 0LL;
                v29 = 0LL;
                LOWORD(v28) = 1;
              }
              Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_AppUserModel_PackageFamilyName,
                          &v28);
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              v15 = v24;
              v16 = **(int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))v24;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
              if ( v16(v15, &GUID_60306531_a483_4753_a0b5_45b57ed97e02, &ppidl) >= 0 )
              {
                v17 = ppidl;
                v18 = *(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 56LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                v18(v17, &v25);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        ppidl = 0LL;
        Service = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&punk, ppv, &ppidl, *((_QWORD *)this + 7));
        v19 = ppidl;
        if ( Service >= 0 )
        {
          if ( !v25 )
            goto LABEL_26;
          punk = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          Service = IUnknown_QueryService(
                      *((IUnknown **)this + 2),
                      &IID_IHostedApplicationView,
                      &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                      (void **)&punk);
          if ( Service >= 0 )
            Service = ((__int64 (__fastcall *)(IUnknown *, LPITEMIDLIST, __int64))punk->__vftable[1].AddRef)(
                        punk,
                        v19,
                        v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          if ( Service >= 0 )
          {
LABEL_26:
            v20 = (struct _ITEMID_CHILD *)v19;
            v19 = 0LL;
            *a4 = v20;
          }
        }
        CoTaskMemFree(v19);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Service;
}
