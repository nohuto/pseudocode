/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800B2D7C
 * Callers:
 *     QuirkIsEnabledForProcess @ 0x1800053F0 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabled3 @ 0x180067600 (QuirkIsEnabled3.c)
 *     QuirkIsEnabled @ 0x180069880 (QuirkIsEnabled.c)
 *     QuirkIsEnabledForPackage2 @ 0x180087950 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForPackage @ 0x180088B10 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x18012B980 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x18012B9D0 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x18012BA20 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C10 == 1 )
    return 1;
  if ( dword_180376C10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C10 = 2 - (v1 != 0);
  return result;
}
