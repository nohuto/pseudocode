/*
 * XREFs of PtClientReservePortRange @ 0x1C00E103A
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058638 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065798 (InetAcquireWildcardPortUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1C013DE08 (AcquirePortReservationWithFlags.c)
 *     SelectPortFromRange @ 0x1C013F900 (SelectPortFromRange.c)
 * Callees:
 *     PtLocalClientReservePortRange @ 0x1C00E11FA (PtLocalClientReservePortRange.c)
 *     WPP_SF_DDDD @ 0x1C01AC53C (WPP_SF_DDDD_ea_1C01AC53C.c)
 *     WPP_SF_DDDdid @ 0x1C01CC7C8 (WPP_SF_DDDdid.c)
 *     FseProcessPortReserveRequest @ 0x1C01D08A4 (FseProcessPortReserveRequest.c)
 */

__int64 __fastcall PtClientReservePortRange(unsigned __int16 *a1, _QWORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx

  if ( !a2 || !a3 )
    return (unsigned int)-1073741811;
  *a2 = 0LL;
  *a3 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      *((unsigned int *)a1 + 1),
      *a1,
      a1[1],
      *((_DWORD *)a1 + 2));
  switch ( g_PortTrackerMode )
  {
    case 0:
      break;
    case 1:
    case 2:
      goto LABEL_16;
    case 3:
      v7 = PtLocalClientReservePortRange(a1, a2, a3);
      goto LABEL_19;
    case 4:
LABEL_16:
      v8 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
      if ( *(_BYTE *)(v8 + 64) )
      {
        v6 = -1073741431;
        goto LABEL_12;
      }
      v7 = FseProcessPortReserveRequest(a1, v8, a2, a3);
LABEL_19:
      v6 = v7;
      goto LABEL_12;
  }
  v6 = -1073741661;
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDdid(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a1[1],
      *a1,
      *((unsigned int *)a1 + 1),
      *a1,
      a1[1],
      v6,
      *a2,
      (unsigned __int16)*a3);
  return v6;
}
