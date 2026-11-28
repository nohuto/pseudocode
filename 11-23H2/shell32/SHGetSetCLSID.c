/*
 * XREFs of SHGetSetCLSID @ 0x180247DD8
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x18019D020 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x18019D196 (SHGetSetFolderSetting.c)
 */

__int64 __fastcall SHGetSetCLSID(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v9; // r8
  size_t v11; // [rsp+30h] [rbp-88h]
  WCHAR psz[40]; // [rsp+40h] [rbp-78h] BYREF

  v3 = a3;
  v6 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 8) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    if ( (_DWORD)a3 != 1 )
    {
      if ( v7 )
      {
        SHStringFromGUIDW(v7, psz, 40LL);
        LODWORD(v11) = 40;
        return (unsigned int)SHGetSetFolderSetting(a2, v3, v9, (__int64)L"CLSID2", 0, psz, v11);
      }
      else
      {
        LODWORD(v11) = 0;
        return (unsigned int)SHGetSetFolderSetting(a2, a3, a3, (__int64)L"CLSID2", 0, 0LL, v11);
      }
    }
    if ( v7 )
    {
      LODWORD(v11) = 40;
      if ( (int)SHGetSetFolderSetting(a2, 1, a3, (__int64)L"CLSID2", 0, psz, v11) >= 0 )
        return (unsigned int)SHCLSIDFromString(psz, *(CLSID **)(a1 + 56));
    }
  }
  return v6;
}
