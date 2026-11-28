/*
 * XREFs of PtClientReservePortRange @ 0x1C00E1D7A
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1C013E928 (AcquirePortReservationWithFlags.c)
 *     SelectPortFromRange @ 0x1C0140420 (SelectPortFromRange.c)
 * Callees:
 *     PtLocalClientReservePortRange @ 0x1C00E1F3A (PtLocalClientReservePortRange.c)
 *     WPP_SF_DDDD @ 0x1C01AD3EC (WPP_SF_DDDD_ea_1C01AD3EC.c)
 *     WPP_SF_DDDdid @ 0x1C01CD678 (WPP_SF_DDDdid.c)
 *     FseProcessPortReserveRequest @ 0x1C01D18F4 (FseProcessPortReserveRequest.c)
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
