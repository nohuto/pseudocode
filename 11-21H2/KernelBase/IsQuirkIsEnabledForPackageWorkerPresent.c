/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800B7FF0
 * Callers:
 *     QuirkIsEnabledForProcess @ 0x180007160 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabled3 @ 0x180069340 (QuirkIsEnabled3.c)
 *     QuirkIsEnabled @ 0x1800698C0 (QuirkIsEnabled.c)
 *     QuirkIsEnabledForPackage @ 0x180083B30 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800CC870 (QuirkIsEnabledForPackage2.c)
 *     QuirkGetData @ 0x1800FD330 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800FD380 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800FD3D0 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338B90 == 1 )
    return 1;
  if ( dword_180338B90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338B90 = 2 - (v1 != 0);
  return result;
}
