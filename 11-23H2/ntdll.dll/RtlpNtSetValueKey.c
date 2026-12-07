/*
 * XREFs of RtlpNtSetValueKey
 * Callers:
 *     <none>
 * Callees:
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlpNtSetValueKey(void *a1, ULONG a2, void *Data, ULONG DataSize)
{
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName.Length = 0;
  return ZwSetValueKey(a1, &ValueName, 0, a2, Data, DataSize);
}
