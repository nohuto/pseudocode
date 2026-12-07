/*
 * XREFs of ?ndisPMPDCTaskClient@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetPdcTaskClientExpiryTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     PdcTaskClientRequest
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPMPDCTaskClient(_QWORD *P)
{
  __int64 v1; // rbx

  v1 = P[4];
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x84u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v1);
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 5704), 1, 0) )
  {
    if ( (int)PdcTaskClientRequest(*(_QWORD *)(v1 + 5488), 1) < 0 )
    {
      _InterlockedExchange((volatile __int32 *)(v1 + 5704), 0);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x85u,
          (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
          v1);
      }
    }
    else
    {
      ndisPowerSaveStop((struct _NDIS_MINIPORT_BLOCK *)v1, 12);
      ndisSetPdcTaskClientExpiryTimer((struct _NDIS_MINIPORT_BLOCK *)v1);
    }
  }
  ExFreePoolWithTag(P, 0);
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0x12u);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x86u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v1);
  }
}
