/*
 * XREFs of ?ndisMValidatePMWakePacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisMEvaluateMagicPacketWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 *     ?ndisMUpdateNameOnPMWakePacket@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 *     McTemplateK0jqbr1_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

bool __fastcall ndisMValidatePMWakePacket(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  _DWORD *StatusBuffer; // rax
  unsigned int v4; // edx
  struct _NDIS_PM_WAKE_PACKET *v6; // rbx
  unsigned int Size; // eax
  __int64 SavedPacketOffset; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 v12; // r9
  int MessageGuid; // [rsp+20h] [rbp-18h]

  StatusBuffer = a2->StatusBuffer;
  v4 = StatusBuffer[4];
  if ( !v4 )
  {
    return !StatusBuffer[3];
  }
  if ( v4 < 0x9C )
  {
    return 0;
  }
  v6 = (struct _NDIS_PM_WAKE_PACKET *)((char *)StatusBuffer + (unsigned int)StatusBuffer[3]);
  if ( v6->Header.Type != 0x80
    || v6->Header.Revision != 1
    || (Size = v6->Header.Size, (unsigned __int16)Size < 0x9Cu)
    || Size > v4 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v12 = 136;
LABEL_22:
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      v12,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1);
    return 0;
  }
  if ( !v6->Flags )
  {
    SavedPacketOffset = v6->SavedPacketOffset;
    if ( (SavedPacketOffset & 7) == 0 )
    {
      if ( (unsigned int)SavedPacketOffset <= v4
        && (struct _NDIS_PM_WAKE_PACKET *)((char *)v6 + SavedPacketOffset) >= v6 )
      {
        v9 = SavedPacketOffset + v6->SavedPacketSize;
        if ( v9 >= (unsigned int)SavedPacketOffset && v9 <= v4 )
        {
          ndisMUpdateNameOnPMWakePacket(a1, v6);
          ndisMEvaluateMagicPacketWake((_LIST_ENTRY *)a1, v6);
          if ( v6->SavedPacketSize >= 0x80 && (byte_1C00F7645 & 0x20) != 0 )
          {
            McTemplateK0jqbr1_EtwWriteTransfer(
              v11,
              v10,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              MessageGuid,
              (__int64)v6 + v6->SavedPacketOffset);
          }
          return 1;
        }
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = 137;
        goto LABEL_22;
      }
    }
  }
  return 0;
}
