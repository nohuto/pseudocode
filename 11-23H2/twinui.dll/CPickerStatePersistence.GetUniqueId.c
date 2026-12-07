/*
 * XREFs of ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z
 * Callees:
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z
 *     ?SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::GetUniqueId(CPickerStatePersistence *this, LPCLSID pclsid)
{
  __int64 v4; // rdx
  int PersistenceKey; // ebx
  HKEY v6; // rcx
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // r8
  HKEY v9; // rcx
  HKEY hKey[2]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v12; // [rsp+30h] [rbp-30h] BYREF
  GUID pguid; // [rsp+40h] [rbp-20h] BYREF

  *pclsid = GUID_NULL;
  hKey[0] = 0LL;
  if ( (int)CPickerStatePersistence::_GetPersistenceKey(this, (__int64)pclsid, hKey) < 0
    || (PersistenceKey = SHRegGetGUID(hKey[0], 0LL, L"UniqueId", pclsid), PersistenceKey < 0) )
  {
    v6 = hKey[0];
    hKey[0] = 0LL;
    if ( v6 )
    {
      RegCloseKey(v6);
    }
    PersistenceKey = CPickerStatePersistence::_CreatePersistenceKey(this, v4, hKey);
    if ( PersistenceKey >= 0 )
    {
      PersistenceKey = CoCreateGuid(&pguid);
      if ( PersistenceKey >= 0 )
      {
        v12 = pguid;
        PersistenceKey = SHRegSetGUID(hKey[0], v7, v8, &v12);
        if ( PersistenceKey >= 0 )
        {
          *pclsid = pguid;
        }
      }
    }
  }
  v9 = hKey[0];
  hKey[0] = 0LL;
  if ( v9 )
  {
    RegCloseKey(v9);
  }
  return (unsigned int)PersistenceKey;
}
