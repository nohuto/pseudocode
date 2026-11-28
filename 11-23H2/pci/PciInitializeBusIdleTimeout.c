/*
 * XREFs of PciInitializeBusIdleTimeout @ 0x1C0082090
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciOpenKey @ 0x1C004A1D8 (PciOpenKey.c)
 */

void __fastcall PciInitializeBusIdleTimeout(void *a1)
{
  __int64 Pool2; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+18h] BYREF
  ULONG v5; // [rsp+70h] [rbp+20h] BYREF
  ULONG v6; // [rsp+78h] [rbp+28h] BYREF

  v5 = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v6) )
  {
    RtlInitUnicodeString(&DestinationString, L"BusIdleTimeoutOverride");
    ResultLength = 0;
    Pool2 = 0LL;
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == -1073741789 )
    {
      Pool2 = ExAllocatePool2(256LL, ResultLength, 1114202960LL);
      if ( Pool2 )
      {
        if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, (PVOID)Pool2, ResultLength, &v5) >= 0
          && *(_DWORD *)(Pool2 + 4) == 11 )
        {
          PciBusIdleTimeout = *(_QWORD *)(Pool2 + 12);
        }
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( Pool2 )
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
  }
}
