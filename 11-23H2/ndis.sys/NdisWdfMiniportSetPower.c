/*
 * XREFs of NdisWdfMiniportSetPower
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 *     ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 */

void __fastcall NdisWdfMiniportSetPower(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, unsigned __int32 a3)
{
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // dx

  if ( !a2 )
  {
    if ( a3 == 1 )
    {
      v7 = 25;
    }
    else
    {
      if ( a3 != 2 && a3 - 3 > 1 )
      {
        goto LABEL_20;
      }
      v7 = 26;
    }
    ndisLogMiniportEvent(a1, v7);
    goto LABEL_20;
  }
  if ( a2 == 2 || a2 == 3 || a2 == 4 || a2 - 5 <= 1 )
  {
    if ( a3 == 1 )
    {
      v6 = 27;
      goto LABEL_11;
    }
    if ( a3 == 2 || a3 - 3 <= 1 )
    {
      v6 = 28;
LABEL_11:
      ndisLogMiniportEvent(a1, v6);
    }
  }
  if ( a2 - 2 <= 4 )
  {
    ndisWdfNotifySystemPower((__int64)a1, a2, a3);
  }
LABEL_20:
  ndisWdfNotifyDevicePower(a1, a2, a3);
  if ( a3 == 1 && a2 - 2 <= 1 )
  {
    if ( a1->SelectiveSuspend )
    {
      ndisSelectiveSuspendClearStop(a1, 6);
    }
  }
}
