/*
 * XREFs of ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180345C54
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1803453D8 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x18034568C (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x180345FD8 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180412974 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::_CreatePersistenceKey(LPCWSTR *this, __int64 a2, HKEY *a3)
{
  signed int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS Key; // eax
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY *dwOptions; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+50h] [rbp-10h] BYREF
  CallerIdentity *v15; // [rsp+58h] [rbp-8h] BYREF
  HKEY v16; // [rsp+90h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, (void **)&v15);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(
                    v15,
                    0LL,
                    (const unsigned __int16 *)0x2001F,
                    (unsigned int)&hKey,
                    dwOptions);
    if ( StateHandle >= 0 )
    {
      phkResult = 0LL;
      v6 = RegCreateKeyExW(hKey, L"PersistedPickerData", 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, 0LL);
      StateHandle = v6;
      if ( v6 > 0 )
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        v16 = 0LL;
        v7 = RegCreateKeyExW(phkResult, this[1], 0, 0LL, 0, 0x2001Fu, 0LL, &v16, 0LL);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          Key = RegCreateKeyExW(v16, this[2], 0, 0LL, 0, 0x2001Fu, 0LL, a3, 0LL);
          StateHandle = Key;
          if ( Key > 0 )
            StateHandle = (unsigned __int16)Key | 0x80070000;
        }
        v9 = v16;
        v16 = 0LL;
        if ( v9 )
          RegCloseKey(v9);
      }
      v10 = phkResult;
      phkResult = 0LL;
      if ( v10 )
        RegCloseKey(v10);
    }
    CloseState(v15);
    v11 = hKey;
    hKey = 0LL;
    if ( v11 )
      RegCloseKey(v11);
  }
  return (unsigned int)StateHandle;
}
