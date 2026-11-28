/*
 * XREFs of ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z @ 0x18020789C
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802046D0 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x180205150 (-_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::_IsDefaultRecorder(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)CCDBurn::_GetDefaultBurnVolumeName(String1) >= 0 )
    return CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
  return v2;
}
