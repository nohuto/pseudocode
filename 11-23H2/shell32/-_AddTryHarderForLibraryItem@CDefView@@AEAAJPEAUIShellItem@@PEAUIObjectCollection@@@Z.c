/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1803787B4
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803783A0 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FolderMustForceFullText @ 0x1801DD3DE (FolderMustForceFullText.c)
 *     ReplaceSearchIDListScope @ 0x1802A4B8C (ReplaceSearchIDListScope.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1802BA030 (SHMapPIDLToSystemImageListIndex.c)
 *     CreateTryHarderItem @ 0x1806473E8 (CreateTryHarderItem.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(CDefView *this, IUnknown *a2, struct IObjectCollection *a3)
{
  int TryHarderItem; // ebx
  _QWORD *v7; // rbx
  const WCHAR *v8; // rdi
  int MustForceFullText; // eax
  HRESULT v10; // eax
  IShellFolder *v11; // rdi
  int v12; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v22[264]; // [rsp+290h] [rbp+190h] BYREF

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
      TryHarderItem = STORAGE_SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v19);
      if ( TryHarderItem >= 0 )
      {
        TryHarderItem = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD **))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v19,
                          &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                          &v18);
        if ( TryHarderItem >= 0 )
        {
          v7 = v18;
          v8 = (const WCHAR *)pv;
          MustForceFullText = FolderMustForceFullText(*((struct IUnknown **)this + 76));
          TryHarderItem = ReplaceSearchIDListScope(
                            *((const struct _ITEMIDLIST_ABSOLUTE **)this + 98),
                            MustForceFullText != 0 ? 2 : 0,
                            1,
                            v8,
                            v7,
                            0LL,
                            (ITEMIDLIST **)&pshf);
          if ( TryHarderItem >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v22, 260LL, Buffer, pv);
            v10 = SHGetIDListFromObject(a2, &ppidl);
            v11 = pshf;
            TryHarderItem = v10;
            if ( v10 >= 0 )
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
                v12 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
                TryHarderItem = CreateTryHarderItem(0, v12, (_DWORD)pv, (_DWORD)pv, (__int64)v22, (__int64)v11);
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
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TryHarderItem;
}
