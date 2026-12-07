/*
 * XREFs of ndisIfWriteRegistry
 * Callers:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     NdisIfFreeNetLuidIndex
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ndisIfWriteRegistry(__int64 a1)
{
  ULONG v2; // ecx
  unsigned __int32 RegistryKey; // ebx
  UNICODE_STRING Destination; // [rsp+30h] [rbp-29h] BYREF
  int ValueData; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING String; // [rsp+48h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-1h] BYREF
  char v9; // [rsp+68h] [rbp+Fh] BYREF

  *(_QWORD *)&String.Length = 2621440LL;
  *(_QWORD *)&Destination.Length = 0LL;
  v2 = *(unsigned __int16 *)(a1 + 16);
  Destination.Buffer = 0LL;
  ValueData = 0;
  String.Buffer = (wchar_t *)&v9;
  DestinationString = 0LL;
  if ( RtlIntegerToUnicodeString(v2, 0xAu, &String) )
  {
    RegistryKey = -1073741670;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"Ndis\\IfTypes\\");
    Destination.Length = 0;
    Destination.MaximumLength = String.Length + DestinationString.Length + 4;
    Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '  DN');
    if ( !Destination.Buffer )
    {
      return (unsigned __int32)-1073741670;
    }
    RtlCopyUnicodeString(&Destination, &DestinationString);
    RtlAppendUnicodeStringToString(&Destination, &String);
    if ( !RtlCheckRegistryKey(1u, Destination.Buffer)
      || (RegistryKey = RtlCreateRegistryKey(1u, Destination.Buffer)) == 0 )
    {
      ValueData = *(unsigned __int16 *)(a1 + 16);
      RegistryKey = RtlWriteRegistryValue(1u, Destination.Buffer, L"IfType", 4u, &ValueData, 4u);
      if ( !RegistryKey )
      {
        RegistryKey = RtlWriteRegistryValue(
                        1u,
                        Destination.Buffer,
                        L"IfUsedNetLuidIndices",
                        3u,
                        *(PVOID *)(a1 + 56),
                        *(_DWORD *)(a1 + 40));
      }
    }
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  return RegistryKey;
}
