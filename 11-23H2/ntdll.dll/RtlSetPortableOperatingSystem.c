/*
 * XREFs of RtlSetPortableOperatingSystem
 * Callers:
 *     <none>
 * Callees:
 *     RtlWriteRegistryValue
 */

NTSTATUS RtlSetPortableOperatingSystem(BOOLEAN IsPortable)
{
  BOOL ValueData; // [rsp+40h] [rbp+8h] BYREF

  ValueData = IsPortable != 0;
  return RtlWriteRegistryValue(2u, 0LL, L"PortableOperatingSystem", 4u, &ValueData, 4u);
}
