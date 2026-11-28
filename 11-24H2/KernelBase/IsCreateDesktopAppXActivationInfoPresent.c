/*
 * XREFs of IsCreateDesktopAppXActivationInfoPresent @ 0x180129AE4
 * Callers:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180005384 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateDesktopAppXActivationInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEE1C == 1 )
    return 1;
  if ( dword_1803AEE1C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEE1C = 2 - (v1 != 0);
  return result;
}
