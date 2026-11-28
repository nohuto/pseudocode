/*
 * XREFs of SHGetSetCLSID @ 0x1801E71D4
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801E73E0 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x1801E7558 (SHGetSetFolderSetting.c)
 */

__int64 __fastcall SHGetSetCLSID(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  size_t v9; // [rsp+30h] [rbp-88h]
  WCHAR psz[40]; // [rsp+40h] [rbp-78h] BYREF

  v5 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 8) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( a3 != 1 )
    {
      if ( v6 )
      {
        SHStringFromGUIDW(v6, psz, 40LL);
        LODWORD(v9) = 40;
        return (unsigned int)SHGetSetFolderSetting(a2, 0, psz, v9);
      }
      else
      {
        LODWORD(v9) = 0;
        return (unsigned int)SHGetSetFolderSetting(a2, 0, 0LL, v9);
      }
    }
    if ( v6 )
    {
      LODWORD(v9) = 40;
      if ( (int)SHGetSetFolderSetting(a2, 0, psz, v9) >= 0 )
        return (unsigned int)SHCLSIDFromString(psz, *(CLSID **)(a1 + 56));
    }
  }
  return v5;
}
