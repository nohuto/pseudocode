/*
 * XREFs of ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802F3C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F4FD0 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F50D4 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803FEB0C (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::GetUIObjectOf(
        CAppInstanceFolder *this,
        HWND a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **ppv)
{
  void **v8; // r14
  HRESULT DelegateParentAndItem; // edi
  const struct _ITEMIDLIST_RELATIVE *v10; // rbx
  int AppItemType; // eax
  __int64 v12; // r10
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  char *v17; // rbx
  struct IShellItem *v18; // rcx
  CAppInstanceFolder *v19; // rcx
  void **v20; // rcx
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-8h] BYREF

  v8 = ppv;
  *ppv = 0LL;
  if ( a3 != 1 )
    return (unsigned int)-2147024809;
  DelegateParentAndItem = 0;
  v10 = *a4;
  AppItemType = CAppInstanceFolder::_GetAppItemType(this, *a4);
  switch ( AppItemType )
  {
    case 1:
      ppvItem = 0LL;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                v19,
                                v10,
                                (struct IShellFolder **)&ppvItem,
                                (struct _ITEMID_CHILD **)&ppv);
      if ( DelegateParentAndItem >= 0 )
        DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellItem *, HWND, __int64, void ***, const struct _GUID *, _QWORD, void **))ppvItem->lpVtbl[1].Release)(
                                  ppvItem,
                                  a2,
                                  1LL,
                                  &ppv,
                                  a5,
                                  0LL,
                                  v8);
      v20 = ppv;
      ppv = 0LL;
      CoTaskMemFree(v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      break;
    case 2:
      v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
        v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
      if ( !v14 )
        goto LABEL_17;
      v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
        v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
      if ( !v15 )
        goto LABEL_17;
      v16 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
        v16 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
      if ( v16 )
      {
        return (unsigned int)-2147467262;
      }
      else
      {
LABEL_17:
        ppvItem = 0LL;
        DelegateParentAndItem = SHCreateItemWithParent(
                                  0LL,
                                  (IShellFolder *)(v12 & ((unsigned __int128)-(__int128)(unsigned __int64)(v12 - 32) >> 64)),
                                  (LPCITEMIDLIST)v10,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  (void **)&ppvItem);
        if ( DelegateParentAndItem >= 0 )
        {
          hHandle = 0LL;
          DelegateParentAndItem = _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 0, &hHandle);
          v17 = (char *)hHandle;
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
                DelegateParentAndItem = (*((__int64 (__fastcall **)(void **, struct IShellItem *, _QWORD))*ppv + 3))(
                                          ppv,
                                          ppvItem,
                                          0LL);
                if ( DelegateParentAndItem >= 0 )
                  DelegateParentAndItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(
                                            ppv,
                                            a5,
                                            v8);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
          }
          if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v17);
        }
        v18 = ppvItem;
        if ( ppvItem )
        {
          ppvItem = 0LL;
          ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
        }
      }
      break;
    case 3:
      break;
    default:
      return (unsigned int)-2147024809;
  }
  return (unsigned int)DelegateParentAndItem;
}
