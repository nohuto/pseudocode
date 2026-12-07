/*
 * XREFs of ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z
 * Callers:
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall ATL::CRegKey::RecurseDeleteKey(HKEY *this, const unsigned __int16 *a2)
{
  DWORD i; // eax
  DWORD v5; // ebx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey[3]; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[256]; // [rsp+70h] [rbp-90h] BYREF

  memset(hKey, 0, sizeof(hKey));
  for ( i = ATL::CRegKey::Open(hKey, *this, a2, 0x2001Fu); ; i = ATL::CRegKey::RecurseDeleteKey(
                                                                   (ATL::CRegKey *)hKey,
                                                                   Name) )
  {
    v5 = i;
    if ( i )
    {
      break;
    }
    cchName = 256;
    if ( RegEnumKeyExW(hKey[0], 0, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime) )
    {
      ATL::CRegKey::Close(hKey);
      v5 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)this, a2);
      break;
    }
  }
  ATL::CRegKey::Close(hKey);
  return v5;
}
