/*
 * XREFs of PciDeviceHasBootConfiguration
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciKsrGetValidData
 *     PciReadDeviceConfig
 */

char __fastcall PciDeviceHasBootConfiguration(__int64 a1)
{
  char v1; // bl
  int v3; // esi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *i; // rdi
  __int64 v6; // [rsp+20h] [rbp-10h] BYREF
  __int16 v7; // [rsp+58h] [rbp+28h] BYREF
  int v8; // [rsp+60h] [rbp+30h] BYREF
  ULONGLONG Start; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0;
  v7 = 0;
  v6 = 0LL;
  v8 = 0;
  Start = 0LL;
  if ( PciKsrGetValidData(a1, &v6, &v8) && v8 == 1 )
  {
    v7 = *(_WORD *)(v6 + 8);
  }
  else
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
  }
  v3 = 0;
  for ( i = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 224); ; ++i )
  {
    if ( ((i->Type - 1) & 0xF9) == 0 && i->Type != 5 )
    {
      Start = 0LL;
      if ( RtlCmDecodeMemIoResource(i, &Start) )
      {
        if ( Start && (i->Type != 1 || (v7 & 1) != 0) && (v7 & 2) != 0 )
        {
          break;
        }
      }
    }
    if ( (unsigned int)++v3 >= 0xD )
    {
      return v1;
    }
  }
  return 1;
}
