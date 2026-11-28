/*
 * XREFs of PciDeviceHasBootConfiguration @ 0x1C004EF34
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 */

char __fastcall PciDeviceHasBootConfiguration(__int64 a1)
{
  char v1; // bl
  int v3; // esi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *i; // rdi
  __int16 v6; // [rsp+58h] [rbp+28h] BYREF
  int v7; // [rsp+60h] [rbp+30h]
  ULONGLONG Start; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  v6 = 0;
  v7 = 0;
  Start = 0LL;
  if ( PciKsrGetValidData(a1) && v7 == 1 )
    v6 = MEMORY[8];
  else
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
  v3 = 0;
  for ( i = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 224); ; ++i )
  {
    if ( ((i->Type - 1) & 0xF9) == 0 && i->Type != 5 )
    {
      Start = 0LL;
      if ( RtlCmDecodeMemIoResource(i, &Start) )
      {
        if ( Start && (i->Type != 1 || (v6 & 1) != 0) && (v6 & 2) != 0 )
          break;
      }
    }
    if ( (unsigned int)++v3 >= 0xD )
      return v1;
  }
  return 1;
}
