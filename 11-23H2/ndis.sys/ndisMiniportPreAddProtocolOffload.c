/*
 * XREFs of ?ndisMiniportPreAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreAddPMProtocolOffload@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisComparePMProtocolOffloads@@YAEPEAU_NDIS_PM_PROTOCOL_OFFLOAD@@0@Z
 *     ?ndisCreatePMProtocolOffloadEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PROTOCOL_OFFLOAD@@K@Z
 *     ?ndisGetNewPatternEntryId@@YAKPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIsPMProtocolOffloadSupported@@YAEW4_NDIS_PM_PROTOCOL_OFFLOAD_TYPE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPMPatternIdExist@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qdL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMiniportPreAddProtocolOffload(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  _SINGLE_LIST_ENTRY *v5; // rdi
  struct _NDIS_PM_PROTOCOL_OFFLOAD *InformationBuffer; // rbp
  __int64 v9; // rdx
  _SINGLE_LIST_ENTRY *OidSourceHandle; // rax
  struct _SINGLE_LIST_ENTRY *p_PMProtocolOffloadList; // rcx
  _SINGLE_LIST_ENTRY *v12; // r12
  _SINGLE_LIST_ENTRY *Next; // rsi
  _SINGLE_LIST_ENTRY *i; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *PMProtocolOffloadEntry; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v16; // r9
  unsigned int ProtocolOffloadId; // eax
  char v19[8]; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]

  v3 = 0;
  v5 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x5Cu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2);
  }
  InformationBuffer = (struct _NDIS_PM_PROTOCOL_OFFLOAD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  *a3 = 1;
  if ( ndisIsPMProtocolOffloadSupported(InformationBuffer->ProtocolOffloadType, a1) )
  {
    OidSourceHandle = (_SINGLE_LIST_ENTRY *)ndisGetOidSourceHandle(a2);
    p_PMProtocolOffloadList = &a1->PMProtocolOffloadList;
    v12 = OidSourceHandle;
    Next = a1->PMProtocolOffloadList.Next;
    if ( Next )
    {
      while ( 1 )
      {
        v5 = Next;
        if ( ndisComparePMProtocolOffloads((struct _NDIS_PM_PROTOCOL_OFFLOAD *)&Next[6], InformationBuffer) )
        {
          break;
        }
        Next = Next->Next;
        if ( !Next )
        {
          v5 = 0LL;
          goto LABEL_9;
        }
      }
      for ( i = Next + 1; i; i = i->Next )
      {
        if ( i[2].Next == v12 )
        {
          v3 = -1073676267;
          goto LABEL_32;
        }
      }
LABEL_9:
      p_PMProtocolOffloadList = &a1->PMProtocolOffloadList;
    }
    if ( (InformationBuffer->Flags & 1) != 0
      && ((v9 = InformationBuffer->ProtocolOffloadId, (unsigned int)v9 < 0xFFFF)
       || ndisPMPatternIdExist(p_PMProtocolOffloadList, v9)) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = v9;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x5Du,
          (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
          *(_QWORD *)v19);
      }
      v3 = -1073676267;
    }
    else
    {
      PMProtocolOffloadEntry = ndisCreatePMProtocolOffloadEntry(InformationBuffer, a2->PortNumber);
      v16 = PMProtocolOffloadEntry;
      if ( PMProtocolOffloadEntry )
      {
        PMProtocolOffloadEntry->Source = v12;
        a1->OidContext = PMProtocolOffloadEntry;
        if ( (InformationBuffer->Flags & 1) != 0 )
        {
          ProtocolOffloadId = InformationBuffer->ProtocolOffloadId;
        }
        else if ( v5 )
        {
          ProtocolOffloadId = HIDWORD(v5[24].Next);
        }
        else
        {
          ProtocolOffloadId = ndisGetNewPatternEntryId(&a1->PMProtocolOffloadList);
        }
        InformationBuffer->ProtocolOffloadId = ProtocolOffloadId;
        v16->WoLPattern.PatternId = ProtocolOffloadId;
        v16->Id = ProtocolOffloadId;
        if ( v5 )
        {
          *a3 = 1;
          v16->DupLink.Next = v5 + 1;
        }
        else
        {
          *a3 = 0;
        }
      }
      else
      {
        v3 = -1073741670;
      }
    }
  }
  else
  {
    v3 = -1073741637;
  }
LABEL_32:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = *a3;
    WPP_RECORDER_SF_qdL(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      0xBu,
      0x5Eu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      v20,
      v3);
  }
  return v3;
}
