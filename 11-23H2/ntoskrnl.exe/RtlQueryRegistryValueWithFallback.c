/*
 * XREFs of RtlQueryRegistryValueWithFallback
 * Callers:
 *     DifRtlQueryRegistryValueWithFallbackWrapper
 *     EtwpGetGuidSecurityDescriptor
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwQueryValueKey
 */

NTSTATUS __stdcall RtlQueryRegistryValueWithFallback(
        HANDLE PrimaryHandle,
        HANDLE FallbackHandle,
        PUNICODE_STRING ValueName,
        ULONG ValueLength,
        PULONG ValueType,
        PVOID ValueData,
        PULONG ResultLength)
{
  ULONG Length; // r15d
  ULONG *Pool2; // rdi
  int v13; // ebx
  ULONG v14; // eax
  ULONG v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0;
  if ( __PAIR128__((unsigned __int64)PrimaryHandle, (unsigned __int64)FallbackHandle) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ValueLength >= 0xFFFFFFF0 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  Length = ValueLength + 16;
  Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, ValueLength + 16, 'mltr');
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  v13 = -1073741772;
  if ( PrimaryHandle )
  {
    v13 = ZwQueryValueKey(PrimaryHandle, ValueName, KeyValuePartialInformation, Pool2, Length, &v16);
    if ( v13 != -1073741772 )
    {
      goto LABEL_8;
    }
  }
  if ( FallbackHandle )
  {
    v13 = ZwQueryValueKey(FallbackHandle, ValueName, KeyValuePartialInformation, Pool2, Length, &v16);
LABEL_8:
    if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
    {
      if ( ValueType )
      {
        *ValueType = Pool2[1];
      }
      if ( v13 >= 0 )
      {
        v14 = Pool2[2];
        if ( ValueLength < v14 )
        {
          v13 = -2147483643;
        }
        else
        {
          memmove(ValueData, Pool2 + 3, v14);
        }
      }
      *ResultLength = Pool2[2];
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  return v13;
}
