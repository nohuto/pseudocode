/*
 * XREFs of SHGetPathFromIDListAlloc @ 0x18008BFD0
 * Callers:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180003C20 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     SHGetPathFromIDListW @ 0x18008B140 (SHGetPathFromIDListW.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18038D208 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038F424 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1804C8794 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180547CB0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802300BC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180258238 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18025EAD0 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SHGetPathFromIDListAlloc(struct _ITEMIDLIST_RELATIVE *a1, LPWSTR *a2, int a3)
{
  size_t v6; // r14
  HRESULT v7; // eax
  HRESULT v8; // r12d
  struct _ITEMIDLIST_RELATIVE *v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  size_t v12; // rsi
  _WORD *v13; // rdi
  unsigned __int16 v14; // ax
  _WORD *v15; // rcx
  _WORD *v16; // rdx
  HRESULT ClassID; // esi
  __int64 v18; // rax
  int v19; // eax
  const ITEMIDLIST *v20; // rdi
  unsigned __int16 i; // ax
  LPWSTR v22; // rsi
  IShellFolder *v23; // r14
  __int64 cb; // rax
  _WORD *v25; // rax
  const ITEMIDLIST *v26; // rbx
  USHORT j; // ax
  LPWSTR v28; // rax
  char *v30; // rax
  DWORD LastError; // ebx
  bool v32; // bl
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppsz; // [rsp+48h] [rbp-B8h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+50h] [rbp-B0h] BYREF
  STRRET pstr; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  v7 = CoInitializeEx(0LL, 6u);
  v8 = v7;
  if ( v7 == 1 )
  {
    v8 = 0;
  }
  else if ( v7 == -2147417850 )
  {
    v8 = CoInitializeEx(0LL, 4u);
    if ( v8 == 1 )
    {
      v8 = 0;
    }
    else if ( v8 == -2147417850 )
    {
      v8 = 1;
    }
  }
  ppsz = 0LL;
  if ( !a1 || !*(_WORD *)a1 )
  {
    ClassID = SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0LL, &ppsz);
    goto LABEL_43;
  }
  pidl = 0LL;
  v9 = a1;
  v10 = 2;
  do
  {
    v11 = *(unsigned __int16 *)v9;
    if ( !(_WORD)v11 )
      break;
    v10 += v11;
    v9 = (struct _ITEMIDLIST_RELATIVE *)((char *)v9 + v11);
  }
  while ( v9 );
  v12 = v10;
  v13 = CoTaskMemAlloc(v10);
  if ( !v13 )
  {
    ClassID = -2147024882;
    goto LABEL_46;
  }
  if ( CoGetMalloc(1u, ppMalloc) >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v13);
    ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
  }
  memset_0(v13, 0, v6);
  memcpy_0(v13, a1, v12);
  v14 = *v13;
  if ( *v13 )
  {
    v15 = v13;
    do
    {
      v16 = v15;
      v15 = (_WORD *)((char *)v15 + v14);
      v14 = *v15;
    }
    while ( *v15 );
    *v16 = 0;
  }
  psf = 0LL;
  ClassID = CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( ClassID >= 0 )
  {
    v18 = *(_QWORD *)ppv;
    if ( *v13 )
      v19 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, GUID *, IShellFolder **))(v18 + 40))(
              ppv,
              v13,
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf);
    else
      v19 = (*(__int64 (__fastcall **)(void *, GUID *, IShellFolder **))v18)(
              ppv,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf);
    ClassID = v19;
    if ( v19 >= 0 && !psf )
      ClassID = -2147467259;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v13);
  if ( ClassID >= 0 )
  {
    v20 = (const ITEMIDLIST *)a1;
    for ( i = *(_WORD *)a1; *(_WORD *)a1; i = *(_WORD *)a1 )
    {
      v20 = (const ITEMIDLIST *)a1;
      a1 = (struct _ITEMIDLIST_RELATIVE *)((char *)a1 + i);
    }
    pidl = v20;
    v22 = ppsz;
    if ( ppsz )
    {
      LastError = GetLastError();
      CoTaskMemFree(v22);
      SetLastError(LastError);
      v20 = pidl;
    }
    v23 = psf;
    ppv = 0LL;
    ClassID = -2147024809;
    if ( !v20 )
      goto LABEL_42;
    if ( !psf || (cb = v20->mkid.cb, (_WORD)cb) && (v25 = (USHORT *)((char *)&v20->mkid.cb + cb)) != 0LL && *v25 )
    {
      ClassID = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v20, (struct _ITEMIDLIST_RELATIVE **)ppMalloc);
      if ( ClassID < 0 )
        goto LABEL_71;
      ClassID = SHBindToObject(v23, (LPCITEMIDLIST)ppMalloc[0], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      CoTaskMemFree(ppMalloc[0]);
    }
    else
    {
      ClassID = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
                  psf,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &ppv);
    }
    if ( ClassID >= 0 )
    {
      v26 = v20;
      for ( j = v20->mkid.cb; v20->mkid.cb; j = v20->mkid.cb )
      {
        v26 = v20;
        v20 = (const ITEMIDLIST *)((char *)v20 + j);
      }
      ClassID = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
                  ppv,
                  v26,
                  0x8000LL,
                  &pstr);
      if ( ClassID >= 0 )
        ClassID = StrRetToStrW(&pstr, v26, &ppsz);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v23 = psf;
      if ( ClassID >= 0 )
      {
        LODWORD(ppv) = 0x40000000;
        ClassID = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, void **))psf->lpVtbl->GetAttributesOf)(
                    psf,
                    1LL,
                    &pidl,
                    &ppv);
        if ( ClassID >= 0 && ((unsigned int)ppv & 0x40000000) == 0 )
        {
          if ( (a3 & 0x1000000) == 0
            || SHCreateItemWithParent(0LL, psf, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppMalloc) < 0
            || (v32 = IShellItem_ArePlaceholderFlagsClear(
                        (struct IShellItem *)ppMalloc[0],
                        PS_FULL_PRIMARY_STREAM_AVAILABLE),
                ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]),
                !v32) )
          {
            if ( (a3 & 2) == 0 )
              goto LABEL_57;
            ClassID = IUnknown_GetClassID(psf, ppMalloc);
            if ( ClassID < 0 )
              goto LABEL_57;
            v30 = (char *)ppMalloc[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
            if ( ppMalloc[0] == *(LPMALLOC *)&CLSID_NetworkServer.Data1 )
              v30 = (char *)ppMalloc[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
            if ( v30 )
LABEL_57:
              ClassID = -2147467259;
          }
        }
        v23 = psf;
      }
      goto LABEL_42;
    }
LABEL_71:
    v23 = psf;
LABEL_42:
    ((void (__fastcall *)(IShellFolder *))v23->lpVtbl->Release)(v23);
LABEL_43:
    if ( ClassID >= 0 )
    {
      if ( (a3 & 1) == 0 || !GetShortPathNameW(ppsz, (LPWSTR)&pstr, 0x104u) )
        goto LABEL_45;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        &pstr,
        -1LL);
      if ( pidl )
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
          &ppsz,
          &pidl);
      else
        ClassID = -2147024882;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pidl);
      if ( ClassID >= 0 )
      {
LABEL_45:
        v28 = ppsz;
        ppsz = 0LL;
        *a2 = v28;
      }
    }
  }
LABEL_46:
  if ( !v8 )
    CoUninitialize();
  if ( ppsz )
    CoTaskMemFree(ppsz);
  return (unsigned int)ClassID;
}
