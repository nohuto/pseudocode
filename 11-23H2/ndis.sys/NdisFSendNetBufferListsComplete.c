/*
 * XREFs of NdisFSendNetBufferListsComplete
 * Callers:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ??$ndisExpandDataPathStack@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisInvokeIterativeDatapath@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20K@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerUpdateOwnershipCount@@YAXT_NDIS_NBL_TRACKER_OWNER@@_JPEAE2@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFSendNetBufferListsComplete(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        ULONG SendCompleteFlags)
{
  ULONG v3; // ebp
  PNET_BUFFER_LIST v4; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // ebp
  struct _NDIS_FILTER_BLOCK *v9; // rbx
  void (__fastcall *v10)(__int64); // r15
  void *v11; // r12
  unsigned __int64 v12; // rbx
  char v13; // di
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int64 v16; // rbx
  _SLIST_HEADER *Alignment; // r15
  unsigned int *v18; // r11
  unsigned __int64 Region; // rdi
  unsigned __int8 *v20; // rcx
  bool v21; // r12
  unsigned __int64 v22; // r13
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdi
  _QWORD *v25; // rcx
  PNET_BUFFER_LIST *v26; // rcx
  _QWORD *v27; // rax
  char v28[8]; // [rsp+30h] [rbp-78h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  __int64 v30; // [rsp+48h] [rbp-60h]
  __int64 v31; // [rsp+50h] [rbp-58h]
  __int64 v32; // [rsp+58h] [rbp-50h]
  PNET_BUFFER_LIST v33; // [rsp+60h] [rbp-48h]
  char v34; // [rsp+B0h] [rbp+8h] BYREF
  bool v35; // [rsp+C0h] [rbp+18h] BYREF
  BOOL v36; // [rsp+C8h] [rbp+20h]

  v3 = SendCompleteFlags;
  v4 = NetBufferList;
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyTxCompletion((__int64)NetBufferList, SendCompleteFlags, (__int64)NdisFilterHandle);
    ndisNblPoisonScratchFields(v4);
  }
  v6 = *(unsigned int *)ndisNblTrackerMode;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    NetBufferList = (PNET_BUFFER_LIST)*((_QWORD *)NdisFilterHandle + 81);
    v12 = *((_QWORD *)NdisFilterHandle + 60);
    v13 = ndisNblTrackerEpoch;
    v33 = NetBufferList;
    v14 = 0LL;
    v36 = (v3 & 1) != 0;
    v15 = 0LL;
    v30 = 0LL;
    v29 = 0LL;
    v32 = 0LL;
    v35 = (v3 & 1) != 0;
    v34 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v4, (unsigned __int64)NetBufferList, 0x94u, v12, (v3 & 1) != 0);
      v15 = 0LL;
      v14 = 0LL;
    }
    v16 = v12 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v16 & 1) != 0 )
    {
      *(_QWORD *)&SendCompleteFlags = *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v6 = 2LL * (v13 & 1);
      v16 |= v6;
    }
    else
    {
      *(_QWORD *)&SendCompleteFlags = v16;
    }
    v31 = *(_QWORD *)&SendCompleteFlags;
    Alignment = (_SLIST_HEADER *)v4;
    if ( !v4 )
    {
LABEL_37:
      if ( (v16 & 1) != 0 )
      {
        ndisNblTrackerUpdateOwnershipCount(v16, v15 - v14, (char *)&v35, &v34);
      }
      goto LABEL_4;
    }
    v18 = &WPP_RECORDER_INITIALIZED;
LABEL_21:
    Region = Alignment[22].Region;
    while ( 1 )
    {
      if ( Alignment[22].Region != Region )
      {
LABEL_30:
        v21 = v36;
        v22 = v32 - v15;
        if ( (Region & 1) != 0 && v22 )
        {
          if ( !v36 && !v34 )
          {
            v34 = 1;
            LOBYTE(v6) = KeGetCurrentIrql();
            v15 = v29;
            v18 = &WPP_RECORDER_INITIALIZED;
            *(_QWORD *)&SendCompleteFlags = v31;
            v14 = v30;
            v21 = (_BYTE)v6 == 2;
            v35 = (_BYTE)v6 == 2;
          }
          v23 = Region;
          v24 = Region & 0xFFFFFFFFFFFFFFF8uLL;
          NetBufferList = (PNET_BUFFER_LIST)(2 * ((v23 >> 1) & 1));
          if ( v21 )
          {
            v6 = KeGetPcr()->Prcb.Number << 12;
            v25 = (_QWORD *)(*(_QWORD *)(v24 + 8LL * (_QWORD)NetBufferList + 40) + (unsigned int)v6);
            *v25 += v22;
          }
          else
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 8LL * (_QWORD)NetBufferList + 48), v22);
          }
          v36 = v35;
        }
        v32 = v15;
        if ( !Alignment )
        {
          goto LABEL_37;
        }
        goto LABEL_21;
      }
      if ( Region )
      {
        if ( (Region & 4) != 0 )
        {
          goto LABEL_52;
        }
      }
      else if ( !Alignment[7].Region )
      {
        Alignment[7].Region = ndisSourceHandleFromOwner((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFFDuLL);
      }
      v20 = (unsigned __int8 *)Alignment[7].Region;
      if ( v20 )
      {
        NetBufferList = (PNET_BUFFER_LIST)*v20;
        if ( (unsigned __int8)((_BYTE)NetBufferList - 17) <= 1u || (_BYTE)NetBufferList == 5 )
        {
          if ( v20 != *(unsigned __int8 **)&SendCompleteFlags || Alignment[1].Region )
          {
            ++v15;
            v6 = v16;
            v29 = v15;
          }
          else
          {
            ++v14;
            v6 = 24LL;
            ++v15;
            v30 = v14;
            v29 = v15;
          }
          goto LABEL_29;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v18 )
        {
          *(_DWORD *)v28 = *v20;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xCu,
            (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
            Alignment,
            *(_QWORD *)v28);
          goto LABEL_51;
        }
      }
      else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v18 )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x1Bu,
          0xBu,
          (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
          Alignment);
LABEL_51:
        v15 = v29;
        v18 = &WPP_RECORDER_INITIALIZED;
        *(_QWORD *)&SendCompleteFlags = v31;
        v14 = v30;
      }
LABEL_52:
      v6 = v16 | 4;
LABEL_29:
      Alignment[22].Region = v6;
      Alignment = (_SLIST_HEADER *)Alignment->Alignment;
      if ( !Alignment )
      {
        goto LABEL_30;
      }
    }
  }
LABEL_4:
  if ( byte_1C00F5390 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v4);
  }
  LODWORD(v6) = KeGetPcr()->Prcb.Number;
  v7 = *((_QWORD *)NdisFilterHandle + 53) + 96 * v6;
  if ( ((v3 & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v7 + 40) )
  {
    v8 = v3 | 1;
    if ( !*(_QWORD *)(v7 + 24) )
    {
      *(_QWORD *)(v7 + 24) = v4;
LABEL_11:
      *(_QWORD *)(v7 + 32) = v4;
      v4->Scratch = 0LL;
      v4->ChildRefCount = v8;
      return;
    }
    v26 = *(PNET_BUFFER_LIST **)(v7 + 32);
    if ( v8 != *((_DWORD *)v26 + 33) || (v8 & 6) != 0 )
    {
      v26[14] = v4;
      goto LABEL_11;
    }
    v27 = *v26;
    if ( *v26 )
    {
      do
      {
        v26 = (PNET_BUFFER_LIST *)v27;
        v27 = (_QWORD *)*v27;
      }
      while ( v27 );
    }
    *v26 = v4;
  }
  else
  {
    v9 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)NdisFilterHandle + 61);
    v10 = (void (__fastcall *)(__int64))*((_QWORD *)NdisFilterHandle + 58);
    v11 = (void *)*((_QWORD *)NdisFilterHandle + 59);
    if ( v9->Header.Type == 17 )
    {
      goto LABEL_14;
    }
    if ( (v3 & 1) != 0 || KeGetCurrentIrql() == 2 )
    {
      ndisInvokeIterativeDatapath<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
        (__int64)v4,
        (__int64)NetBufferList,
        *(__int64 *)&SendCompleteFlags,
        v3,
        v9,
        v11,
        v10);
      return;
    }
    if ( *(_BYTE *)NdisFilterHandle != 5 )
    {
LABEL_14:
      ((void (__fastcall *)(void *, PNET_BUFFER_LIST, _QWORD))v10)(v11, v4, v3);
      return;
    }
    if ( ndisExpandDataPathStack<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
           (__int64)v4,
           (__int64)NetBufferList,
           *(__int64 *)&SendCompleteFlags,
           v3,
           v9,
           (__int64)v11,
           (void (__fastcall *)(__int64, __int64, _QWORD))v10) < 0 )
    {
      ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle, v4, 1);
    }
  }
}
