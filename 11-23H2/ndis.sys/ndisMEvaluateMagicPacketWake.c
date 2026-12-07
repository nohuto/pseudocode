/*
 * XREFs of ?ndisMEvaluateMagicPacketWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 * Callers:
 *     ?ndisMValidatePMWakePacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisCreatePMPdcTaskClientWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMValidatePMWakePacketForMagicPacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 */

void __fastcall ndisMEvaluateMagicPacketWake(_LIST_ENTRY *a1, struct _NDIS_PM_WAKE_PACKET *a2)
{
  if ( ndisAcOnLine
    && a1[278].Blink
    && !LODWORD(a1[29].Flink)
    && HIDWORD(a1[356].Blink) == 1
    && a1[343].Flink
    && !LODWORD(a1[356].Blink) )
  {
    if ( ndisMValidatePMWakePacketForMagicPacket((struct _NDIS_MINIPORT_BLOCK *)a1, a2) )
    {
      ndisCreatePMPdcTaskClientWorkItem(a1);
    }
  }
}
