/*
 * XREFs of ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisAoAcIdleRequestConfirm@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeDevicePowerNotify@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWdmSendOidPmParametersForAoAc@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qdL
 */

__int64 __fastcall ndisRequestNicQuiet(_QWORD *Context, char a2)
{
  __int64 v2; // rsi
  POWER_STATE v5; // r14d
  unsigned int v6; // ecx
  __int64 v7; // rdx
  int v8; // edi
  unsigned int v9; // edi
  char v11[8]; // [rsp+28h] [rbp-30h]

  v2 = Context[557];
  v5.SystemState = PowerSystemSleeping3;
  ndisCancelWaitWake((struct _NDIS_MINIPORT_BLOCK *)Context);
  if ( (*((_BYTE *)Context + 124) & 0x60) == 0x60 && (v6 = *((_DWORD *)Context + 318), v6 - 2 <= 2) )
  {
    v7 = 1LL;
    if ( *(_BYTE *)(v2 + 386) )
    {
      v5.SystemState = (int)Context[159];
      ndisMInvokeDevicePowerNotify((struct _NDIS_MINIPORT_BLOCK *)Context, v6);
      ndisWdmSendOidPmParametersForAoAc((struct _NDIS_MINIPORT_BLOCK *)Context);
      v8 = ndisRequestWaitWake((struct _NDIS_MINIPORT_BLOCK *)Context, ndisNicQuietWaitWakeCallback);
      if ( v8 != 259 )
      {
        NdisUnexpectedAoAcError((struct _NDIS_MINIPORT_BLOCK *)Context, 5);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x20u,
            (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
            v8,
            Context);
        }
      }
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdL(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      0xEu,
      0x21u,
      (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
      Context,
      v7,
      *(unsigned __int8 *)(v2 + 386));
  }
LABEL_10:
  ndisUpdateMiniportCsTrafficStatistics((struct _NDIS_MINIPORT_BLOCK *)Context, 1);
  v9 = ndisRequestDeviceLowPower(
         (struct _NDIS_MINIPORT_BLOCK *)Context,
         v5,
         ndisNicQuietRequestComplete,
         Context,
         NdisMEventDx_NicQuiet);
  if ( v9 == 259 )
  {
    v9 = 0;
    if ( a2 )
    {
      ndisWaitForKernelObject((void *)(v2 + 392));
    }
  }
  else
  {
    NdisUnexpectedAoAcError((struct _NDIS_MINIPORT_BLOCK *)Context, 6);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = v9;
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x22u,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        *(_QWORD *)v11,
        Context);
    }
  }
  return v9;
}
