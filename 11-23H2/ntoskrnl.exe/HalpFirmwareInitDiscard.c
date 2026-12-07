/*
 * XREFs of HalpFirmwareInitDiscard
 * Callers:
 *     HalpFirmwareInitSystem
 * Callees:
 *     HalpEfiInitialization
 */

__int64 __fastcall HalpFirmwareInitDiscard(__int64 a1)
{
  off_140C01C50[0] = (__int64 (__fastcall *)())HalpQueryCapsuleCapabilities;
  off_140C01C58[0] = (__int64 (__fastcall *)())HalpUpdateCapsule;
  off_140C01D50[0] = (__int64 (__fastcall *)())HalpIsEFIRuntimeActive;
  off_140C01D90[0] = (__int64 (__fastcall *)())HalpEnumerateEnvironmentVariablesWithFilter;
  return HalpEfiInitialization(a1);
}
