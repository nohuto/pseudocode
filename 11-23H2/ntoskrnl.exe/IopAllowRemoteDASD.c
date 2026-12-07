/*
 * XREFs of IopAllowRemoteDASD
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     RtlInitUnicodeString
 *     ZwClose
 */

bool IopAllowRemoteDASD()
{
  bool v0; // bl
  UNICODE_STRING v2; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+10h] BYREF
  PVOID P; // [rsp+68h] [rbp+18h] BYREF

  v0 = 0;
  Handle = 0LL;
  P = 0LL;
  v2 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"AllowRemoteDASD");
  RtlInitUnicodeString(&v2, L"\\REGISTRY\\MACHINE\\SOFTWARE\\Policies\\Microsoft\\Windows\\RemovableStorageDevices");
  if ( IopOpenRegistryKey(&Handle, 0LL, &v2, 0x20019u, 0) >= 0 )
  {
    if ( IopGetRegistryValue(Handle, DestinationString.Buffer, 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
      }
      ExFreePoolWithTag(P, 0);
    }
    ZwClose(Handle);
  }
  return v0;
}
