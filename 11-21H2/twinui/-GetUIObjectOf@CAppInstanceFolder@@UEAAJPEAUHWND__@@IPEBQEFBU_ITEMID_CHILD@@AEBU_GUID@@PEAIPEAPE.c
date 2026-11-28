/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802FD6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802FEA70 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802FEC54 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803FBE94 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **ppv)
{
  void **v9; // r15
  HRESULT DelegateParentAndItem; // edi
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  __int64 IsValid; // rax
  int v13; // r8d
  __int64 v14; // rcx
  int v15; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // rbx
  CAppInstanceFolder *v21; // rcx
  void **v22; // rcx
  struct IShellFolder *ppvItem; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-8h] BYREF

  v9 = ppv;
  *ppv = 0LL;
  if ( a3 != 1 )
    return (unsigned int)-2147024809;
  DelegateParentAndItem = 0;
  v11 = *a4;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(*a4);
  v14 = IsValid + 18;
  if ( !IsValid )
    v14 = 4LL;
  if ( *(_DWORD *)v14 == v13 )
  {
    ppvItem = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                              v21,
                              v11,
                              &ppvItem,
                              (struct _ITEMID_CHILD **)&ppv);
    if ( DelegateParentAndItem >= 0 )
      DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, void ***, const struct _GUID *, _QWORD, void **))ppvItem->lpVtbl->GetUIObjectOf)(
                                ppvItem,
                                a2,
                                1LL,
                                &ppv,
                                a5,
                                0LL,
                                v9);
    v22 = ppv;
    ppv = 0LL;
    CoTaskMemFree(v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  }
  else
  {
    v15 = *(_DWORD *)v14 - v13 - v13;
    if ( v15 )
    {
      if ( v15 != v13 )
        return (unsigned int)-2147024809;
    }
    else
    {
      v17 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
        v17 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
      if ( !v17 )
        goto LABEL_19;
      v18 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
        v18 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
      if ( !v18 )
        goto LABEL_19;
      v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
        v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
      if ( v19 )
      {
        return (unsigned int)-2147467262;
      }
      else
      {
LABEL_19:
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
        DelegateParentAndItem = SHCreateItemWithParent(
                                  0LL,
                                  (IShellFolder *)(this & ((unsigned __int128)-(__int128)(this - 32) >> 64)),
                                  (LPCITEMIDLIST)v11,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)&ppvItem);
        if ( DelegateParentAndItem >= 0 )
        {
          hHandle = 0LL;
          DelegateParentAndItem = _GetSyncEventForDownload(
                                    (struct IShellItem *)ppvItem,
                                    &PKEY_ImageParsingName,
                                    L"ImageSync",
                                    0,
                                    &hHandle);
          v20 = (char *)hHandle;
          if ( DelegateParentAndItem >= 0 )
          {
            if ( !WaitForSingleObject(hHandle, 0x1388u)
              || (DelegateParentAndItem = ResultFromKnownLastError(), DelegateParentAndItem >= 0) )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              DelegateParentAndItem = CoCreateInstance(
                                        &CLSID_PropertyThumbnailHandler,
                                        0LL,
                                        1u,
                                        &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
                                        (LPVOID *)&ppv);
              if ( DelegateParentAndItem >= 0 )
              {
                DelegateParentAndItem = (*((__int64 (__fastcall **)(void **, struct IShellFolder *, _QWORD))*ppv + 3))(
                                          ppv,
                                          ppvItem,
                                          0LL);
                if ( DelegateParentAndItem >= 0 )
                  DelegateParentAndItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(
                                            ppv,
                                            a5,
                                            v9);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
          }
          if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
      }
    }
  }
  return (unsigned int)DelegateParentAndItem;
}
