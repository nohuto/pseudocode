/*
 * XREFs of ?ndisCheckForHangSupported@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisQueryStatisticsOids
 * Callees:
 *     <none>
 */

bool __fastcall ndisCheckForHangSupported(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax

  DriverHandle = a1->DriverHandle;
  if ( a1->MajorNdisVersion >= 6u )
  {
    return DriverHandle->MiniportDriverCharacteristics.CheckForHangHandlerEx
        && DriverHandle->MiniportDriverCharacteristics.ResetHandlerEx;
  }
  if ( !DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler )
  {
    return 0;
  }
  return DriverHandle->MiniportCharacteristics.Ndis50Chars.CheckForHangHandler != 0LL;
}
