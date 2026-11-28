/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000E03F
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C004E548 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
