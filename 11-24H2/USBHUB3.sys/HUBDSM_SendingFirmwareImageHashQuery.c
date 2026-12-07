/*
 * XREFs of HUBDSM_SendingFirmwareImageHashQuery
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_SendingFirmwareImageHashQuery(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v4; // [rsp+28h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 960);
  *(_QWORD *)(v1 + 408) = 0LL;
  *(_WORD *)(v1 + 414) = 32;
  *(_DWORD *)(v1 + 408) = 72320;
  v2 = HUBMISC_ControlTransfer(
         *(_QWORD *)v1,
         *(_QWORD *)(v1 + 24),
         v1,
         (_QWORD *)(v1 + 256),
         (__int64)HUBDTX_ControlTransferComplete,
         v1 + 1740,
         32,
         1,
         *(_BYTE *)(v1 + 1520));
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v4) = v2;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x37u,
        &WPP_8d942a446ee73fbe0ddbce9c983ce144_Traceguids,
        v4);
    }
    HUBSM_AddEvent(v1 + 512, 4004);
  }
  return 1000LL;
}
