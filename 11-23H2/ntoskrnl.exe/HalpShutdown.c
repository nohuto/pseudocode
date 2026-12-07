/*
 * XREFs of HalpShutdown
 * Callers:
 *     HaliHaltSystem
 *     HalpCheckPowerButton
 *     HalReturnToFirmware
 * Callees:
 *     _guard_dispatch_icall
 *     HalEfiResetSystem
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpHvEnterSleepState
 *     VslTerminateSecureServices
 */

__int64 HalpShutdown()
{
  __int64 result; // rax
  __int16 v1; // [rsp+60h] [rbp+30h] BYREF
  __int16 v2; // [rsp+68h] [rbp+38h] BYREF
  __int16 v3; // [rsp+70h] [rbp+40h] BYREF

  v3 = 0;
  v1 = 0;
  v2 = 0;
  if ( _InterlockedCompareExchange(&HalpShutdownActive, 1, 0) )
  {
    while ( 1 )
    {
      ;
    }
  }
  (*(void (__fastcall **)(_QWORD))(PmAcpiDispatchTable + 8))(0LL);
  result = VslTerminateSecureServices();
  if ( PmRegisters[0] )
  {
    HalpAcpiPmRegisterRead(0, 0, (__int64)&v3, 2u, 0LL);
    v2 = v3;
    if ( byte_140C605F0 )
    {
      HalpAcpiPmRegisterRead(3, 0, (__int64)&v3, 2u, 0LL);
      v2 |= v3;
    }
    result = HalpAcpiPmRegisterWrite(0, 0, (__int64)&v2, 2u, 0LL);
    if ( byte_140C605F0 )
    {
      result = HalpAcpiPmRegisterWrite(3, 0, (__int64)&v2, 2u, 0LL);
    }
  }
  if ( HalpShutdownContext && byte_140C60590 )
  {
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      HalpHvEnterSleepState(5LL);
    }
    HalpAcpiPmRegisterRead(1, 0, (__int64)&v1, 2u, 0LL);
    v1 = v1 & 0x203 | ((HalpShutdownContext & 7 | 8) << 10);
    result = HalpAcpiPmRegisterWrite(1, 0, (__int64)&v1, 2u, 0LL);
    if ( byte_140C60620 )
    {
      HalpAcpiPmRegisterRead(4, 0, (__int64)&v1, 2u, 0LL);
      v1 = v1 & 0x203 | ((((unsigned int)HalpShutdownContext >> 4) & 7 | 8) << 10);
      result = HalpAcpiPmRegisterWrite(4, 0, (__int64)&v1, 2u, 0LL);
    }
  }
  if ( HalFirmwareTypeEfi )
  {
    return HalEfiResetSystem(2LL);
  }
  return result;
}
