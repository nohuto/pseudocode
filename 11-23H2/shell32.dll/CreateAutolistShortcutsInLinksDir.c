/*
 * XREFs of ?CreateAutolistShortcutsInLinksDir@@YAJXZ
 * Callers:
 *     _lambda_64fc2a2c73eb9dc4d5ac17d8fa1e00a9_::_lambda_invoker_cdecl_
 *     DllInstall
 * Callees:
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z
 *     ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObjectByName
 */

__int64 __fastcall CreateAutolistShortcutsInLinksDir(__int64 a1, __int64 a2)
{
  int v2; // edi
  const GUID **v3; // rbx
  struct IShellFolder *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const unsigned __int16 *v10; // [rsp+20h] [rbp-E0h]
  struct IStream *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v12; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *v14; // [rsp+48h] [rbp-B8h] BYREF
  const GUID *v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  const WCHAR *v17; // [rsp+60h] [rbp-A0h]
  const GUID *v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+70h] [rbp-90h]
  const wchar_t *v20; // [rsp+78h] [rbp-88h]
  unsigned __int16 v21[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = SHBindToObjectByName(a1, a2, &v14);
  if ( v2 >= 0 )
  {
    v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x8800u, 0LL, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = SHGetNameAndFlagsW(ppidl, 0x8000u, v21, 0x104u, 0LL);
      if ( v2 >= 0 )
      {
        v16 = 21769;
        v15 = &FOLDERID_Desktop;
        v3 = &v15;
        v19 = 21798;
        v17 = L"Desktop";
        v18 = &FOLDERID_Downloads;
        v20 = L"Downloads";
        do
        {
          if ( SHGetKnownFolderIDList(*v3, 0, 0LL, &v12) >= 0 )
          {
            CreateLinkAndOrderItem(v4, v21, (unsigned __int16 *)v3[2], v12, v10, *((_DWORD *)v3 + 2));
            CoTaskMemFree(v12);
          }
          v3 += 3;
        }
        while ( v3 != (const GUID **)v21 );
        if ( (int)SHCreateStreamOnModuleResourceW((__int64)g_hinst, 20LL, (__int64)L"ORDERSTREAM", (__int64)&v11) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v11,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
        }
        if ( (int)SHCreateStreamOnModuleResourceW((__int64)g_hinst, 21LL, (__int64)L"ORDERSTREAM", (__int64)&v11) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v11,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
        }
        SHWritePrivateProfileString(v6, v5, v7, v8, (__int64)v21);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v2;
}
