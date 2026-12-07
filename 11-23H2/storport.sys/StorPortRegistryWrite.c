/*
 * XREFs of StorPortRegistryWrite
 * Callers:
 *     <none>
 * Callees:
 *     PortBuildRegKeyName
 *     PortMiniportRegistryWrite
 *     RaidpPortGetAdapter
 *     StorpPortRegistryValidate
 */

bool __fastcall StorPortRegistryWrite(PVOID VirtualAddress, PCSZ SourceString, int a3, ULONG a4, __int64 a5, int a6)
{
  bool v10; // bl
  _DWORD *Adapter; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rsi
  int v14; // edx
  __int64 v15; // r11
  int v16; // eax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING Destination; // [rsp+30h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  Destination = 0LL;
  UnicodeString = 0LL;
  v10 = 0;
  if ( KeGetCurrentIrql() )
  {
    return 0;
  }
  if ( !MmIsAddressValid(VirtualAddress) )
  {
    return 0;
  }
  Adapter = RaidpPortGetAdapter((__int64)VirtualAddress);
  if ( !Adapter )
  {
    return 0;
  }
  v12 = Adapter + 486;
  v13 = *((_QWORD *)Adapter + 2);
  if ( !StorpPortRegistryValidate((__int64)(Adapter + 486), a5, (unsigned int *)&a6) )
  {
    return 0;
  }
  v16 = a6;
  v12[13] = v14 - v12[8];
  v12[11] = v16;
  if ( PortBuildRegKeyName((PCUNICODE_STRING)(v13 + 40), &Destination, *(_DWORD *)(v15 + 56), a3) >= 0 )
  {
    DestinationString = 0LL;
    RtlInitAnsiString(&DestinationString, SourceString);
    if ( RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u) >= 0 )
    {
      v10 = PortMiniportRegistryWrite((__int64)&Destination, (__int64)&UnicodeString, a4, (__int64)v12) >= 0;
    }
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Destination.Buffer )
  {
    RtlFreeUnicodeString(&Destination);
  }
  return v10;
}
