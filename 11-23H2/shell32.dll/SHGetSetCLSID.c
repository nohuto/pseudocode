/*
 * XREFs of SHGetSetCLSID
 * Callers:
 *     SHGetSetFolderCustomSettings
 * Callees:
 *     __security_check_cookie
 *     SHCLSIDFromString
 *     SHGetSetFolderSetting
 */

__int64 __fastcall SHGetSetCLSID(LPSHFOLDERCUSTOMSETTINGS a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  unsigned int v6; // edi
  CLSID *pclsid; // rcx
  __int64 v9; // r8
  size_t v11; // [rsp+30h] [rbp-88h]
  WCHAR psz[40]; // [rsp+40h] [rbp-78h] BYREF

  v3 = a3;
  v6 = 1;
  if ( (a1->dwMask & 8) != 0 )
  {
    pclsid = a1->pclsid;
    if ( (_DWORD)a3 != 1 )
    {
      if ( pclsid )
      {
        SHStringFromGUIDW((__int64)pclsid, (__int64)psz, 40LL);
        LODWORD(v11) = 40;
        return (unsigned int)SHGetSetFolderSetting(a2, v3, v9, (__int64)L"CLSID2", 0, psz, v11);
      }
      else
      {
        LODWORD(v11) = 0;
        return (unsigned int)SHGetSetFolderSetting(a2, a3, a3, (__int64)L"CLSID2", 0, 0LL, v11);
      }
    }
    if ( pclsid )
    {
      LODWORD(v11) = 40;
      if ( (int)SHGetSetFolderSetting(a2, 1, a3, (__int64)L"CLSID2", 0, psz, v11) >= 0 )
      {
        return (unsigned int)SHCLSIDFromString(psz, a1->pclsid);
      }
    }
  }
  return v6;
}
