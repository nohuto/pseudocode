/*
 * XREFs of ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400381B4
 * Callers:
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002010C (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140037FE4 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140062D2C (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400131C0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 */

__int64 __fastcall WlAccessibilitypCreateSATKey(int a1, unsigned int a2, REGSAM a3, HKEY *a4)
{
  __int64 result; // rax
  bool v8; // zf
  WCHAR *v9; // rbx
  LSTATUS Key; // eax
  unsigned __int32 v11; // edi
  HANDLE ProcessHeap; // rax
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-18h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a2, (unsigned __int16 **)&lpSubKey);
  if ( !(_DWORD)result )
  {
    v8 = a1 == 0;
    v9 = (WCHAR *)lpSubKey;
    if ( v8 )
      Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, a3, a4);
    else
      Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 1u, a3, 0LL, a4, 0LL);
    v11 = Key;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
    return v11;
  }
  return result;
}
