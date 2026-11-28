/*
 * XREFs of SHRegGetStringValueMergeWow64 @ 0x18068B3BC
 * Callers:
 *     ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801ADE46 (-EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringA.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B7C (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1801DFA78 (SHRegOpenKeyMergeWow64.c)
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
