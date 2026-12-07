/*
 * XREFs of ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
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
 *     McTemplateK0qqx_EtwWriteTransfer
 *     memset
 */

void __fastcall ndisTraceDpcEnd(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD WnodeEventItem[10]; // [rsp+30h] [rbp-58h] BYREF

  memset(WnodeEventItem, 0, 0x48uLL);
  v6 = (a1->NetLuid.Value >> 24) & 0xFFFFFF;
  HIDWORD(WnodeEventItem[5]) = 0x20000;
  WnodeEventItem[6] = __PAIR64__(a2, v6);
  *(GUID *)&WnodeEventItem[3] = EtwGuidNdisReceive;
  BYTE4(WnodeEventItem[0]) = 17;
  WnodeEventItem[7] = a3;
  LODWORD(WnodeEventItem[8]) = KeGetPcr()->Prcb.Number;
  WnodeEventItem[1] = qword_1C00F76A8;
  LOWORD(WnodeEventItem[0]) = 72;
  IoWMIWriteEvent(WnodeEventItem);
  if ( (byte_1C00F7645 & 2) != 0 )
  {
    McTemplateK0qqx_EtwWriteTransfer(v8, v7, &a1->InterfaceGuid, (a1->NetLuid.Value >> 24) & 0xFFFFFF, a2, a3);
  }
}
