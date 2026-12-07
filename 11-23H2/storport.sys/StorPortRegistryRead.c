/*
 * XREFs of StorPortRegistryRead
 * Callers:
 *     <none>
 * Callees:
 *     PortBuildRegKeyName
 *     PortMiniportRegistryRead
 *     RaidpPortGetAdapter
 *     StorpPortRegistryValidate
 */

char __fastcall StorPortRegistryRead(
        PVOID VirtualAddress,
        PCSZ SourceString,
        int a3,
        int a4,
        __int64 a5,
        unsigned int *a6)
{
  _DWORD *Adapter; // rax
  _DWORD *v11; // rdi
  __int64 v12; // r14
  int v13; // edx
  __int64 v14; // r11
  unsigned int v15; // eax
  char v16; // si
  int v17; // eax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING Destination; // [rsp+30h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  Destination = 0LL;
  UnicodeString = 0LL;
  if ( KeGetCurrentIrql()
    || !MmIsAddressValid(VirtualAddress)
    || (Adapter = RaidpPortGetAdapter((__int64)VirtualAddress)) == 0LL )
  {
    *a6 = 0;
    return 0;
  }
  v11 = Adapter + 486;
  v12 = *((_QWORD *)Adapter + 2);
  if ( !StorpPortRegistryValidate((__int64)(Adapter + 486), a5, a6) )
  {
    return 0;
  }
  v15 = *a6;
  v11[13] = v13 - v11[8];
  v16 = 0;
  v11[11] = v15;
  *a6 = 0;
  if ( PortBuildRegKeyName((PCUNICODE_STRING)(v12 + 40), &Destination, *(_DWORD *)(v14 + 56), a3) >= 0 )
  {
    DestinationString = 0LL;
    RtlInitAnsiString(&DestinationString, SourceString);
    if ( RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u) >= 0 )
    {
      v17 = PortMiniportRegistryRead((__int64)&Destination, (__int64)&UnicodeString, a4, (__int64)v11);
      if ( v17 < 0 )
      {
        if ( v17 == -1073741789 )
        {
          *a6 = v11[12];
        }
        else
        {
          *a6 = 0;
        }
      }
      else
      {
        v16 = 1;
        *a6 = v11[11];
      }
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
  return v16;
}
