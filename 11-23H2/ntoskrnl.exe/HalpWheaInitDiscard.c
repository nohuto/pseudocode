/*
 * XREFs of HalpWheaInitDiscard
 * Callers:
 *     HalpWheaInitSystem
 * Callees:
 *     HalpReserveHalPtes
 *     KeBugCheckEx
 *     KeHwPolicyLocateResource
 *     WheaConfigureErrorSource
 */

__int64 __fastcall HalpWheaInitDiscard(__int64 a1)
{
  void *v1; // rax
  void *v2; // rdx
  void *v3; // r8
  __int64 v4; // rcx
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR v7; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    v1 = HalpHvEpCpuid;
    v2 = HalpHvEpWriteMsr;
    v3 = HalpHvEpReadMsr;
  }
  else
  {
    v1 = HalpWheaNativeCpuid;
    v2 = HalpWheaNativeWriteMsr;
    v3 = HalpWheaNativeReadMsr;
  }
  HalpWheaCpuid = (__int64)v1;
  HalpWheaReadMsr = (__int64)v3;
  HalpWheaWriteMsr = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v2;
  if ( KeHwPolicyLocateResource(a1, 0x66uLL, 1uLL, (PVOID *)&v8, &v7) >= 0 && v7 >= 0x18 )
  {
    v4 = v8[2];
    if ( (v4 & 1) != 0 )
    {
      HalpMcaRecoveryPolicy |= 1uLL;
    }
    if ( (v4 & 2) != 0 )
    {
      HalpMcaRecoveryPolicy |= 2uLL;
    }
  }
  v6[0] = HalpWheaReadMsr;
  v6[1] = HalpWheaWriteMsr;
  PshedSetHalEnlightenments((__int64)v6);
  HalpWheaMappingMceReservation = HalpReserveHalPtes();
  if ( !HalpWheaMappingMceReservation )
  {
    KeBugCheckEx(0x5Cu, 0x8100uLL, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\whea\\whea.c", 0xB3uLL);
  }
  HalpWheaMappingNmiReservation = HalpReserveHalPtes();
  if ( !HalpWheaMappingNmiReservation )
  {
    KeBugCheckEx(0x5Cu, 0x8100uLL, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\whea\\whea.c", 0xBEuLL);
  }
  HalpWheaMappingReservation = HalpReserveHalPtes();
  if ( !HalpWheaMappingReservation )
  {
    KeBugCheckEx(0x5Cu, 0x8100uLL, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\whea\\whea.c", 0xC7uLL);
  }
  HalpWheaMappingMceLock = 0LL;
  HalpWheaMappingNmiLock = 0LL;
  HalpWheaMappingLock = 0LL;
  off_140C01AC8[0] = (__int64 (__fastcall *)())HalpWheaInitProcessorGenericSection;
  WheaConfigureErrorSource(WheaErrSrcTypeMCE, &HalpMachineCheckConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeCMC, &HalpMachineCheckConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeNMI, &HalpNmiConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeGeneric, &HalpGenericConfiguration);
  WheaConfigureErrorSource(WheaErrSrcTypeGenericV2, &HalpGenericConfiguration);
  return 0LL;
}
