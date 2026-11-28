/*
 * XREFs of ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1801C42C6
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1804542D0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180454410 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1801C449A (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1801C5032 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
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
  LPITEMIDLIST *v11; // rdi
  void **v12; // rsi
  IUnknown *v13; // rcx
  __int128 v14; // xmm0
  __int64 result; // rax
  __int64 v16; // [rsp+30h] [rbp-478h] BYREF
  ITEMIDLIST *v17; // [rsp+40h] [rbp-468h] BYREF

  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a4 )
  {
    *ppv = a4;
    ((void (__fastcall *)(IUnknown *))a4->lpVtbl->AddRef)(a4);
  }
  else if ( pidl )
  {
    SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    v11 = (LPITEMIDLIST *)(ppv + 3);
    v12 = (void **)(ppv + 3);
    goto LABEL_4;
  }
  v11 = (LPITEMIDLIST *)(ppv + 3);
  v12 = (void **)(ppv + 3);
  if ( pidl )
  {
LABEL_4:
    *v11 = ILClone(pidl);
    goto LABEL_13;
  }
  v13 = *ppv;
  *v11 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
         v13,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v16) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v16 + 56LL))(v16, &v17) >= 0 )
      *v11 = v17;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !*v11 )
    SHGetIDListFromObject(a4, v11);
LABEL_13:
  if ( !*ppv || !*v12 )
    return 2147500037LL;
  SetWrapper((struct IShellFolder *)a4, a2);
  if ( !a3 )
    a3 = &GUID_NULL;
  v14 = (__int128)*a3;
  *((_DWORD *)ppv + 272) = -1;
  *((_DWORD *)ppv + 8) = a6;
  *((_DWORD *)ppv + 274) = -1;
  *((_DWORD *)ppv + 275) = -1;
  *((_DWORD *)ppv + 9) = a7;
  result = 0LL;
  *(_OWORD *)(ppv + 1) = v14;
  *((_WORD *)ppv + 22) = 0;
  *((_DWORD *)ppv + 271) = 0;
  *((_DWORD *)ppv + 273) = 0;
  return result;
}
