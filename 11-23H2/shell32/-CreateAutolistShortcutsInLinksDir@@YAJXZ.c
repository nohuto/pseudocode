/*
 * XREFs of ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802F00D4
 * Callers:
 *     DllInstall @ 0x1802F9A30 (DllInstall.c)
 *     _lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_ @ 0x1803E7CB0 (_lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHBindToObjectByName @ 0x1802A4DFC (SHBindToObjectByName.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802F03BC (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x1802F1A00 (-SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z.c)
 *     ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x1802F1F98 (-WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z.c)
 */

__int64 __fastcall CreateAutolistShortcutsInLinksDir(__int64 a1, __int64 a2)
{
  int v2; // edi
  const GUID **v3; // rbx
  struct IShellFolder *v4; // rcx
  __int64 v5; // rcx
  const unsigned __int16 *v7; // [rsp+20h] [rbp-E0h]
  struct IStream *v8; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v9; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *v11; // [rsp+48h] [rbp-B8h] BYREF
  const GUID *v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+58h] [rbp-A8h]
  const WCHAR *v14; // [rsp+60h] [rbp-A0h]
  const GUID *v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+70h] [rbp-90h]
  const wchar_t *v17; // [rsp+78h] [rbp-88h]
  unsigned __int16 v18[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = SHBindToObjectByName(a1, a2, &v11);
  if ( v2 >= 0 )
  {
    v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x8800u, 0LL, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = SHGetNameAndFlagsW(ppidl, 0x8000u, v18, 0x104u, 0LL);
      if ( v2 >= 0 )
      {
        v13 = 21769;
        v12 = &FOLDERID_Desktop;
        v3 = &v12;
        v16 = 21798;
        v14 = L"Desktop";
        v15 = &FOLDERID_Downloads;
        v17 = L"Downloads";
        do
        {
          if ( SHGetKnownFolderIDList(*v3, 0, 0LL, &v9) >= 0 )
          {
            CreateLinkAndOrderItem(
              v4,
              v18,
              (const unsigned __int16 *)v3[2],
              (const struct _ITEMIDLIST_ABSOLUTE *)v9,
              v7,
              *((_DWORD *)v3 + 2));
            CoTaskMemFree(v9);
          }
          v3 += 3;
        }
        while ( v3 != (const GUID **)v18 );
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 20LL, L"ORDERSTREAM", &v8) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v8,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          ((void (__fastcall *)(struct IStream *))v8->lpVtbl->Release)(v8);
        }
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 21LL, L"ORDERSTREAM", &v8) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v8,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          ((void (__fastcall *)(struct IStream *))v8->lpVtbl->Release)(v8);
        }
        SHWritePrivateProfileString(v5);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v2;
}
