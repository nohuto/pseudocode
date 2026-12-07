/*
 * XREFs of ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z
 * Callees:
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsEqualGUID
 *     SHGetIDListFromObject
 */

__int64 __fastcall CDUIViewFrame::_GetPerFolderTypeIdPersistStream(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  signed int PerLayoutPersistStream; // ebx
  struct IStream *v11; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubkey[264]; // [rsp+A0h] [rbp-60h] BYREF

  PerLayoutPersistStream = SHGetIDListFromObject(this[17], &ppidl);
  if ( PerLayoutPersistStream >= 0 )
  {
    v14 = FOLDERTYPEID_Generic;
    if ( (int)GetShellFolderType(ppidl, &v14) < 0 || IsEqualGUID(&FOLDERTYPEID_Generic, &v14) )
    {
      PerLayoutPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream((CDUIViewFrame *)this, a2, a3, a4, grfMode, a6);
    }
    else
    {
      PerLayoutPersistStream = SHStringFromGUIDW((__int64)&v14, (__int64)v15, 39LL);
      if ( PerLayoutPersistStream >= 0 )
      {
        PerLayoutPersistStream = StringCchPrintfW(pszSubkey, 260LL, L"%ws\\PerFolderTypeId\\%ws\\%ws", a4, v15, a2);
        if ( PerLayoutPersistStream >= 0 )
        {
          v11 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
          *a6 = v11;
          PerLayoutPersistStream = v11 == 0LL ? 0x80004005 : 0;
        }
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)PerLayoutPersistStream;
}
