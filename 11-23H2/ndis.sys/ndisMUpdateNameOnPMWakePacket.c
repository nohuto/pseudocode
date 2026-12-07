/*
 * XREFs of ?ndisMUpdateNameOnPMWakePacket@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 * Callers:
 *     ?ndisMValidatePMWakePacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisMValidatePMWakePacketForMagicPacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 *     memcpy_s
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     WPP_RECORDER_SF_dqZ
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_SqZ
 */

void __fastcall ndisMUpdateNameOnPMWakePacket(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PM_WAKE_PACKET *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _SINGLE_LIST_ENTRY *Next; // rdi
  struct _NDIS_MINIPORT_AOAC *AoAc; // rcx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  a2->PatternFriendlyName.Length = 0;
  if ( ndisMValidatePMWakePacketForMagicPacket(a1, a2) )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        0xEu,
        0x7Eu,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        (char)a1,
        &a1->pAdapterInstanceName->Length);
    }
    return;
  }
  Next = a1->WOLPatternList.Next;
  if ( Next )
  {
    while ( HIDWORD(Next[24].Next) != a2->PatternId )
    {
      Next = Next->Next;
      if ( !Next )
      {
        goto LABEL_10;
      }
    }
    a2->PatternFriendlyName.Length = (unsigned __int16)Next[8].Next;
    memset(a2->PatternFriendlyName.String, 0, 0x80uLL);
    memcpy_s(a2->PatternFriendlyName.String, 0x7EuLL, (char *)&Next[8].Next + 2, LOWORD(Next[8].Next));
    AoAc = a1->AoAc;
    if ( AoAc )
    {
      *((_DWORD *)AoAc + 269) = Next[5].Next;
    }
  }
LABEL_10:
  if ( a2->PatternId == 131073 )
  {
    if ( !Next )
    {
LABEL_13:
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v4,
          v5,
          v6,
          MessageGuid,
          a2->PatternId,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      return;
    }
  }
  else if ( !Next )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_13;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_SqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v4,
      v5,
      v6,
      MessageGuid,
      a2->PatternFriendlyName.String,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
}
