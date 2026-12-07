/*
 * XREFs of ?ndisMiniportPreAddWoLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPrePMAddWOLPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisCompareWoLPatterns@@YAEPEAU_NDIS_PM_WOL_PATTERN@@0@Z
 *     ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 *     ?ndisGetNewPatternEntryId@@YAKPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIsWoLPacketTypeSupported@@YAEW4_NDIS_PM_WOL_PACKET@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPMPatternIdExist@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qdL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMiniportPreAddWoLPattern(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  _SINGLE_LIST_ENTRY *v5; // rdi
  struct _NDIS_PM_WOL_PATTERN *InformationBuffer; // rbp
  __int64 PatternId; // rdx
  int v10; // r8d
  _SINGLE_LIST_ENTRY *OidSourceHandle; // rax
  _SINGLE_LIST_ENTRY *Next; // rsi
  _SINGLE_LIST_ENTRY *v13; // rsi
  _SINGLE_LIST_ENTRY *v14; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *WoLPatternEntry; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v16; // r9
  int Next_high; // eax
  _NDIS_PM_WOL_PACKET WoLPacketType; // eax
  char v20[8]; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+30h] [rbp-38h]
  _SINGLE_LIST_ENTRY *v22; // [rsp+78h] [rbp+10h]

  v3 = 0;
  v5 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x38u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2);
  }
  InformationBuffer = (struct _NDIS_PM_WOL_PATTERN *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  *a3 = 1;
  if ( !ndisIsWoLPacketTypeSupported(InformationBuffer->WoLPacketType, a1)
    && (v10 != 2 || (unsigned int)(a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp - 2) > 2) )
  {
    v3 = -1073741637;
    goto LABEL_42;
  }
  OidSourceHandle = (_SINGLE_LIST_ENTRY *)ndisGetOidSourceHandle(a2);
  v22 = OidSourceHandle;
  Next = a1->WOLPatternList.Next;
  if ( !Next )
  {
    v13 = OidSourceHandle;
LABEL_12:
    if ( (InformationBuffer->Flags & 1) != 0 )
    {
      PatternId = InformationBuffer->PatternId;
      if ( (unsigned int)PatternId < 0xFFFF || ndisPMPatternIdExist(&a1->WOLPatternList, PatternId) )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v20 = PatternId;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x39u,
            (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
            *(_QWORD *)v20);
        }
        v3 = -1073676267;
        goto LABEL_42;
      }
    }
    WoLPatternEntry = ndisCreateWoLPatternEntry(InformationBuffer, a2->PortNumber);
    v16 = WoLPatternEntry;
    if ( !WoLPatternEntry )
    {
      v3 = -1073741670;
      goto LABEL_42;
    }
    WoLPatternEntry->Source = v13;
    a1->OidContext = WoLPatternEntry;
    if ( (InformationBuffer->Flags & 1) != 0 )
    {
      Next_high = InformationBuffer->PatternId;
      goto LABEL_39;
    }
    if ( a1->MajorNdisVersion <= 6u && (a1->MajorNdisVersion != 6 || a1->MinorNdisVersion < 0x55u) )
    {
LABEL_32:
      if ( v5 )
      {
        Next_high = HIDWORD(v5[24].Next);
      }
      else
      {
        Next_high = ndisGetNewPatternEntryId(&a1->WOLPatternList);
      }
      goto LABEL_39;
    }
    WoLPacketType = InformationBuffer->WoLPacketType;
    if ( WoLPacketType == NdisPMWoLPacketMagicPacket )
    {
      Next_high = 65534;
    }
    else
    {
      if ( WoLPacketType != NdisPMWoLPacketEapolRequestIdMessage )
      {
        goto LABEL_32;
      }
      Next_high = 65533;
    }
LABEL_39:
    InformationBuffer->PatternId = Next_high;
    v16->WoLPattern.PatternId = Next_high;
    v16->Id = Next_high;
    if ( v5 )
    {
      *a3 = 1;
      v16->DupLink.Next = v5 + 1;
    }
    else
    {
      *a3 = 0;
    }
    goto LABEL_42;
  }
  while ( 1 )
  {
    v5 = Next;
    if ( ndisCompareWoLPatterns((struct _NDIS_PM_WOL_PATTERN *)&Next[6], InformationBuffer) )
    {
      break;
    }
    Next = Next->Next;
    if ( !Next )
    {
      v5 = 0LL;
LABEL_11:
      v13 = v22;
      goto LABEL_12;
    }
  }
  v14 = Next + 1;
  if ( Next == (_SINGLE_LIST_ENTRY *)-8LL )
  {
    goto LABEL_11;
  }
  v13 = v22;
  while ( v14[2].Next != v22 )
  {
    v14 = v14->Next;
    if ( !v14 )
    {
      goto LABEL_12;
    }
  }
  v3 = -1073676267;
LABEL_42:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v21) = *a3;
    WPP_RECORDER_SF_qdL(
      WPP_GLOBAL_Control->AutoLogContext,
      PatternId,
      0xBu,
      0x3Au,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      v21,
      v3);
  }
  return v3;
}
