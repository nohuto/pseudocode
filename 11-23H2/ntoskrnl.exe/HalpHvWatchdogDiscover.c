/*
 * XREFs of HalpHvWatchdogDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPlugins
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpTimerRegister
 *     memset
 */

__int64 HalpHvWatchdogDiscover()
{
  _QWORD v6[18]; // [rsp+20h] [rbp-59h] BYREF
  __int128 v7; // [rsp+B0h] [rbp+37h]

  if ( !HalpTimerWatchdogPhysicalOnly && HalpIsMicrosoftCompatibleHvLoaded() && (HalpEnlightenment & 0x20) == 0 )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    v7 = __PAIR64__(_RBX, _RAX);
    if ( (_RDX & 0x400000) != 0 && (v7 & 0x100000000008LL) == 0x100000000008LL )
    {
      memset(v6, 0, sizeof(v6));
      v6[11] = 0LL;
      v6[12] = 0x4000000000LL;
      v6[1] = HalpHvWatchdogInitialize;
      v6[0] = 0x9000000001LL;
      v6[4] = HalpHvWatchdogArm;
      v6[5] = HalpHvWatchdogStop;
      v6[13] = 10000000LL;
      LODWORD(v6[17]) = 7;
      HIDWORD(v6[14]) = 163872;
      HalpTimerRegister((__int64)v6, 0LL);
    }
  }
  return 0LL;
}
