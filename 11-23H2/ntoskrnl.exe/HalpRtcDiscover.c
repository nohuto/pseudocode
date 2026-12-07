/*
 * XREFs of HalpRtcDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPlugins
 * Callees:
 *     __security_check_cookie
 *     HalpTimerRegister
 *     HalSocGetAcpiTable
 *     HalSocRequestApi
 *     memset
 */

__int64 HalpRtcDiscover()
{
  char *AcpiTable; // rax
  __int64 v1; // rcx
  __int64 v2; // rcx
  _QWORD v4[18]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v5; // [rsp+C0h] [rbp+37h] BYREF

  AcpiTable = HalSocGetAcpiTable(1346584902);
  if ( AcpiTable
    && ((unsigned __int8)AcpiTable[8] < 5u || (AcpiTable[109] & 0x20) == 0)
    && (int)HalSocRequestApi(v1, 0LL, 1, 0x10u, &HalpTimerRtcApi) >= 0
    && (int)HalSocRequestApi(v2, 0LL, 7, 0x10u, &HalpRtcSkipApi) >= 0 )
  {
    v5 = 0LL;
    memset(v4, 0, sizeof(v4));
    LODWORD(v4[16]) = 0;
    v4[11] = &v5;
    v4[0] = 0x9000000001LL;
    v4[1] = HalpRtcInitialize;
    v4[3] = HalpRtcAcknowledgeInterrupt;
    v4[4] = HalpRtcArmTimer;
    v4[10] = HalpRtcFixedStall;
    v4[5] = HalpRtcStop;
    v4[13] = 2048LL;
    v4[12] = 0x4000000010LL;
    HIDWORD(v4[14]) = 2097456;
    LODWORD(v4[17]) = 2;
    LODWORD(v4[15]) = 8;
    HalpTimerRegister((__int64)v4, 0LL);
  }
  return 0LL;
}
