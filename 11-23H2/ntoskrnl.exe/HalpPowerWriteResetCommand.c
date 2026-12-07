/*
 * XREFs of HalpPowerWriteResetCommand
 * Callers:
 *     HalpInterruptResetAllProcessors
 *     HalpInterruptResetThisProcessor
 *     HalReturnToFirmware
 * Callees:
 *     _guard_dispatch_icall
 *     HalEfiResetSystem
 *     HalpAcpiPmRegisterWrite
 *     HalpMap
 *     HalpMiscIsLegacyPcType
 *     KeStallExecutionProcessor
 *     VslTerminateSecureServices
 */

void __fastcall __noreturn HalpPowerWriteResetCommand(int a1, volatile signed __int32 *a2)
{
  unsigned __int64 v4; // rax

  if ( HalpRebootHandler )
  {
    HalpRebootHandler();
  }
  if ( !a1 )
  {
    if ( HalpMiscIsLegacyPcType() )
    {
      __outbyte(0x70u, 0xFu);
      __outbyte(0x71u, 0);
      KeStallExecutionProcessor(0x64u);
    }
    if ( !HalFirmwareTypeEfi )
    {
      v4 = HalpMap(0LL, 1u, 1u, 0, 4u);
      if ( v4 )
      {
        *(_WORD *)(v4 + 1138) = 4660;
      }
    }
    if ( (HalpPlatformFlags & 4) != 0 )
    {
      __outbyte(0x70u, 0x15u);
      KeStallExecutionProcessor(1u);
    }
    VslTerminateSecureServices();
    if ( HalpHvUsedForReboot )
    {
      __writemsr(0x40000003u, 1uLL);
    }
    if ( byte_140C606E0 )
    {
      HalpAcpiPmRegisterWrite(8, 0, (__int64)&unk_140C62160, 1u, 0LL);
      KeStallExecutionProcessor(0x1F4u);
    }
    if ( (HalpPlatformFlags & 2) != 0 )
    {
      __outbyte(0x64u, 0xFEu);
      KeStallExecutionProcessor(0x1388u);
    }
    if ( HalFirmwareTypeEfi )
    {
      HalEfiResetSystem(1LL);
      HalEfiResetSystem(0LL);
      __debugbreak();
    }
  }
  if ( a2 )
  {
    _InterlockedDecrement(a2);
  }
  __halt();
}
