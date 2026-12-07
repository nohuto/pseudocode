/*
 * XREFs of ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClonePMPatternList@@YAHPEAU_SINGLE_LIST_ENTRY@@0@Z
 *     ?ndisCreatePMRejectWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_SINGLE_LIST_ENTRY@@H@Z
 *     ?ndisGetPMProtocolOffloadSize@@YAIPEAU_NDIS_PM_PROTOCOL_OFFLOAD@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisRemovePMLowestPriorityEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@K@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqD
 */

__int64 __fastcall ndisPMAddProtocolOffload(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3)
{
  struct _NDIS_PACKET_PATTERN_ENTRY *Next; // rbx
  char v7; // r12
  unsigned int SetMiniport; // eax
  unsigned int v9; // r14d
  int v10; // eax
  KIRQL v11; // dl
  int v12; // esi
  struct _NDIS_PACKET_PATTERN_ENTRY *v13; // rax
  __int64 v14; // r11
  unsigned int PortNumber; // eax
  int v16; // eax
  struct _NDIS_PACKET_PATTERN_ENTRY *v17; // rsi
  unsigned int v18; // eax
  UINT PMProtocolOffloadSize; // eax
  unsigned __int16 v20; // r9
  UCHAR v21; // dl
  __int64 v22; // rdx
  _QWORD *v23; // rbx
  void *v24; // rcx
  _QWORD *v25; // rsi
  struct _NDIS_FILTER_BLOCK *v27; // [rsp+28h] [rbp-D8h]
  struct _NDIS_FILTER_BLOCK *v28; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  struct _NDIS_OID_REQUEST v31; // [rsp+60h] [rbp-A0h] BYREF

  memset(&v31, 0, 0xF8uLL);
  P = 0LL;
  Next = 0LL;
  v7 = 0;
  NewIrql[0] = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x61u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2,
      a3);
  }
  ndisWaitForKernelObject(&a1->PMOffloadSemaphore);
  do
  {
    *(_DWORD *)&a3->NdisReserved[16] |= 0x2000000u;
    SetMiniport = ndisQuerySetMiniportEx(a1, 0LL, a3, 0, 0LL, a2);
    v9 = SetMiniport;
    if ( SetMiniport != -1071439868 && SetMiniport != -1073741670 )
    {
      if ( !SetMiniport || *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v20 = 98;
      LODWORD(v27) = SetMiniport;
      goto LABEL_20;
    }
    if ( v7 )
    {
      goto LABEL_9;
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
    v10 = ndisClonePMPatternList(a1->PMProtocolOffloadList.Next, (struct _SINGLE_LIST_ENTRY *)&P);
    v11 = NewIrql[0];
    a1->MiniportThread = 0LL;
    v12 = v10;
    KeReleaseSpinLock(&a1->Lock, v11);
    if ( v12 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v20 = 99;
      LODWORD(v27) = v12;
LABEL_20:
      v21 = 2;
      goto LABEL_21;
    }
    v7 = 1;
LABEL_9:
    v13 = ndisRemovePMLowestPriorityEntry(
            (struct _SINGLE_LIST_ENTRY *)&P,
            *((_DWORD *)a3->DATA.QUERY_INFORMATION.InformationBuffer + 2));
    if ( !v13 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v20 = 100;
      LODWORD(v27) = *(_DWORD *)(v14 + 8);
      v21 = 4;
LABEL_21:
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        v21,
        0xEu,
        v20,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        v27);
      goto LABEL_15;
    }
    v13->Link.Next = &Next->Link;
    Next = v13;
    memset(&v31, 0, 0xF8uLL);
    *(_DWORD *)&v31.NdisReserved[16] |= 8u;
    *(_QWORD *)&v31.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v31.NdisReserved[96]);
    v31.Header = (NDIS_OBJECT_HEADER)15466902;
    v31.DATA.QUERY_INFORMATION.Oid = -50265841;
    v31.RequestType = NdisRequestSetInformation;
    PortNumber = Next->PortNumber;
    *(_DWORD *)&v31.NdisReserved[16] |= 0x1800000u;
    v31.PortNumber = PortNumber;
    v31.DATA.QUERY_INFORMATION.InformationBuffer = &Next->Id;
    v31.DATA.QUERY_INFORMATION.InformationBufferLength = 4;
    v16 = ndisQuerySetMiniportEx(a1, 0LL, &v31, 0, 0LL, a2);
  }
  while ( !v16 );
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = v16;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x65u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v28);
  }
  while ( 1 )
  {
    v17 = Next;
    Next = (struct _NDIS_PACKET_PATTERN_ENTRY *)Next->Link.Next;
    memset(&v31, 0, 0xF8uLL);
    *(_DWORD *)&v31.NdisReserved[16] |= 8u;
    *(_QWORD *)&v31.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v31.NdisReserved[96]);
    v31.Header = (NDIS_OBJECT_HEADER)15466902;
    v31.DATA.QUERY_INFORMATION.Oid = -50265843;
    v31.RequestType = NdisRequestSetInformation;
    v18 = v17->PortNumber;
    v31.DATA.QUERY_INFORMATION.InformationBuffer = &v17->48;
    v31.PortNumber = v18;
    PMProtocolOffloadSize = ndisGetPMProtocolOffloadSize((struct _NDIS_PM_PROTOCOL_OFFLOAD *)&v17->48);
    *(_DWORD *)&v31.NdisReserved[16] |= 0x1800000u;
    v31.DATA.QUERY_INFORMATION.InformationBufferLength = PMProtocolOffloadSize;
    if ( (unsigned int)ndisQuerySetMiniportEx(a1, 0LL, &v31, 0, 0LL, a2) )
    {
      break;
    }
    ExFreePoolWithTag(v17, 0);
LABEL_15:
    if ( !Next )
    {
      goto LABEL_28;
    }
  }
  v17->Link.Next = &Next->Link;
  Next = v17;
LABEL_28:
  KeReleaseSemaphore(&a1->PMOffloadSemaphore, 0, 1, 0);
  ndisCreatePMRejectWorkItem((_LIST_ENTRY *)a1, (_LIST_ENTRY *)Next, 1073938514);
  v23 = P;
  if ( P )
  {
    do
    {
      v24 = v23;
      v25 = v23;
      if ( v23 )
      {
        v25 = (_QWORD *)*v23;
        v23 = (_QWORD *)*v23;
      }
      ExFreePoolWithTag(v24, 0);
    }
    while ( v25 );
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqD(
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      0xBu,
      0x66u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2,
      a3,
      v9);
  }
  return v9;
}
