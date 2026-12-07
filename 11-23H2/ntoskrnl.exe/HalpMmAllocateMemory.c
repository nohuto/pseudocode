/*
 * XREFs of HalpMmAllocateMemory
 * Callers:
 *     Amd64InitializeProfiling
 *     EmonInitializeProfiling
 *     HalpIommuInitializeAll
 *     HalpKdEnumerateDebuggingDevices
 *     HalpRegisterDeviceInUse
 * Callees:
 *     HalpMmAllocateMemoryInternal
 */

__int64 __fastcall HalpMmAllocateMemory(int a1)
{
  return HalpMmAllocateMemoryInternal(a1, 1u);
}
