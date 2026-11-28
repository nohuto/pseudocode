/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18016F016
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1803D3B90 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D3CD0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1803D6818 (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1803D92A8 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrNamespace::SetNamespace(
        IUnknown **ppv,
        struct IShellFolder2 *a2,
        const struct _GUID *a3,
        IUnknown *a4,
        LPCITEMIDLIST pidl,
        unsigned int a6,
        unsigned int a7)
{
  IUnknown *v11; // rcx
  __int128 v12; // xmm0
  __int64 result; // rax
  __int64 v14; // [rsp+30h] [rbp-468h] BYREF
  IUnknown *v15; // [rsp+40h] [rbp-458h] BYREF

  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
    if ( pidl )
    {
LABEL_3:
      ppv[3] = (IUnknown *)ILClone(pidl);
      goto LABEL_12;
    }
  }
  else if ( pidl )
  {
    SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    goto LABEL_3;
  }
  v11 = *ppv;
  ppv[3] = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
         v11,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v14 + 56LL))(v14, &v15) >= 0 )
      ppv[3] = v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !ppv[3] )
    SHGetIDListFromObject(a4, (LPITEMIDLIST *)ppv + 3);
LABEL_12:
  if ( !*ppv || !ppv[3] )
    return 2147500037LL;
  SetWrapper((struct IShellFolder *)a4, a2);
  if ( !a3 )
    a3 = &GUID_NULL;
  v12 = (__int128)*a3;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 8) = a6;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *(_OWORD *)(ppv + 1) = v12;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}
