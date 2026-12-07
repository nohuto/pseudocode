/*
 * XREFs of InitializeDynamicPartitioningPolicy
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

NTSTATUS __fastcall InitializeDynamicPartitioningPolicy(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  char IsAnyHypervisorPresent; // al
  const WCHAR *v4; // rdx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+10h] BYREF
  int v7; // [rsp+54h] [rbp+14h]
  ULONG Type; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  v7 = HIDWORD(a1);
  ResultDataSize = 0;
  Type = 0;
  Data = 0;
  result = HvlpFlags;
  DestinationString = 0LL;
  if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 4) == 0 )
  {
    IsAnyHypervisorPresent = HviIsAnyHypervisorPresent(a1, a2);
    v4 = L"Kernel-VirtualDynamicPartitioningSupported";
    if ( !IsAnyHypervisorPresent )
    {
      v4 = L"Kernel-DynamicPartitioningSupported";
    }
    RtlInitUnicodeString(&DestinationString, v4);
    result = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
    if ( result >= 0 && Data && ResultDataSize == 4 && Type == 4 )
    {
      result = MmWriteableSharedUserData;
      KeDynamicPartitioningSupported = 1;
      *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x20u;
    }
  }
  return result;
}
