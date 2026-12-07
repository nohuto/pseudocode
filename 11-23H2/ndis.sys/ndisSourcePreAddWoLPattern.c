/*
 * XREFs of ?ndisSourcePreAddWoLPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPrePMAddWOLPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisCompareWoLPatterns@@YAEPEAU_NDIS_PM_WOL_PATTERN@@0@Z
 *     ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 *     ?ndisIsWoLPacketTypeSupported@@YAEW4_NDIS_PM_WOL_PACKET@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisSourcePreAddWoLPattern(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // ebx
  struct _NDIS_PM_WOL_PATTERN *InformationBuffer; // rbp
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdx
  _SINGLE_LIST_ENTRY *Next; // rdi
  struct _NDIS_PACKET_PATTERN_ENTRY *WoLPatternEntry; // rcx
  __int64 v14; // [rsp+28h] [rbp-30h]

  v8 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x36u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a3);
  }
  InformationBuffer = (struct _NDIS_PM_WOL_PATTERN *)a3->DATA.QUERY_INFORMATION.InformationBuffer;
  *a4 = 1;
  if ( a1 )
  {
    MiniportHandle = a1->MiniportHandle;
  }
  else
  {
    MiniportHandle = a2->Miniport;
  }
  if ( ndisIsWoLPacketTypeSupported(InformationBuffer->WoLPacketType, MiniportHandle) )
  {
    if ( a1 )
    {
      Next = a1->WOLPatternList.Next;
    }
    else
    {
      Next = a2->WOLPatternList.Next;
    }
    while ( Next )
    {
      if ( ndisCompareWoLPatterns((struct _NDIS_PM_WOL_PATTERN *)&Next[6], InformationBuffer) )
      {
        v8 = -1073676267;
        goto LABEL_18;
      }
      Next = Next->Next;
    }
    WoLPatternEntry = ndisCreateWoLPatternEntry(InformationBuffer, a3->PortNumber);
    if ( WoLPatternEntry )
    {
      WoLPatternEntry->Source = *(void **)&a3->NdisReserved[32];
      *(_QWORD *)&a3->NdisReserved[88] = WoLPatternEntry;
      *a4 = 0;
    }
    else
    {
      v8 = -1073741670;
    }
  }
  else
  {
    v8 = -1073741637;
  }
LABEL_18:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = *a4;
    WPP_RECORDER_SF_LL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x37u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v14,
      v8);
  }
  return v8;
}
