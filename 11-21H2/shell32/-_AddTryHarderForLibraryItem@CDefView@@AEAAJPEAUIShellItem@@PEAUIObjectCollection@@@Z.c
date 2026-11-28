/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180236530
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236128 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800ED9F0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ReplaceSearchIDListScope @ 0x180262158 (ReplaceSearchIDListScope.c)
 *     CreateTryHarderItem @ 0x180596AD4 (CreateTryHarderItem.c)
 *     FolderMustForceFullText @ 0x18059D1E0 (FolderMustForceFullText.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(CDefView *this, IUnknown *a2, struct IObjectCollection *a3)
{
  int TryHarderItem; // ebx
  __int64 v7; // rbx
  HRESULT v8; // eax
  IShellFolder *v9; // rdi
  int v10; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v20[264]; // [rsp+290h] [rbp+190h] BYREF

  TryHarderItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, &pv);
  if ( TryHarderItem >= 0 )
  {
    TryHarderItem = CoCreateInstance(
                      &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                      0LL,
                      1u,
                      &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                      &ppv);
    if ( TryHarderItem >= 0 )
    {
      TryHarderItem = STORAGE_SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v17);
      if ( TryHarderItem >= 0 )
      {
        TryHarderItem = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v17,
                          &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                          &v16);
        if ( TryHarderItem >= 0 )
        {
          v7 = v16;
          FolderMustForceFullText(*((_QWORD *)this + 69));
          TryHarderItem = ReplaceSearchIDListScope(
                            *((struct _ITEMIDLIST_ABSOLUTE **)this + 91),
                            v7,
                            0LL,
                            (struct _ITEMIDLIST_ABSOLUTE **)&pshf);
          if ( TryHarderItem >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v20, 260LL, Buffer, pv);
            v8 = SHGetIDListFromObject(a2, &ppidl);
            v9 = pshf;
            TryHarderItem = v8;
            if ( v8 >= 0 )
            {
              TryHarderItem = SHBindToFolderIDListParentEx(
                                0LL,
                                ppidl,
                                0LL,
                                &GUID_000214e6_0000_0000_c000_000000000046,
                                (void **)&pshf,
                                &pidl);
              if ( TryHarderItem >= 0 )
              {
                v10 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
                TryHarderItem = CreateTryHarderItem(0, v10, (_DWORD)pv, (_DWORD)pv, (__int64)v20, (__int64)v9);
                if ( TryHarderItem >= 0 )
                {
                  TryHarderItem = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a3->lpVtbl->AddObject)(
                                    a3,
                                    pidl);
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                }
                ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              }
              CoTaskMemFree(ppidl);
            }
            CoTaskMemFree(v9);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TryHarderItem;
}
