/*
 * XREFs of sub_1800B2E8C @ 0x1800B2E8C
 * Callers:
 *     QuirkIsEnabledForProcess @ 0x1800053F0 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabled3 @ 0x180067710 (QuirkIsEnabled3.c)
 *     QuirkIsEnabled @ 0x180069990 (QuirkIsEnabled.c)
 *     QuirkIsEnabledForPackage2 @ 0x180087A60 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForPackage @ 0x180088C20 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x180133090 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1801330E0 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x180133130 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B2E8C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C10 == 1 )
    return 1;
  if ( dword_180381C10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C10 = 2 - (v1 != 0);
  return result;
}
