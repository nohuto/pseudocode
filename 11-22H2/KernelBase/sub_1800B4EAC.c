/*
 * XREFs of sub_1800B4EAC @ 0x1800B4EAC
 * Callers:
 *     sub_18000BC60 @ 0x18000BC60 (sub_18000BC60.c)
 *     LoadStringBaseExW @ 0x18000D400 (LoadStringBaseExW.c)
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     sub_180022144 @ 0x180022144 (sub_180022144.c)
 *     sub_18002A838 @ 0x18002A838 (sub_18002A838.c)
 *     sub_18002C5D4 @ 0x18002C5D4 (sub_18002C5D4.c)
 *     sub_18002CA70 @ 0x18002CA70 (sub_18002CA70.c)
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 *     sub_18005E470 @ 0x18005E470 (sub_18005E470.c)
 *     sub_18005E7BC @ 0x18005E7BC (sub_18005E7BC.c)
 *     sub_18005F1D8 @ 0x18005F1D8 (sub_18005F1D8.c)
 *     GetWindowsDirectoryA @ 0x1800FF440 (GetWindowsDirectoryA.c)
 *     sub_180184B84 @ 0x180184B84 (sub_180184B84.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B4EAC()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381D68 == 1 )
    return 1;
  if ( dword_180381D68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381D68 = 2 - (v1 != 0);
  return result;
}
