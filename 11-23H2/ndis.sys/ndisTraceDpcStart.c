/*
 * XREFs of ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMTimerDpcX@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMWakeUpDpc@@YAXPEAX000@Z
 *     ?ndisMWakeUpDpcX@@YAXPEAX000@Z
 *     ndisInterruptDpc
 *     ndisMDpc
 *     ndisMDpcX
 *     ndisMiniportDpc
 *     ndisMTimerObjectDpc
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer
 *     memset
 */

void __fastcall ndisTraceDpcStart(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-58h]
  _QWORD WnodeEventItem[8]; // [rsp+30h] [rbp-48h] BYREF

  memset(WnodeEventItem, 0, sizeof(WnodeEventItem));
  v4 = (a1->NetLuid.Value >> 24) & 0xFFFFFF;
  HIDWORD(WnodeEventItem[5]) = 0x20000;
  WnodeEventItem[6] = __PAIR64__(a2, v4);
  *(GUID *)&WnodeEventItem[3] = EtwGuidNdisReceive;
  BYTE4(WnodeEventItem[0]) = 21;
  LODWORD(WnodeEventItem[7]) = KeGetPcr()->Prcb.Number;
  WnodeEventItem[1] = qword_1C00F76A8;
  LOWORD(WnodeEventItem[0]) = 64;
  IoWMIWriteEvent(WnodeEventItem);
  if ( (byte_1C00F7645 & 2) != 0 )
  {
    LODWORD(v6) = a2;
    McTemplateK0qq_EtwWriteTransfer(v5, &DpcStart, &a1->InterfaceGuid, (a1->NetLuid.Value >> 24) & 0xFFFFFF, v6);
  }
}
