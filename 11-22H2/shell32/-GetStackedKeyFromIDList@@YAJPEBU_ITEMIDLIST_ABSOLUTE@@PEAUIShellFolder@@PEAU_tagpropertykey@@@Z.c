/*
 * XREFs of ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800BB550
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B93A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039D82C (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039E9A8 (-SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039F4E4 (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18057C504 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStackedKeyFromIDList(LPCITEMIDLIST pidl, struct IShellFolder *a2, struct _tagpropertykey *a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = PKEY_Null;
  if ( a2 )
    v4 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &ppv);
  else
    v4 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 200LL))(ppv, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
