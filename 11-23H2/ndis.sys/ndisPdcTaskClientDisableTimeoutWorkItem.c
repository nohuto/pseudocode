/*
 * XREFs of ?ndisPdcTaskClientDisableTimeoutWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisPowerSaveClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     PdcTaskClientRequest
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPdcTaskClientDisableTimeoutWorkItem(struct _NDIS_WORK_ITEM *a1, void *a2)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x81u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a2);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x82u,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        a2);
    }
  }
  PdcTaskClientRequest(*((_QWORD *)a2 + 686), 0);
  ndisPowerSaveClearStop((struct _NDIS_MINIPORT_BLOCK *)a2, 12);
  _InterlockedExchange((volatile __int32 *)a2 + 1426, 0);
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a2, 0x13u);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x83u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a2);
  }
}
