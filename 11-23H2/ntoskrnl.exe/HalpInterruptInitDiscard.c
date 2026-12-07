/*
 * XREFs of HalpInterruptInitDiscard
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     __security_check_cookie
 *     HalpInitializeInterrupts
 *     HviGetHardwareFeatures
 */

__int64 __fastcall HalpInterruptInitDiscard(__int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  HalpInterruptLock = 0LL;
  HalpDefaultPcIoSpace = HalpAddressUsageList;
  HalpAddressUsageList = (ULONG_PTR)&HalpDefaultPcIoSpace;
  v3 = 0LL;
  if ( HalpHvCpuManager )
  {
    HviGetHardwareFeatures((__int64)&v3);
    if ( (v3 & 0x4000) != 0 )
    {
      HalpInterruptPhysicalModeOnly = 1;
    }
  }
  result = HalpInitializeInterrupts(a1);
  if ( (int)result >= 0 )
  {
    off_140C01B80[0] = (__int64 (__fastcall *)())HalpMaskInterrupt;
    off_140C01B88[0] = (__int64 (__fastcall *)())HalpUnmaskInterrupt;
    off_140C01C20[0] = (__int64 (__fastcall *)())HalpInterruptRequestInterrupt;
    off_140C01C28[0] = (__int64 (__fastcall *)())HalpInterruptEnumerateUnmaskedInterrupts;
    off_140C02158[0] = (__int64 (__fastcall *)())HaliGetInterruptTranslator;
    off_140C01B78[0] = (__int64 (__fastcall *)())HalpSecondaryInterruptQueryPrimaryInformation;
    off_140C01B90[0] = (__int64 (__fastcall *)())HalpIsInterruptTypeSecondary;
    off_140C01B98[0] = (__int64 (__fastcall *)())HalpAllocateGsivForSecondaryInterrupt;
    off_140C01CF0[0] = (__int64 (__fastcall *)())HalpInterruptVectorDataToGsiv;
    off_140C01CF8[0] = (__int64 (__fastcall *)())HalpInterruptGetHighestPriorityInterrupt;
    return 0LL;
  }
  return result;
}
