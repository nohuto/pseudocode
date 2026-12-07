/*
 * XREFs of NdisReturnNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ??$ndisExpandDataPathStack@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@K@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisPcwAddEvent@@YAXPEAUNDIS_PCW_CONTEXT@@_K1@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnPeriodicReceives@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __stdcall NdisReturnNetBufferLists(
        NDIS_HANDLE NdisBindingHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  wchar_t *v3; // r10
  KIRQL v4; // r11
  struct _NDIS_MINIPORT_BLOCK *v5; // rsi
  ULONG v7; // r13d
  PNET_BUFFER_LIST v8; // r14
  int PcwDatapathEventMask; // ecx
  int v10; // ebx
  int v11; // eax
  PNET_BUFFER_LIST i; // rax
  __int64 v13; // rax
  struct _NDIS_FILTER_BLOCK *ReturnNetBufferListsObject; // rbx
  void (__fastcall *ReturnNetBufferListsHandler)(__int64); // r15
  __int64 ReturnNetBufferListsContext; // r12
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 *v19; // rdi
  bool v20; // zf
  struct _NDIS_FILTER_BLOCK *v21; // r13
  __int64 v22; // r14
  __int64 v23; // rdx
  void **p_VerifierContext; // rdi
  struct _VF_NDIS_DISPATCH_TABLE *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rsi
  void **v28; // rdi
  struct _VF_NDIS_DISPATCH_TABLE *v29; // rax
  __int64 ChildRefCount; // r8
  _NET_BUFFER_LIST *Scratch; // rsi
  unsigned __int64 v32; // rcx
  unsigned __int64 ReturnNetBufferListsTracker; // rbx
  char v34; // di
  char v35; // r12
  wchar_t *v36; // r15
  wchar_t *v37; // r9
  unsigned __int64 v38; // rbx
  _BYTE *v39; // r8
  unsigned __int64 v40; // r13
  unsigned int *v41; // r10
  _SLIST_HEADER *v42; // rsi
  unsigned __int64 Region; // rdi
  _BYTE *v44; // rcx
  char v45; // r8
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rdx
  wchar_t *Buffer; // rax
  _SLIST_HEADER *Alignment; // rax
  unsigned int v52; // ecx
  __int64 v53; // r10
  KIRQL v54; // r11
  __int64 v55; // [rsp+38h] [rbp-79h]
  KIRQL v56; // [rsp+48h] [rbp-69h]
  wchar_t *v57; // [rsp+50h] [rbp-61h]
  wchar_t *v58; // [rsp+58h] [rbp-59h] BYREF
  __int64 v59; // [rsp+60h] [rbp-51h]
  int v60; // [rsp+68h] [rbp-49h]
  unsigned __int64 v61; // [rsp+70h] [rbp-41h]
  _BYTE *v62; // [rsp+78h] [rbp-39h]
  wchar_t *v63; // [rsp+80h] [rbp-31h] BYREF
  __int64 v64; // [rsp+88h] [rbp-29h]
  int v65; // [rsp+90h] [rbp-21h]
  unsigned __int64 v66; // [rsp+98h] [rbp-19h]
  struct _NDIS_MINIPORT_BLOCK *v67; // [rsp+A0h] [rbp-11h]
  _QWORD v68[4]; // [rsp+A8h] [rbp-9h] BYREF
  char v69; // [rsp+118h] [rbp+67h]
  PNET_BUFFER_LIST v70; // [rsp+120h] [rbp+6Fh]
  unsigned int v71; // [rsp+120h] [rbp+6Fh]

  v70 = NetBufferLists;
  v3 = 0LL;
  v4 = 2;
  v5 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisBindingHandle + 2);
  v7 = ReturnFlags;
  v8 = NetBufferLists;
  PcwDatapathEventMask = v5->PcwDatapathEventMask;
  v67 = v5;
  v58 = 0LL;
  v59 = 0LL;
  v60 = -1;
  if ( PcwDatapathEventMask || v5->PcwDatapathCycleMask )
  {
    HIDWORD(v59) = v5->PcwDatapathCycleMask;
    Buffer = v5->Reserved4.Buffer;
    LODWORD(v59) = PcwDatapathEventMask;
    v58 = Buffer;
    if ( !Buffer )
    {
      v58 = v5->Reserved4.Buffer;
    }
  }
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 1) != 0 )
  {
    ndisNblVerifyRxCompletion((__int64)NetBufferLists, ReturnFlags, (__int64)NdisBindingHandle);
    ndisNblPoisonScratchFields(v8);
    v4 = 2;
    v3 = 0LL;
  }
  v10 = v59;
  if ( (v59 & 0x180028) != 0 || (v59 & 0x1000000000LL) != 0 )
  {
    if ( (v7 & 1) == 0 )
    {
      v4 = KfRaiseIrql(2u);
      v3 = 0LL;
    }
    if ( (v59 & 8) != 0 )
    {
      ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v58, 3LL, 1LL);
      v10 = v59;
    }
    if ( !v4 && (v10 & 0x80000) != 0 )
    {
      ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v58, 27LL, 1LL);
      v10 = v59;
    }
    if ( (v10 & 0x100020) != 0 )
    {
      Alignment = (_SLIST_HEADER *)v8;
      v52 = (unsigned int)v3;
      if ( v8 )
      {
        do
        {
          Alignment = (_SLIST_HEADER *)Alignment->Alignment;
          ++v52;
        }
        while ( Alignment );
      }
      v53 = v52;
      if ( (v10 & 0x20) != 0 )
      {
        ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v58, 5LL, v52);
        v10 = v59;
      }
      if ( !v4 && (v10 & 0x100000) != 0 )
      {
        ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v58, 28LL, v53);
      }
      v3 = 0LL;
    }
    if ( (v59 & 0x1000000000LL) != 0 )
    {
      ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v58, 4u);
    }
    else if ( v4 != 2 )
    {
      KeLowerIrql(v4);
      v3 = 0LL;
    }
  }
  v11 = v5->PcwDatapathEventMask;
  v56 = 2;
  v63 = v3;
  v64 = 0LL;
  v65 = -1;
  if ( v11 || v5->PcwDatapathCycleMask )
  {
    LODWORD(v64) = v11;
    HIDWORD(v64) = v5->PcwDatapathCycleMask;
    v63 = v5->Reserved4.Buffer;
    if ( !v63 )
    {
      v63 = v5->Reserved4.Buffer;
    }
  }
  for ( i = v8; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
  {
    i->Flags = i->Flags & 0xFFFFFFF4 | 8;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1C00F5390 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v8);
  }
  if ( v5->PeriodicReceiveQueue.NblsAllocated )
  {
    v8 = ndisReturnPeriodicReceives(v5, v8);
    v70 = v8;
    v3 = 0LL;
  }
  if ( !v8 )
  {
    goto LABEL_21;
  }
  v13 = *(unsigned int *)ndisNblTrackerMode;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_17;
  }
  v32 = *((_QWORD *)NdisBindingHandle + 73);
  ReturnNetBufferListsTracker = (unsigned __int64)v5->Next.ReturnNetBufferListsTracker;
  v34 = ndisNblTrackerEpoch;
  v35 = v7 & 1;
  v66 = v32;
  v36 = v3;
  v61 = (unsigned __int64)v3;
  v37 = v3;
  v57 = v3;
  v69 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v8, v32, 0x87u, ReturnNetBufferListsTracker, v7 & 1);
    v37 = v36;
  }
  v38 = ReturnNetBufferListsTracker & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v38 & 1) != 0 )
  {
    v39 = *(_BYTE **)((v38 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    v13 = 2LL * (v34 & 1);
    v38 |= v13;
  }
  else
  {
    v39 = (_BYTE *)v38;
  }
  v40 = v66;
  v41 = &WPP_RECORDER_INITIALIZED;
  v42 = (_SLIST_HEADER *)v8;
  v62 = v39;
  while ( 2 )
  {
    Region = v42[22].Region;
    while ( v42[22].Region == Region )
    {
      if ( Region )
      {
        if ( (Region & 4) != 0 )
        {
          goto LABEL_106;
        }
      }
      else if ( !v42[7].Region )
      {
        v42[7].Region = ndisSourceHandleFromOwner(v40 & 0xFFFFFFFFFFFFFFFDuLL);
      }
      v44 = (_BYTE *)v42[7].Region;
      if ( v44 )
      {
        if ( (unsigned __int8)(*v44 - 17) <= 1u || *v44 == 5 )
        {
          if ( v44 != v39 || v42[1].Region )
          {
            v36 = (wchar_t *)((char *)v36 + 1);
            v13 = v38;
          }
          else
          {
            v37 = (wchar_t *)((char *)v37 + 1);
            v13 = 24LL;
            v57 = v37;
            v36 = (wchar_t *)((char *)v36 + 1);
          }
          goto LABEL_55;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v41 )
        {
          LODWORD(v55) = (unsigned __int8)*v44;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xCu,
            (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
            v42,
            v55);
          goto LABEL_105;
        }
      }
      else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v41 )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x1Bu,
          0xBu,
          (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
          v42);
LABEL_105:
        v37 = v57;
        v41 = &WPP_RECORDER_INITIALIZED;
        v39 = v62;
      }
LABEL_106:
      v13 = v38 | 4;
LABEL_55:
      v42[22].Region = v13;
      v42 = (_SLIST_HEADER *)v42->Alignment;
      if ( !v42 )
      {
        break;
      }
    }
    v45 = v69;
    v46 = v61 - (_QWORD)v36;
    v61 -= (unsigned __int64)v36;
    if ( (Region & 1) != 0 && v46 )
    {
      if ( v35 || v69 )
      {
        v13 = 16 * ((Region >> 1) & 1);
        v47 = v13 + (Region & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !v35 )
        {
          goto LABEL_113;
        }
LABEL_63:
        v45 = v69;
        v37 = v57;
        v13 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(*(_QWORD *)v47 + (unsigned int)v13) += v61;
      }
      else
      {
        v69 = 1;
        v20 = KeGetCurrentIrql() == 2;
        v41 = &WPP_RECORDER_INITIALIZED;
        if ( v20 )
        {
          v35 = 1;
          v47 = 16 * ((Region >> 1) & 1) + (Region & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          goto LABEL_63;
        }
        v46 = v61;
        v45 = 1;
        v35 = 0;
        v37 = v57;
        v13 = 16 * ((Region >> 1) & 1);
        v47 = v13 + (Region & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_113:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 8), v46);
      }
    }
    v61 = (unsigned __int64)v36;
    if ( v42 )
    {
      v39 = v62;
      continue;
    }
    break;
  }
  v5 = v67;
  v48 = (char *)v36 - (char *)v37;
  v8 = v70;
  v7 = ReturnFlags;
  if ( (v38 & 1) == 0 || !v48 )
  {
    goto LABEL_70;
  }
  if ( v35 || v45 )
  {
    v13 = 16 * ((v38 >> 1) & 1);
    v49 = v13 + (v38 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( v35 )
    {
      goto LABEL_69;
    }
    goto LABEL_77;
  }
  if ( KeGetCurrentIrql() != 2 )
  {
    v13 = 16 * ((v38 >> 1) & 1);
    v49 = v13 + (v38 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_77:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 8), v48);
    goto LABEL_70;
  }
  v49 = 16 * ((v38 >> 1) & 1) + (v38 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_69:
  v13 = KeGetPcr()->Prcb.Number << 12;
  *(_QWORD *)(*(_QWORD *)v49 + (unsigned int)v13) += v48;
LABEL_70:
  v3 = 0LL;
LABEL_17:
  if ( (v64 & 0x2000000000LL) != 0 )
  {
    if ( (v7 & 1) == 0 )
    {
      v56 = KfRaiseIrql(2u);
    }
    ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v63, 5u);
  }
  ReturnNetBufferListsObject = (struct _NDIS_FILTER_BLOCK *)v5->Next.ReturnNetBufferListsObject;
  ReturnNetBufferListsHandler = (void (__fastcall *)(__int64))v5->Next.ReturnNetBufferListsHandler;
  ReturnNetBufferListsContext = (__int64)v5->Next.ReturnNetBufferListsContext;
  if ( ReturnNetBufferListsObject->Header.Type == 17 )
  {
LABEL_19:
    ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD))ReturnNetBufferListsHandler)(
      ReturnNetBufferListsContext,
      v8,
      v7);
    goto LABEL_20;
  }
  if ( (v7 & 1) != 0 )
  {
LABEL_26:
    LODWORD(v13) = KeGetPcr()->Prcb.Number;
    v19 = v68;
    v8->Scratch = v3;
    v8->ChildRefCount = v7;
    v20 = ReturnNetBufferListsObject->Header.Type == 5;
    v71 = v13;
    v68[2] = v3;
    v68[0] = v8;
    v68[1] = v8;
    if ( v20 )
    {
      while ( *v19 )
      {
        v21 = ReturnNetBufferListsObject;
        v22 = (__int64)ReturnNetBufferListsObject->IterativeDataPathTracker[v13];
        if ( *(_BYTE *)(v22 + 88) )
        {
          ndisIterativeDPInvokeHandlerOnTracker<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
            ReturnNetBufferListsObject,
            ReturnNetBufferListsHandler,
            ReturnNetBufferListsContext,
            v19);
          v8 = (PNET_BUFFER_LIST)*v19;
          v3 = 0LL;
          goto LABEL_36;
        }
        *(_BYTE *)(v22 + 88) = 1;
        v23 = *v19;
        *v19 = (__int64)v3;
        if ( v23 )
        {
          p_VerifierContext = &ReturnNetBufferListsObject->VerifierContext;
          do
          {
            v25 = ndisVerifierNdisDispatch;
            v26 = *(unsigned int *)(v23 + 132);
            v27 = *(_QWORD *)(v23 + 112);
            *(_DWORD *)(v23 + 132) = (_DWORD)v3;
            if ( v25 && ReturnNetBufferListsObject->Header.Type == 5 && *p_VerifierContext )
            {
              (*((void (__fastcall **)(__int64, __int64, __int64, void *, void (__fastcall *)(__int64)))v25 + 17))(
                ReturnNetBufferListsContext,
                v23,
                v26,
                *p_VerifierContext,
                ReturnNetBufferListsHandler);
            }
            else
            {
              ((void (__fastcall *)(__int64, __int64, __int64))ReturnNetBufferListsHandler)(
                ReturnNetBufferListsContext,
                v23,
                v26);
              p_VerifierContext = &ReturnNetBufferListsObject->VerifierContext;
            }
            v23 = v27;
            v3 = 0LL;
          }
          while ( v27 );
        }
        v13 = v71;
        v19 = (__int64 *)(v22 + 72);
        *(_BYTE *)(v22 + 88) = 0;
        ReturnNetBufferListsObject = (struct _NDIS_FILTER_BLOCK *)ReturnNetBufferListsObject->NextReturnNetBufferListsObject;
        ReturnNetBufferListsHandler = (void (__fastcall *)(__int64))v21->NextReturnNetBufferListsHandler;
        ReturnNetBufferListsContext = (__int64)v21->NextReturnNetBufferListsContext;
        if ( ReturnNetBufferListsObject->Header.Type != 5 )
        {
          v8 = *(PNET_BUFFER_LIST *)(v22 + 72);
          goto LABEL_36;
        }
      }
    }
    else
    {
LABEL_36:
      if ( v8 )
      {
        *v19 = (__int64)v3;
        v28 = &ReturnNetBufferListsObject->VerifierContext;
        do
        {
          v29 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v8->ChildRefCount;
          Scratch = (_NET_BUFFER_LIST *)v8->Scratch;
          v8->ChildRefCount = (int)v3;
          if ( v29 && ReturnNetBufferListsObject->Header.Type == 5 && *v28 )
          {
            (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, __int64, void *, void (__fastcall *)(__int64)))v29 + 17))(
              ReturnNetBufferListsContext,
              v8,
              ChildRefCount,
              *v28,
              ReturnNetBufferListsHandler);
          }
          else
          {
            ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, __int64))ReturnNetBufferListsHandler)(
              ReturnNetBufferListsContext,
              v8,
              ChildRefCount);
            v28 = &ReturnNetBufferListsObject->VerifierContext;
          }
          v8 = Scratch;
          LODWORD(v3) = 0;
        }
        while ( Scratch );
      }
    }
  }
  else
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      v3 = 0LL;
      goto LABEL_26;
    }
    if ( v5->Header.Type != 5 )
    {
      goto LABEL_19;
    }
    if ( ndisExpandDataPathStack<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
           (__int64)v8,
           v17,
           v18,
           v7,
           ReturnNetBufferListsObject,
           ReturnNetBufferListsContext,
           (void (__fastcall *)(__int64, __int64, _QWORD))ReturnNetBufferListsHandler) < 0 )
    {
      ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v5, v8, 0);
    }
  }
LABEL_20:
  if ( (v64 & 0x2000000000LL) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v63, 5u, 18LL);
    if ( v56 != 2 )
    {
      KeLowerIrql(v56);
    }
  }
LABEL_21:
  if ( (v59 & 0x1000000000LL) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v58, 4u, 17LL);
    if ( v54 != 2 )
    {
      KeLowerIrql(v54);
    }
  }
}
