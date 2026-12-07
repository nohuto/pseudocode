/*
 * XREFs of NdisMSendNetBufferListsComplete
 * Callers:
 *     ?CompleteTransmittedNbls@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callees:
 *     ??$ndisExpandDataPathStack@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@K@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerUpdateOwnershipCount@@YAXT_NDIS_NBL_TRACKER_OWNER@@_JPEAE2@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMSendNetBufferListsComplete(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_BUFFER_LIST NetBufferList,
        ULONG SendCompleteFlags)
{
  PNET_BUFFER_LIST v4; // rbp
  void *v6; // r9
  int Status; // edx
  __int64 v8; // rax
  KIRQL v9; // r13
  struct _NDIS_FILTER_BLOCK *v10; // rbx
  void (__fastcall *NextSendNetBufferListsCompleteHandler)(__int64); // r15
  __int64 NextSendNetBufferListsCompleteContext; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 *v15; // rdi
  bool v16; // zf
  struct _NDIS_FILTER_BLOCK *v17; // r14
  __int64 v18; // rbp
  __int64 v19; // rdx
  void **p_VerifierContext; // rdi
  struct _VF_NDIS_DISPATCH_TABLE *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rsi
  void **v24; // rdi
  struct _VF_NDIS_DISPATCH_TABLE *v25; // rax
  __int64 ChildRefCount; // r8
  _NET_BUFFER_LIST *Scratch; // rsi
  unsigned __int64 v28; // r10
  __int64 v29; // r12
  unsigned __int64 v30; // rbx
  __int64 v31; // r8
  char v32; // di
  unsigned __int64 v33; // rbx
  _BYTE *v34; // r9
  unsigned int *v35; // r11
  _SLIST_HEADER *v36; // r15
  unsigned __int64 Region; // rdi
  _BYTE *v38; // rcx
  _SLIST_HEADER *Alignment; // rax
  int v40; // edx
  char v41[8]; // [rsp+30h] [rbp-98h]
  _BYTE *v42; // [rsp+40h] [rbp-88h]
  unsigned __int64 v43; // [rsp+48h] [rbp-80h]
  __int64 v44; // [rsp+50h] [rbp-78h]
  __int64 v45; // [rsp+58h] [rbp-70h] BYREF
  __int64 v46; // [rsp+60h] [rbp-68h]
  int v47; // [rsp+68h] [rbp-60h]
  _QWORD v48[11]; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v49; // [rsp+D0h] [rbp+8h] BYREF
  bool v50; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v51; // [rsp+E8h] [rbp+20h]

  v4 = NetBufferList;
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x800) != 0 )
  {
    ndisNblVerifyTxCompletion((__int64)NetBufferList, SendCompleteFlags, (__int64)MiniportAdapterHandle);
    ndisNblPoisonScratchFields(v4);
  }
  v6 = 0LL;
  if ( *((_QWORD *)MiniportAdapterHandle + 556) )
  {
    Alignment = (_SLIST_HEADER *)v4;
    v40 = 0;
    if ( v4 )
    {
      do
      {
        Alignment = (_SLIST_HEADER *)Alignment->Alignment;
        ++v40;
      }
      while ( Alignment );
    }
    ndisClearBusy((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, v40, 52);
    v6 = 0LL;
  }
  Status = v4->Status;
  if ( Status && byte_1C00F5390 && (*((_DWORD *)MiniportAdapterHandle + 1466) & 2) != 0 )
  {
    PktMonClientNblDropNdis(
      (__int64)MiniportAdapterHandle + 5808,
      (__int64)v4,
      *(__int64 *)&SendCompleteFlags,
      2LL,
      Status,
      -536866803);
    v6 = 0LL;
  }
  v8 = *((unsigned int *)MiniportAdapterHandle + 12);
  v45 = 0LL;
  v46 = 0LL;
  v47 = -1;
  if ( (_DWORD)v8 || *((_DWORD *)MiniportAdapterHandle + 20) )
  {
    LODWORD(v46) = v8;
    HIDWORD(v46) = *((_DWORD *)MiniportAdapterHandle + 20);
    v8 = *((_QWORD *)MiniportAdapterHandle + 5);
    v45 = v8;
    if ( !v8 )
    {
      v8 = *((_QWORD *)MiniportAdapterHandle + 5);
      v45 = v8;
    }
  }
  v9 = 2;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    v8 = (SendCompleteFlags & 1) != 0;
    v28 = *((_QWORD *)MiniportAdapterHandle + 510);
    v29 = 0LL;
    v30 = *((_QWORD *)MiniportAdapterHandle + 323);
    v31 = 0LL;
    v32 = ndisNblTrackerEpoch;
    v43 = v28;
    v44 = 0LL;
    v51 = 0LL;
    v50 = (SendCompleteFlags & 1) != 0;
    LOBYTE(v49) = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v4, v28, 0x93u, v30, v8);
      v28 = v43;
      v31 = 0LL;
    }
    v33 = v30 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v33 & 1) != 0 )
    {
      v34 = *(_BYTE **)((v33 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v8 = 2LL * (v32 & 1);
      v33 |= v8;
    }
    else
    {
      v34 = (_BYTE *)v33;
    }
    v42 = v34;
    v35 = &WPP_RECORDER_INITIALIZED;
    v36 = (_SLIST_HEADER *)v4;
    while ( 1 )
    {
      Region = v36[22].Region;
      while ( v36[22].Region == Region )
      {
        if ( Region )
        {
          if ( (Region & 4) != 0 )
          {
            goto LABEL_70;
          }
        }
        else if ( !v36[7].Region )
        {
          v36[7].Region = ndisSourceHandleFromOwner(v28 & 0xFFFFFFFFFFFFFFFDuLL);
        }
        v38 = (_BYTE *)v36[7].Region;
        if ( v38 )
        {
          if ( (unsigned __int8)(*v38 - 17) <= 1u || *v38 == 5 )
          {
            if ( v38 != v34 || v36[1].Region )
            {
              ++v29;
              v8 = v33;
            }
            else
            {
              ++v31;
              v8 = 24LL;
              v51 = v31;
              ++v29;
            }
            goto LABEL_51;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v35 )
          {
            *(_DWORD *)v41 = (unsigned __int8)*v38;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x1Bu,
              0xCu,
              (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
              v36,
              *(_QWORD *)v41);
            goto LABEL_69;
          }
        }
        else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v35 )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xBu,
            (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
            v36);
LABEL_69:
          v31 = v51;
          v35 = &WPP_RECORDER_INITIALIZED;
          v34 = v42;
          v28 = v43;
        }
LABEL_70:
        v8 = v33 | 4;
LABEL_51:
        v36[22].Region = v8;
        v36 = (_SLIST_HEADER *)v36->Alignment;
        if ( !v36 )
        {
          break;
        }
      }
      if ( (Region & 1) != 0 )
      {
        ndisNblTrackerUpdateOwnershipCount(Region, v44 - v29, (char *)&v50, &v49);
        v31 = v51;
        v35 = &WPP_RECORDER_INITIALIZED;
        v34 = v42;
        v28 = v43;
      }
      v44 = v29;
      if ( !v36 )
      {
        if ( (v33 & 1) != 0 )
        {
          ndisNblTrackerUpdateOwnershipCount(v33, v29 - v31, (char *)&v50, &v49);
        }
        v9 = 2;
        v6 = 0LL;
        break;
      }
    }
  }
  if ( byte_1C00F5390 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v4);
  }
  if ( (v46 & 0x10000000000LL) != 0 )
  {
    if ( (SendCompleteFlags & 1) == 0 )
    {
      v9 = KfRaiseIrql(2u);
    }
    ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v45, 8u);
    v6 = 0LL;
  }
  v10 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)MiniportAdapterHandle + 324);
  NextSendNetBufferListsCompleteHandler = (void (__fastcall *)(__int64))*((_QWORD *)MiniportAdapterHandle + 327);
  NextSendNetBufferListsCompleteContext = *((_QWORD *)MiniportAdapterHandle + 322);
  if ( v10->Header.Type == 17 )
  {
    goto LABEL_12;
  }
  if ( (SendCompleteFlags & 1) != 0 )
  {
    goto LABEL_18;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v6 = 0LL;
LABEL_18:
    LODWORD(v8) = KeGetPcr()->Prcb.Number;
    v15 = v48;
    v4->Scratch = v6;
    v4->ChildRefCount = SendCompleteFlags;
    v16 = v10->Header.Type == 5;
    v49 = v8;
    v48[2] = v6;
    v48[0] = v4;
    v48[1] = v4;
    if ( v16 )
    {
      while ( *v15 )
      {
        v17 = v10;
        v18 = (__int64)v10->IterativeDataPathTracker[v8];
        if ( *(_BYTE *)(v18 + 40) )
        {
          ndisIterativeDPInvokeHandlerOnTracker<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
            v10,
            NextSendNetBufferListsCompleteHandler,
            NextSendNetBufferListsCompleteContext,
            v15);
          v4 = (PNET_BUFFER_LIST)*v15;
          v6 = 0LL;
          goto LABEL_28;
        }
        *(_BYTE *)(v18 + 40) = 1;
        v19 = *v15;
        *v15 = (__int64)v6;
        if ( v19 )
        {
          p_VerifierContext = &v10->VerifierContext;
          do
          {
            v21 = ndisVerifierNdisDispatch;
            v22 = *(unsigned int *)(v19 + 132);
            v23 = *(_QWORD *)(v19 + 112);
            *(_DWORD *)(v19 + 132) = (_DWORD)v6;
            if ( v21 && v10->Header.Type == 5 && *p_VerifierContext )
            {
              (*((void (__fastcall **)(__int64, __int64, _QWORD, void *, void (__fastcall *)(__int64)))v21 + 13))(
                NextSendNetBufferListsCompleteContext,
                v19,
                0LL,
                *p_VerifierContext,
                NextSendNetBufferListsCompleteHandler);
            }
            else
            {
              ((void (__fastcall *)(__int64, __int64, __int64))NextSendNetBufferListsCompleteHandler)(
                NextSendNetBufferListsCompleteContext,
                v19,
                v22);
              p_VerifierContext = &v10->VerifierContext;
            }
            v19 = v23;
            v6 = 0LL;
          }
          while ( v23 );
        }
        v8 = v49;
        v15 = (__int64 *)(v18 + 24);
        *(_BYTE *)(v18 + 40) = 0;
        v10 = (struct _NDIS_FILTER_BLOCK *)v10->NextSendNetBufferListsCompleteObject;
        NextSendNetBufferListsCompleteHandler = (void (__fastcall *)(__int64))v17->NextSendNetBufferListsCompleteHandler;
        NextSendNetBufferListsCompleteContext = (__int64)v17->NextSendNetBufferListsCompleteContext;
        if ( v10->Header.Type != 5 )
        {
          v4 = *(PNET_BUFFER_LIST *)(v18 + 24);
          goto LABEL_28;
        }
      }
    }
    else
    {
LABEL_28:
      if ( v4 )
      {
        *v15 = (__int64)v6;
        v24 = &v10->VerifierContext;
        do
        {
          v25 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v4->ChildRefCount;
          Scratch = (_NET_BUFFER_LIST *)v4->Scratch;
          v4->ChildRefCount = (int)v6;
          if ( v25 && v10->Header.Type == 5 && *v24 )
          {
            (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD, void *, void (__fastcall *)(__int64)))v25 + 13))(
              NextSendNetBufferListsCompleteContext,
              v4,
              0LL,
              *v24,
              NextSendNetBufferListsCompleteHandler);
          }
          else
          {
            ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, __int64))NextSendNetBufferListsCompleteHandler)(
              NextSendNetBufferListsCompleteContext,
              v4,
              ChildRefCount);
            v24 = &v10->VerifierContext;
          }
          v4 = Scratch;
          LODWORD(v6) = 0;
        }
        while ( Scratch );
      }
    }
    goto LABEL_13;
  }
  if ( *(_BYTE *)MiniportAdapterHandle != 5 )
  {
LABEL_12:
    ((void (__fastcall *)(__int64, PNET_BUFFER_LIST, _QWORD))NextSendNetBufferListsCompleteHandler)(
      NextSendNetBufferListsCompleteContext,
      v4,
      SendCompleteFlags);
    goto LABEL_13;
  }
  if ( ndisExpandDataPathStack<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
         (__int64)v4,
         v13,
         v14,
         SendCompleteFlags,
         v10,
         NextSendNetBufferListsCompleteContext,
         (void (__fastcall *)(__int64, __int64, _QWORD))NextSendNetBufferListsCompleteHandler) < 0 )
  {
    ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)MiniportAdapterHandle, v4, 1);
  }
LABEL_13:
  if ( (v46 & 0x10000000000LL) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v45, 8u, 21LL);
    if ( v9 != 2 )
    {
      KeLowerIrql(v9);
    }
  }
}
