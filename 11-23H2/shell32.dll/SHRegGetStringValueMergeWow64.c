/*
 * XREFs of SHRegGetStringValueMergeWow64
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     SHRegOpenKeyMergeWow64
 */

__int64 __fastcall SHRegGetStringValueMergeWow64(
        HKEY a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int String; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  String = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(hKey, 0LL, a3, 2u, a4, a5);
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
