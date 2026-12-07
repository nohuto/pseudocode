/*
 * XREFs of RegistrySetUnicodeValue
 * Callers:
 *     RegistryInitProductNameKey
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RegistrySetUnicodeValue(HANDLE KeyHandle, __int64 a2, void *a3, ULONG a4)
{
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, L"Name");
  return ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, a3, a4);
}
