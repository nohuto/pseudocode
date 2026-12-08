/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateTryHarderItem
 *     FolderMustForceFullText
 *     ReplaceSearchIDListScope
 *     SHBindToFolderIDListParentEx
 *     SHGetIDListFromObject
 *     SHMapPIDLToSystemImageListIndex
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(CDefView *this, IUnknown *a2, struct IObjectCollection *a3)
{
  int v6; // ebx
  IUnknown *v7; // rbx
  const WCHAR *v8; // rdi
  int MustForceFullText; // eax
  HRESULT v10; // eax
  IShellFolder *v11; // rdi
  int v12; // eax
  int v14; // [rsp+30h] [rbp-D0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  IUnknown *v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v23[264]; // [rsp+290h] [rbp+190h] BYREF

  v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, &pv);
  if ( v6 >= 0 )
  {
    v6 = CoCreateInstance(
           &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
           0LL,
           1u,
           &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
           &ppv);
    if ( v6 >= 0 )
    {
      v6 = STORAGE_SHCreateShellItemArrayFromShellItem(
             (__int64)a2,
             (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (__int64)&v20);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, IUnknown **))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v20,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               &v19);
        if ( v6 >= 0 )
        {
          v7 = v19;
          v8 = (const WCHAR *)pv;
          MustForceFullText = FolderMustForceFullText(*((struct IUnknown **)this + 76));
          v6 = ReplaceSearchIDListScope(
                 *((const struct _ITEMIDLIST_ABSOLUTE **)this + 98),
                 MustForceFullText != 0 ? 2 : 0,
                 1,
                 v8,
                 v7,
                 0LL,
                 (ITEMIDLIST **)&pshf);
          if ( v6 >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v23, 260LL, Buffer, pv);
            v10 = SHGetIDListFromObject(a2, &ppidl);
            v11 = pshf;
            v6 = v10;
            if ( v10 >= 0 )
            {
              v6 = SHBindToFolderIDListParentEx(
                     0LL,
                     ppidl,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&pshf,
                     &pidl);
              if ( v6 >= 0 )
              {
                v12 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
                v6 = CreateTryHarderItem(
                       0,
                       v12,
                       (const WCHAR *)pv,
                       (const WCHAR *)pv,
                       v23,
                       (struct _ITEMIDLIST_RELATIVE *)v11,
                       v14,
                       &pidl);
                if ( v6 >= 0 )
                {
                  v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a3->lpVtbl->AddObject)(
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
          ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
