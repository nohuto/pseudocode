/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F5024
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F3B60 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802F3354 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802F5534 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x1803F5C58 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetIDList @ 0x1803F5CA0 (IPropertyStore_SetIDList.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT Service; // esi
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rcx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, LPITEMIDLIST *); // rdi
  void *v13; // rbx
  int (__fastcall *v14)(void *, GUID *, LPITEMIDLIST *); // rdi
  LPITEMIDLIST v15; // rbx
  void (__fastcall *v16)(LPITEMIDLIST, __int64 *); // rdi
  IUnknown *v17; // rcx
  LPITEMIDLIST v18; // rbx
  struct _ITEMID_CHILD *v19; // rax
  int v21; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( Service >= 0 )
  {
    v24 = 0LL;
    LOWORD(v27) = 31;
    *((_QWORD *)&v27 + 1) = a2;
    Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &PKEY_ItemId,
                &v27);
    if ( Service >= 0 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( (int)GetObjectFromBindCtx(a3, L"ParseWithStorageItem", &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v23) < 0 )
      {
        Service = IPropertyStore_SetBool(ppv, &PKEY_IsSimpleItem, 1LL);
      }
      else
      {
        punk = 0LL;
        Service = (*(__int64 (__fastcall **)(void *, int *, GUID *, IUnknown **))(*(_QWORD *)v23 + 40LL))(
                    v23,
                    &v21,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = IPropertyStore_SetIDList(ppv, v9, ppidl);
            if ( Service >= 0 )
            {
              LOWORD(v27) = 19;
              DWORD2(v27) = v21;
              Service = (*(__int64 (__fastcall **)(void *, void *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_StorageItemCreationFlags,
                          &v27);
            }
          }
          v10 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v10);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v11 = v23;
            v12 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)v23 + 48LL);
            CoTaskMemFree(0LL);
            Service = v12(v11, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                LOWORD(v27) = 31;
                *((_QWORD *)&v27 + 1) = ppidl;
              }
              else
              {
                v27 = 0LL;
                v28 = 0LL;
                LOWORD(v27) = 1;
              }
              Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_AppUserModel_PackageFamilyName,
                          &v27);
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              v13 = v23;
              v14 = **(int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))v23;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
              if ( v14(v13, &GUID_60306531_a483_4753_a0b5_45b57ed97e02, &ppidl) >= 0 )
              {
                v15 = ppidl;
                v16 = *(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 56LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                v16(v15, &v24);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
            }
          }
        }
        v17 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v17->Release)(v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        ppidl = 0LL;
        Service = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&punk, ppv, &ppidl, *((_QWORD *)this + 7));
        v18 = ppidl;
        if ( Service >= 0 )
        {
          if ( !v24 )
            goto LABEL_27;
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
                        v18,
                        v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          if ( Service >= 0 )
          {
LABEL_27:
            v19 = (struct _ITEMID_CHILD *)v18;
            v18 = 0LL;
            *a4 = v19;
          }
        }
        CoTaskMemFree(v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Service;
}
