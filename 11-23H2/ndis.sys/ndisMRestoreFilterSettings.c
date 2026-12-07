/*
 * XREFs of ?ndisMRestoreFilterSettings@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@E@Z
 * Callers:
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 * Callees:
 *     ?ndisMAllocateRequest@@YAPEAU_NDIS_OID_REQUEST@@PEAXKW4_NDIS_REQUEST_TYPE@@0K@Z
 *     ?ndisMergeEncapsulations@@YAHPEAU_NDIS_OFFLOAD_ENCAPSULATION@@0@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQueueRestoreRequestsOnTop@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@IE@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqd
 */

__int64 __fastcall ndisMRestoreFilterSettings(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        unsigned __int8 a3)
{
  struct _NDIS_OID_REQUEST *v3; // rsi
  unsigned int v5; // r12d
  unsigned int v7; // ebx
  bool v8; // al
  unsigned int v9; // r15d
  _SINGLE_LIST_ENTRY *i; // rbx
  _NDIS_OPEN_BLOCK *k; // rax
  struct _NDIS_OID_REQUEST *v13; // rax
  _LIST_ENTRY *NdisReserved; // rax
  _LIST_ENTRY *Blink; // rcx
  struct _NDIS_OID_REQUEST *v16; // rax
  struct _NDIS_OID_REQUEST *v17; // rbx
  _LIST_ENTRY *v18; // rax
  _LIST_ENTRY *v19; // rbx
  _NDIS_MINIPORT_OFFLOAD *Offload; // r11
  _NDIS_OPEN_BLOCK *OpenQueue; // rbx
  char v22; // r14
  _NDIS_OPEN_OFFLOAD *v23; // rcx
  unsigned int HeaderSize; // eax
  __int64 v25; // xmm1_8
  bool v26; // zf
  unsigned int v27; // eax
  __int64 v28; // xmm0_8
  unsigned int v29; // eax
  struct _NDIS_OID_REQUEST *v30; // rax
  struct _NDIS_OID_REQUEST *v31; // rbx
  _LIST_ENTRY *v32; // rax
  _LIST_ENTRY *v33; // rbx
  unsigned int Next; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  struct _NDIS_OID_REQUEST *v38; // rax
  struct _NDIS_OID_REQUEST *v39; // r14
  _LIST_ENTRY *v40; // rax
  _LIST_ENTRY *v41; // rcx
  _SINGLE_LIST_ENTRY *j; // rbx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  struct _NDIS_OID_REQUEST *v45; // rax
  struct _NDIS_OID_REQUEST *v46; // r14
  _LIST_ENTRY *v47; // rax
  _LIST_ENTRY *v48; // rcx
  struct _NDIS_OID_REQUEST *v49; // rax
  struct _NDIS_OID_REQUEST *v50; // rbx
  _LIST_ENTRY *v51; // rax
  _LIST_ENTRY *v52; // rbx
  char v53; // r9
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v55; // rax
  char v56[8]; // [rsp+30h] [rbp-39h]
  __int64 v57; // [rsp+38h] [rbp-31h]
  unsigned __int8 v58; // [rsp+40h] [rbp-29h]
  struct _LIST_ENTRY v59; // [rsp+48h] [rbp-21h] BYREF
  int v60; // [rsp+58h] [rbp-11h] BYREF
  struct _NDIS_OFFLOAD_ENCAPSULATION v61; // [rsp+60h] [rbp-9h] BYREF

  v3 = 0LL;
  v58 = a3;
  v5 = 0;
  v7 = -1073741823;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v57) = a3;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Fu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2,
      v57);
    a3 = v58;
  }
  v8 = !a2 && !a3;
  v59.Blink = &v59;
  v59.Flink = &v59;
  if ( !v8 && !a3 )
  {
    goto LABEL_7;
  }
  if ( a1->MediaType == NdisMedium802_3 )
  {
    v60 = -1;
    v13 = ndisMAllocateRequest(a2, 0x1010Eu, NdisRequestSetInformation, &v60, 4u);
    v3 = v13;
    if ( !v13 )
    {
      goto LABEL_18;
    }
    v13->Header.Type = -106;
    v13->Header.Revision = 1;
    v13->Header.Size = 248;
    *(_DWORD *)&v13->NdisReserved[16] |= 2u;
    *(_QWORD *)&v13->NdisReserved[32] = a2;
    EtwActivityIdControl(3u, (LPGUID)&v13->NdisReserved[96]);
    if ( a2 )
    {
      ndisMReferenceOpen((__int64)a2, 6u);
      *(_DWORD *)&v3->NdisReserved[16] |= 0x200u;
    }
    else
    {
      *(_QWORD *)&v3->NdisReserved[32] = &ndisIntReqRestore;
    }
    NdisReserved = (_LIST_ENTRY *)v3->NdisReserved;
    *(_DWORD *)&v3->NdisReserved[16] |= 0x80000u;
    Blink = v59.Blink;
    if ( v59.Blink->Flink != &v59 )
    {
      goto LABEL_90;
    }
    *(_QWORD *)&v3->NdisReserved[8] = v59.Blink;
    NdisReserved->Flink = &v59;
    v5 = 1;
    Blink->Flink = NdisReserved;
    v59.Blink = (_LIST_ENTRY *)v3->NdisReserved;
  }
  if ( a1->MediaType == NdisMedium802_3 )
  {
    v16 = ndisMAllocateRequest(a2, 0x1010103u, NdisRequestSetInformation, 0LL, 0);
    v17 = v16;
    if ( !v16 )
    {
      goto LABEL_16;
    }
    v16->Header.Type = -106;
    v16->Header.Revision = 1;
    v16->Header.Size = 248;
    *(_DWORD *)&v16->NdisReserved[16] |= 2u;
    *(_QWORD *)&v16->NdisReserved[32] = a2;
    EtwActivityIdControl(3u, (LPGUID)&v16->NdisReserved[96]);
    if ( a2 )
    {
      ndisMReferenceOpen((__int64)a2, 6u);
      *(_DWORD *)&v17->NdisReserved[16] |= 0x200u;
    }
    else
    {
      *(_QWORD *)&v17->NdisReserved[32] = &ndisIntReqRestore;
    }
    *(_DWORD *)&v17->NdisReserved[16] |= 0x80000u;
    v18 = v59.Blink;
    v3 = v17;
    v19 = (_LIST_ENTRY *)v17->NdisReserved;
    if ( v59.Blink->Flink != &v59 )
    {
      goto LABEL_90;
    }
    v19->Blink = v59.Blink;
    v19->Flink = &v59;
    ++v5;
    v18->Flink = v19;
    v59.Blink = v19;
  }
  Offload = a1->Offload;
  if ( !Offload || Offload->SupportsTopOffload != 1 )
  {
    goto LABEL_7;
  }
  OpenQueue = a1->OpenQueue;
  v22 = 1;
  memset(&v61, 0, sizeof(v61));
  for ( ; OpenQueue; OpenQueue = OpenQueue->MiniportNextOpen )
  {
    v23 = OpenQueue->Offload;
    if ( v23 && v23->AlreadySetEncapsulation )
    {
      if ( v22 )
      {
        if ( v23->SetEncapsulation.Header.Type != 0xA8
          || !v23->SetEncapsulation.Header.Revision
          || v23->SetEncapsulation.Header.Size < 0x1Cu )
        {
          goto LABEL_16;
        }
        v22 = 0;
        HeaderSize = v23->SetEncapsulation.IPv6.HeaderSize;
        v25 = *(_QWORD *)&v23->SetEncapsulation.IPv6.Enabled;
        *(_OWORD *)&v61.Header.Type = *(_OWORD *)&v23->SetEncapsulation.Header.Type;
        v61.IPv6.HeaderSize = HeaderSize;
        *(_QWORD *)&v61.IPv6.Enabled = v25;
      }
      else if ( (unsigned int)ndisMergeEncapsulations(&v23->SetEncapsulation, &v61) )
      {
        goto LABEL_16;
      }
    }
  }
  if ( v61.Header.Type == 0xA8
    || (v26 = Offload->MiniportSetEncapsulation.Header.Type == 0xA8, v61.Header = (_NDIS_OBJECT_HEADER)1835432, !v26)
    || !Offload->MiniportSetEncapsulation.Header.Revision
    || Offload->MiniportSetEncapsulation.Header.Size < 0x1Cu
    || Offload->MiniportSetEncapsulation.IPv4.Enabled == 2 && Offload->MiniportSetEncapsulation.IPv6.Enabled == 2 )
  {
LABEL_7:
    v9 = a1->WakeUpEnable & 5;
    v60 = v9;
    if ( a2 )
    {
      for ( i = a2->PatternList.Next; i; i = i->Next )
      {
        if ( (struct _NDIS_OPEN_BLOCK *)i[3].Next == a2 )
        {
          Next = (unsigned int)i[7].Next;
          v35 = Next + 24;
          if ( Next + 24 < Next )
          {
            goto LABEL_16;
          }
          v36 = (unsigned int)i[8].Next;
          v37 = v36 + v35;
          if ( v37 < v36 )
          {
            goto LABEL_16;
          }
          v38 = ndisMAllocateRequest(a2, 0xFD010104, NdisRequestSetInformation, &i[6], v37);
          v39 = v38;
          if ( !v38 )
          {
            goto LABEL_16;
          }
          v38->Header.Type = -106;
          v38->Header.Revision = 1;
          v38->Header.Size = 248;
          *(_DWORD *)&v38->NdisReserved[16] |= 2u;
          *(_QWORD *)&v38->NdisReserved[32] = a2;
          EtwActivityIdControl(3u, (LPGUID)&v38->NdisReserved[96]);
          ndisMReferenceOpen((__int64)a2, 6u);
          *(_DWORD *)&v39->NdisReserved[16] |= 0x200u;
          v40 = (_LIST_ENTRY *)v39->NdisReserved;
          *(_DWORD *)&v39->NdisReserved[16] &= ~0x40000u;
          v41 = v59.Blink;
          if ( v59.Blink->Flink != &v59 )
          {
            goto LABEL_90;
          }
          *(_QWORD *)&v39->NdisReserved[8] = v59.Blink;
          v40->Flink = &v59;
          ++v5;
          v41->Flink = v40;
          v3 = v39;
          v59.Blink = (_LIST_ENTRY *)v39->NdisReserved;
        }
      }
    }
    else
    {
      for ( j = a1->PatternList.Next; j; j = j->Next )
      {
        if ( LODWORD(j[7].Next) >= 0xFFFFFFE8 )
        {
          goto LABEL_16;
        }
        v43 = (unsigned int)j[8].Next;
        v44 = v43 + LODWORD(j[7].Next) + 24;
        if ( v44 < v43 )
        {
          goto LABEL_16;
        }
        v45 = ndisMAllocateRequest(0LL, 0xFD010103, NdisRequestSetInformation, &j[6], v44);
        v46 = v45;
        if ( !v45 )
        {
          goto LABEL_16;
        }
        v45->Header.Type = -106;
        v45->Header.Revision = 1;
        v45->Header.Size = 248;
        *(_DWORD *)&v45->NdisReserved[16] |= 2u;
        *(_QWORD *)&v45->NdisReserved[32] = 0LL;
        EtwActivityIdControl(3u, (LPGUID)&v45->NdisReserved[96]);
        v3 = v46;
        *(_QWORD *)&v46->NdisReserved[32] = &ndisIntReqRestore;
        v47 = (_LIST_ENTRY *)v46->NdisReserved;
        *(_DWORD *)&v46->NdisReserved[16] |= 0xC0000u;
        v48 = v59.Blink;
        if ( v59.Blink->Flink != &v59 )
        {
          goto LABEL_90;
        }
        *(_QWORD *)&v46->NdisReserved[8] = v59.Blink;
        v47->Flink = &v59;
        ++v5;
        v48->Flink = v47;
        v59.Blink = (_LIST_ENTRY *)v46->NdisReserved;
      }
    }
    for ( k = a1->OpenQueue; k; k = k->MiniportNextOpen )
    {
      if ( a2 != k )
      {
        v9 |= k->WakeUpEnable;
        v60 = v9;
      }
    }
    if ( v9 == a1->WakeUpEnable )
    {
      goto LABEL_16;
    }
    v49 = ndisMAllocateRequest(a2, 0xFD010106, NdisRequestSetInformation, &v60, 4u);
    v50 = v49;
    if ( !v49 )
    {
      goto LABEL_16;
    }
    v49->Header.Type = -106;
    v49->Header.Revision = 1;
    v49->Header.Size = 248;
    *(_DWORD *)&v49->NdisReserved[16] |= 2u;
    *(_QWORD *)&v49->NdisReserved[32] = a2;
    EtwActivityIdControl(3u, (LPGUID)&v49->NdisReserved[96]);
    if ( a2 )
    {
      ndisMReferenceOpen((__int64)a2, 6u);
      *(_DWORD *)&v50->NdisReserved[16] |= 0x200u;
    }
    else
    {
      *(_QWORD *)&v50->NdisReserved[32] = &ndisIntReqRestore;
    }
    *(_DWORD *)&v50->NdisReserved[16] |= 0x80000u;
    v51 = v59.Blink;
    v3 = v50;
    v52 = (_LIST_ENTRY *)v50->NdisReserved;
    if ( v59.Blink->Flink == &v59 )
    {
      v52->Blink = v59.Blink;
      v52->Flink = &v59;
      ++v5;
      v51->Flink = v52;
      v59.Blink = v52;
      goto LABEL_16;
    }
LABEL_90:
    __fastfail(3u);
  }
  v27 = Offload->MiniportSetEncapsulation.IPv4.HeaderSize;
  *(_QWORD *)&v61.IPv4.Enabled = *(_QWORD *)&Offload->MiniportSetEncapsulation.IPv4.Enabled;
  v28 = *(_QWORD *)&Offload->MiniportSetEncapsulation.IPv6.Enabled;
  v61.IPv4.HeaderSize = v27;
  v29 = Offload->MiniportSetEncapsulation.IPv6.HeaderSize;
  v61.IPv6.EncapsulationType = HIDWORD(v28);
  v61.IPv6.Enabled = 2;
  v61.IPv6.HeaderSize = v29;
  v61.IPv4.Enabled = 2;
  v30 = ndisMAllocateRequest(a2, 0x101010Au, NdisRequestSetInformation, &v61, 0x1Cu);
  v31 = v30;
  if ( v30 )
  {
    v30->Header.Type = -106;
    v30->Header.Revision = 1;
    v30->Header.Size = 248;
    *(_DWORD *)&v30->NdisReserved[16] |= 2u;
    *(_QWORD *)&v30->NdisReserved[32] = a2;
    EtwActivityIdControl(3u, (LPGUID)&v30->NdisReserved[96]);
    if ( a2 )
    {
      ndisMReferenceOpen((__int64)a2, 6u);
      *(_DWORD *)&v31->NdisReserved[16] |= 0x200u;
    }
    else
    {
      *(_QWORD *)&v31->NdisReserved[32] = &ndisIntReqRestore;
    }
    *(_DWORD *)&v31->NdisReserved[16] |= 0x80000u;
    v32 = v59.Blink;
    v3 = v31;
    v33 = (_LIST_ENTRY *)v31->NdisReserved;
    if ( v59.Blink->Flink != &v59 )
    {
      goto LABEL_90;
    }
    v33->Blink = v59.Blink;
    v33->Flink = &v59;
    ++v5;
    v32->Flink = v33;
    v59.Blink = v33;
    goto LABEL_7;
  }
LABEL_16:
  if ( !v3 )
  {
LABEL_17:
    v7 = -1073741823;
    goto LABEL_18;
  }
  v53 = v58;
  if ( v58 )
  {
    *(_DWORD *)&v3->NdisReserved[16] |= 0x100u;
    a1->Flags |= 0x1000000u;
  }
  if ( (unsigned int)ndisQueueRestoreRequestsOnTop(a1, &v59, v5, v53) != 259 )
  {
    while ( 1 )
    {
      Flink = v59.Flink;
      if ( v59.Flink == &v59 )
      {
        goto LABEL_17;
      }
      if ( v59.Flink->Blink != &v59 )
      {
        goto LABEL_90;
      }
      v55 = v59.Flink->Flink;
      if ( v59.Flink->Flink->Blink != v59.Flink )
      {
        goto LABEL_90;
      }
      v59.Flink = v59.Flink->Flink;
      v55->Blink = &v59;
      ExFreePoolWithTag(&Flink[-5].Blink, 0);
    }
  }
  v7 = 0;
LABEL_18:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v56 = v7;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x40u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      *(_QWORD *)v56);
  }
  return v7;
}
