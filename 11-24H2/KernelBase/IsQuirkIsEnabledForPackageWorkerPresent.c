/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x180127A3C
 * Callers:
 *     QuirkIsEnabled @ 0x1800C60A0 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x1800E4060 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180104820 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForPackage2 @ 0x18010CD70 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForProcess @ 0x180111B10 (QuirkIsEnabledForProcess.c)
 *     QuirkGetData @ 0x18012D8A0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x18012D8F0 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x18012D940 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECD0 == 1 )
    return 1;
  if ( dword_1803AECD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECD0 = 2 - (v1 != 0);
  return result;
}
