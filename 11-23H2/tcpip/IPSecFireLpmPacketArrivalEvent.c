/*
 * XREFs of IPSecFireLpmPacketArrivalEvent @ 0x1C01A8608
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C01A8718 (IPsecCopy5TupleToEventHeader.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C025DAC0 (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPSecFireLpmPacketArrivalEvent(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  _BYTE v8[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[30]; // [rsp+60h] [rbp-A0h] BYREF
  int v10; // [rsp+170h] [rbp+70h] BYREF
  int v11; // [rsp+178h] [rbp+78h] BYREF
  int v12; // [rsp+17Ch] [rbp+7Ch]

  memset(v8, 0, sizeof(v8));
  memset(v9, 0, 0xE0uLL);
  v12 = 16;
  v11 = 1;
  v6 = NetioPdcActivateNetwork(&v11, 0LL, 3LL);
  if ( v6 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f33aab51a90d39a6e818806a369c04b5_Traceguids, v6);
  }
  IPSecGetFilterFromSadbSa(a1, v8);
  IPsecCopy5TupleToEventHeader(v8, 1LL, v9);
  v9[18] = &v10;
  LODWORD(v9[17]) = 10;
  v10 = a3;
  return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v9, a2, 0LL);
}
