/*
 * XREFs of ExpressBridgeFindPcTriggeredDevice @ 0x1C0025C70
 * Callers:
 *     ExpressBridgePcInterruptRoutine @ 0x1C0025FAC (ExpressBridgePcInterruptRoutine.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciNextBusInSegment @ 0x1C000B7E4 (PciNextBusInSegment.c)
 */

__int64 __fastcall ExpressBridgeFindPcTriggeredDevice(_QWORD *a1)
{
  _QWORD *BusInSegment; // rdi
  __int64 i; // rbx
  __int64 v3; // rcx
  int v4; // eax
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  BusInSegment = a1;
  v6 = 0;
  if ( a1 )
  {
    while ( 2 )
    {
      for ( i = BusInSegment[19]; i; i = *(_QWORD *)(i + 152) )
      {
        v3 = *(_QWORD *)(i + 200);
        if ( v3 )
        {
          v4 = *(unsigned __int16 *)(v3 + 114);
          if ( (_WORD)v4 )
          {
            PciReadDeviceConfig(*(_QWORD *)(v3 + 8), (unsigned __int8 *)&v6, v4 + 8, 2u);
            if ( (v6 & 1) != 0 )
              return i;
          }
        }
      }
      BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
      if ( BusInSegment )
        continue;
      break;
    }
  }
  return 0LL;
}
