/*
 * XREFs of ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClonePMPatternList@@YAHPEAU_SINGLE_LIST_ENTRY@@0@Z
 *     ?ndisCreatePMRejectWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_SINGLE_LIST_ENTRY@@H@Z
 *     ?ndisGetWoLPatternSize@@YAIPEAU_NDIS_PM_WOL_PATTERN@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisRemovePMLowestPriorityEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@K@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqD
 */

__int64 __fastcall ndisPMAddWOLPattern(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3)
{
  struct _NDIS_PACKET_PATTERN_ENTRY *v6; // rbx
  char v7; // r12
  unsigned int SetMiniport; // eax
  unsigned int v9; // r14d
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  int v11; // eax
  KIRQL v12; // dl
  int v13; // esi
  struct _NDIS_PACKET_PATTERN_ENTRY *v14; // rax
  __int64 v15; // r11
  unsigned int PortNumber; // eax
  int v17; // eax
  struct _NDIS_PACKET_PATTERN_ENTRY *v18; // rsi
  unsigned int v19; // eax
  UINT WoLPatternSize; // eax
  unsigned __int16 v21; // r9
  UCHAR v22; // dl
  __int64 v23; // rdx
  _QWORD *v24; // rbx
  void *v25; // rcx
  _QWORD *v26; // rsi
  struct _NDIS_FILTER_BLOCK *v28; // [rsp+28h] [rbp-D8h]
  struct _NDIS_FILTER_BLOCK *v29; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  struct _NDIS_OID_REQUEST v32; // [rsp+60h] [rbp-A0h] BYREF

  memset(&v32, 0, 0xF8uLL);
  P = 0LL;
  v6 = 0LL;
  v7 = 0;
  NewIrql[0] = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x4Du,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2,
      a3);
  }
  ndisWaitForKernelObject(&a1->PMPatternSemaphore);
  do
  {
    *(_DWORD *)&a3->NdisReserved[16] |= 0x2000000u;
    SetMiniport = ndisQuerySetMiniportEx(a1, 0LL, a3, 0, 0LL, a2);
    v9 = SetMiniport;
    if ( SetMiniport != -1071439869 && SetMiniport != -1073741670 )
    {
      if ( !SetMiniport || *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_20;
      }
      v21 = 78;
      LODWORD(v28) = SetMiniport;
LABEL_25:
      v22 = 2;
LABEL_26:
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        0xEu,
        v21,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        v28);
      goto LABEL_20;
    }
    if ( !v7 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
      if ( a1->MajorNdisVersion > 6u || a1->MajorNdisVersion == 6 && a1->MinorNdisVersion >= 0x14u )
      {
        Next = a1->WOLPatternList.Next;
      }
      else
      {
        Next = a1->PatternList.Next;
      }
      v11 = ndisClonePMPatternList(Next, (struct _SINGLE_LIST_ENTRY *)&P);
      v12 = NewIrql[0];
      a1->MiniportThread = 0LL;
      v13 = v11;
      KeReleaseSpinLock(&a1->Lock, v12);
      if ( v13 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_20;
        }
        v21 = 79;
        LODWORD(v28) = v13;
        goto LABEL_25;
      }
      v7 = 1;
    }
    v14 = ndisRemovePMLowestPriorityEntry(
            (struct _SINGLE_LIST_ENTRY *)&P,
            *((_DWORD *)a3->DATA.QUERY_INFORMATION.InformationBuffer + 2));
    if ( !v14 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_20;
      }
      v21 = 80;
      LODWORD(v28) = *(_DWORD *)(v15 + 8);
      v22 = 4;
      goto LABEL_26;
    }
    v14->Link.Next = &v6->Link;
    v6 = v14;
    memset(&v32, 0, 0xF8uLL);
    *(_DWORD *)&v32.NdisReserved[16] |= 8u;
    *(_QWORD *)&v32.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v32.NdisReserved[96]);
    v32.Header = (NDIS_OBJECT_HEADER)15466902;
    v32.DATA.QUERY_INFORMATION.Oid = -50265845;
    v32.RequestType = NdisRequestSetInformation;
    PortNumber = v6->PortNumber;
    *(_DWORD *)&v32.NdisReserved[16] |= 0x1800000u;
    v32.PortNumber = PortNumber;
    v32.DATA.QUERY_INFORMATION.InformationBuffer = &v6->Id;
    v32.DATA.QUERY_INFORMATION.InformationBufferLength = 4;
    v17 = ndisQuerySetMiniportEx(a1, 0LL, &v32, 0, 0LL, a2);
  }
  while ( !v17 );
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = v17;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x51u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v29);
  }
  while ( 1 )
  {
    v18 = v6;
    v6 = (struct _NDIS_PACKET_PATTERN_ENTRY *)v6->Link.Next;
    memset(&v32, 0, 0xF8uLL);
    *(_DWORD *)&v32.NdisReserved[16] |= 8u;
    *(_QWORD *)&v32.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v32.NdisReserved[96]);
    v32.Header = (NDIS_OBJECT_HEADER)15466902;
    v32.DATA.QUERY_INFORMATION.Oid = -50265846;
    v32.RequestType = NdisRequestSetInformation;
    v19 = v18->PortNumber;
    v32.DATA.QUERY_INFORMATION.InformationBuffer = &v18->48;
    v32.PortNumber = v19;
    WoLPatternSize = ndisGetWoLPatternSize((struct _NDIS_PM_WOL_PATTERN *)&v18->48);
    *(_DWORD *)&v32.NdisReserved[16] |= 0x1800000u;
    v32.DATA.QUERY_INFORMATION.InformationBufferLength = WoLPatternSize;
    if ( (unsigned int)ndisQuerySetMiniportEx(a1, 0LL, &v32, 0, 0LL, a2) )
    {
      break;
    }
    ExFreePoolWithTag(v18, 0);
LABEL_20:
    if ( !v6 )
    {
      goto LABEL_33;
    }
  }
  v18->Link.Next = &v6->Link;
  v6 = v18;
LABEL_33:
  KeReleaseSemaphore(&a1->PMPatternSemaphore, 0, 1, 0);
  ndisCreatePMRejectWorkItem((_LIST_ENTRY *)a1, (_LIST_ENTRY *)v6, 1073938513);
  v24 = P;
  if ( P )
  {
    do
    {
      v25 = v24;
      v26 = v24;
      if ( v24 )
      {
        v26 = (_QWORD *)*v24;
        v24 = (_QWORD *)*v24;
      }
      ExFreePoolWithTag(v25, 0);
    }
    while ( v26 );
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqD(
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      0xBu,
      0x52u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2,
      a3,
      v9);
  }
  return v9;
}
