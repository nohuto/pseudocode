/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C000D72F
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C0059038 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
