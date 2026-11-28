/*
 * XREFs of PtClientReservePortRange @ 0x1C01C3D48
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1C012A3F8 (AcquirePortReservationWithFlags.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 * Callees:
 *     PtLocalClientReservePortRange @ 0x1C00D1112 (PtLocalClientReservePortRange.c)
 *     WPP_SF_DDDD @ 0x1C019E128 (WPP_SF_DDDD_ea_1C019E128.c)
 *     WPP_SF_DDDdid @ 0x1C01C4090 (WPP_SF_DDDdid.c)
 *     FseProcessPortReserveRequest @ 0x1C01C819C (FseProcessPortReserveRequest.c)
 */

__int64 __fastcall PtClientReservePortRange(unsigned __int16 *a1, _QWORD *a2, unsigned __int16 *a3)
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
      0x12u,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      *((_DWORD *)a1 + 1),
      *a1,
      a1[1],
      *((_DWORD *)a1 + 2));
  if ( g_PortTrackerMode <= 0 )
    goto LABEL_10;
  if ( g_PortTrackerMode <= 2 )
    goto LABEL_15;
  if ( g_PortTrackerMode == 3 )
  {
    v7 = PtLocalClientReservePortRange((__int64)a1, a2, a3);
    goto LABEL_18;
  }
  if ( g_PortTrackerMode == 4 )
  {
LABEL_15:
    v8 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v8 + 64) )
    {
      v6 = -1073741431;
      goto LABEL_11;
    }
    v7 = FseProcessPortReserveRequest(a1, v8, a2, a3);
LABEL_18:
    v6 = v7;
    goto LABEL_11;
  }
LABEL_10:
  v6 = -1073741661;
LABEL_11:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDdid(*((_QWORD *)WPP_GLOBAL_Control + 3), a1[1], *a1, *((unsigned int *)a1 + 1), *a1, a1[1], v6, *a2, *a3);
  return v6;
}
