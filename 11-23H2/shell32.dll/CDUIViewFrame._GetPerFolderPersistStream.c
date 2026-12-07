/*
 * XREFs of ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z
 * Callees:
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall CDUIViewFrame::_GetPerFolderPersistStream(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  CDUIViewFrame *v9; // rcx
  signed int RegistryPathForLocation; // ebx
  struct IStream *v11; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-478h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSubkey[264]; // [rsp+250h] [rbp-258h] BYREF

  RegistryPathForLocation = SHGetIDListFromObject(this[17], &ppidl);
  if ( RegistryPathForLocation >= 0 )
  {
    RegistryPathForLocation = CDUIViewFrame::_GetRegistryPathForLocation(
                                v9,
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                (grfMode & 3) != 0,
                                a4,
                                v14);
    if ( RegistryPathForLocation >= 0 )
    {
      RegistryPathForLocation = StringCchPrintfW(pszSubkey, 260LL, L"%ws\\%ws", v14, a2);
      if ( RegistryPathForLocation >= 0 )
      {
        v11 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
        *a6 = v11;
        RegistryPathForLocation = v11 == 0LL ? 0x80004005 : 0;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)RegistryPathForLocation;
}
