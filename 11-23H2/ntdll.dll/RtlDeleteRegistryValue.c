/*
 * XREFs of RtlDeleteRegistryValue
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpGetRegistryHandle
 *     ZwDeleteValueKey
 */

NTSTATUS RtlDeleteRegistryValue(ULONG RelativeTo, PCWSTR Path, PCWSTR ValueName)
{
  NTSTATUS result; // eax
  NTSTATUS v6; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp+20h] BYREF

  result = RtlpGetRegistryHandle(RelativeTo, Path, 1, &KeyHandle);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, ValueName);
    v6 = ZwDeleteValueKey(KeyHandle, &DestinationString);
    if ( (RelativeTo & 0x40000000) == 0 )
    {
      NtClose(KeyHandle);
    }
    return v6;
  }
  return result;
}
