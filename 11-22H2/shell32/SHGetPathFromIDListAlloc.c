/*
 * XREFs of SHGetPathFromIDListAlloc @ 0x1800A43A0
 * Callers:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800124BC (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800A37A0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SHGetPathFromIDListW @ 0x1800A4D00 (SHGetPathFromIDListW.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18040E378 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18040FCCC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18054E8C4 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E5E70 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800A6814 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801A1E88 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1801A2DF6 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetPathFromIDListAlloc(struct _ITEMIDLIST_RELATIVE *a1, LPWSTR *a2, int a3)
{
  size_t v6; // r14
  HRESULT v7; // eax
  HRESULT v8; // r15d
  struct _ITEMIDLIST_RELATIVE *v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  size_t v12; // rdi
  _WORD *v13; // rsi
  unsigned __int16 v14; // ax
  _WORD *v15; // rcx
  _WORD *v16; // rdx
  HRESULT ClassID; // edi
  __int64 v18; // rax
  int v19; // eax
  const ITEMIDLIST *v20; // rsi
  unsigned __int16 i; // ax
  IShellFolder *v22; // r14
  __int64 cb; // rax
  _WORD *v24; // rax
  const ITEMIDLIST *v25; // r15
  USHORT j; // ax
  LPWSTR v27; // rax
  char *v29; // rax
  bool v30; // bl
  const char *v31; // r9
  HRESULT v32; // [rsp+30h] [rbp-D0h]
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  LPWSTR ppsz; // [rsp+50h] [rbp-B0h] BYREF
  LPMALLOC ppMalloc[3]; // [rsp+58h] [rbp-A8h] BYREF
  STRRET pstr; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  v7 = CoInitializeEx(0LL, 6u);
  v32 = v7;
  if ( v7 != 1 )
  {
    if ( v7 == -2147417850 )
    {
      v7 = CoInitializeEx(0LL, 4u);
      if ( v7 == 1 )
      {
        v8 = 0;
        v32 = 0;
        goto LABEL_3;
      }
      if ( v7 == -2147417850 )
        v7 = 1;
      v32 = v7;
    }
    v8 = v7;
    goto LABEL_3;
  }
  v8 = 0;
  v32 = 0;
LABEL_3:
  ppsz = 0LL;
  if ( !a1 || !*(_WORD *)a1 )
  {
    ppsz = 0LL;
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
    if ( ppsz )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(ppsz);
      v20 = pidl;
    }
    v22 = psf;
    ppsz = 0LL;
    ppv = 0LL;
    ClassID = -2147024809;
    if ( !v20 )
      goto LABEL_42;
    if ( !psf || (cb = v20->mkid.cb, (_WORD)cb) && (v24 = (USHORT *)((char *)&v20->mkid.cb + cb)) != 0LL && *v24 )
    {
      ClassID = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v20, (struct _ITEMIDLIST_RELATIVE **)ppMalloc);
      if ( ClassID < 0 )
        goto LABEL_72;
      ClassID = SHBindToObject(v22, (LPCITEMIDLIST)ppMalloc[0], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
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
      v25 = v20;
      for ( j = v20->mkid.cb; v20->mkid.cb; j = v20->mkid.cb )
      {
        v25 = v20;
        v20 = (const ITEMIDLIST *)((char *)v20 + j);
      }
      ClassID = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)ppv + 88LL))(
                  ppv,
                  v25,
                  0x8000LL,
                  &pstr);
      if ( ClassID >= 0 )
        ClassID = StrRetToStrW(&pstr, v25, &ppsz);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v22 = psf;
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
            || (v30 = IShellItem_ArePlaceholderFlagsClear(
                        (struct IShellItem *)ppMalloc[0],
                        PS_FULL_PRIMARY_STREAM_AVAILABLE),
                ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]),
                !v30) )
          {
            if ( (a3 & 2) == 0 )
              goto LABEL_57;
            ClassID = IUnknown_GetClassID(psf, ppMalloc);
            if ( ClassID < 0 )
              goto LABEL_57;
            v29 = (char *)ppMalloc[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
            if ( ppMalloc[0] == *(LPMALLOC *)&CLSID_NetworkServer.Data1 )
              v29 = (char *)ppMalloc[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
            if ( v29 )
LABEL_57:
              ClassID = -2147467259;
          }
        }
        v22 = psf;
      }
      goto LABEL_42;
    }
LABEL_72:
    v22 = psf;
LABEL_42:
    ((void (__fastcall *)(IShellFolder *))v22->lpVtbl->Release)(v22);
    v8 = v32;
LABEL_43:
    if ( ClassID >= 0 )
    {
      if ( (a3 & 1) == 0 || !GetShortPathNameW(ppsz, (LPWSTR)&pstr, 0x104u) )
        goto LABEL_45;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        (char *)&pstr,
        0xFFFFFFFFFFFFFFFFuLL,
        v31);
      if ( pidl )
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
          &ppsz,
          &pidl);
      else
        ClassID = -2147024882;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pidl);
      if ( ClassID >= 0 )
      {
LABEL_45:
        v27 = ppsz;
        ppsz = 0LL;
        *a2 = v27;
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
