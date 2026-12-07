/*
 * XREFs of NdisFReturnNetBufferLists
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ??$ndisExpandDataPathStack@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisInvokeIterativeDatapath@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20K@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFReturnNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  ULONG v3; // ebp
  PNET_BUFFER_LIST v4; // rsi
  __int64 v6; // rax
  __int64 v7; // r9
  unsigned __int64 v8; // rdi
  char v9; // cl
  char v10; // bl
  __int64 v11; // r12
  __int64 v12; // r13
  unsigned __int64 v13; // rdi
  _BYTE *v14; // r10
  _SLIST_HEADER *Alignment; // r14
  unsigned __int64 Region; // rbx
  unsigned int *v17; // r8
  _BYTE *v18; // rcx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rdi
  int v24; // ebp
  struct _NDIS_FILTER_BLOCK *v25; // rbx
  void (__fastcall *v26)(__int64); // rdi
  void *v27; // r12
  PNET_BUFFER_LIST *v28; // rcx
  _QWORD *v29; // rax
  char v30[8]; // [rsp+30h] [rbp-68h]
  _NET_BUFFER_LIST *v31; // [rsp+40h] [rbp-58h]
  __int64 v32; // [rsp+48h] [rbp-50h]
  _BYTE *v33; // [rsp+50h] [rbp-48h]
  char v34; // [rsp+A0h] [rbp+8h]
  ULONG v35; // [rsp+B0h] [rbp+18h]
  ULONG v36; // [rsp+B8h] [rbp+20h]

  v35 = ReturnFlags;
  v3 = ReturnFlags;
  v4 = NetBufferLists;
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyRxCompletion((__int64)NetBufferLists, ReturnFlags, (__int64)NdisFilterHandle);
    ndisNblPoisonScratchFields(v4);
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1C00F5390 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v4);
  }
  v6 = *(unsigned int *)ndisNblTrackerMode;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    NetBufferLists = (PNET_BUFFER_LIST)*((_QWORD *)NdisFilterHandle + 81);
    v7 = 0LL;
    v8 = *((_QWORD *)NdisFilterHandle + 68);
    v9 = 0;
    v10 = ndisNblTrackerEpoch;
    *(_QWORD *)&ReturnFlags = v3 & 1;
    v11 = 0LL;
    v36 = v3 & 1;
    v12 = 0LL;
    v31 = NetBufferLists;
    v32 = 0LL;
    v34 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v4, (unsigned __int64)NetBufferLists, 0x8Au, v8, ReturnFlags);
      *(_QWORD *)&ReturnFlags = v3 & 1;
      v7 = 0LL;
      NetBufferLists = v31;
      v9 = 0;
    }
    v13 = v8 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v13 & 1) != 0 )
    {
      v14 = *(_BYTE **)((v13 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v6 = 2LL * (v10 & 1);
      v13 |= v6;
    }
    else
    {
      v14 = (_BYTE *)v13;
    }
    v33 = v14;
    Alignment = (_SLIST_HEADER *)v4;
    if ( v4 )
    {
      while ( 1 )
      {
        Region = Alignment[22].Region;
        v17 = &WPP_RECORDER_INITIALIZED;
        while ( Alignment[22].Region == Region )
        {
          if ( Region )
          {
            if ( (Region & 4) != 0 )
            {
              goto LABEL_50;
            }
          }
          else if ( !Alignment[7].Region )
          {
            Alignment[7].Region = ndisSourceHandleFromOwner((unsigned __int64)NetBufferLists & 0xFFFFFFFFFFFFFFFDuLL);
          }
          v18 = (_BYTE *)Alignment[7].Region;
          if ( v18 )
          {
            if ( (unsigned __int8)(*v18 - 17) <= 1u || *v18 == 5 )
            {
              if ( v18 != v14 || Alignment[1].Region )
              {
                NetBufferLists = v31;
                ++v11;
                v6 = v13;
              }
              else
              {
                NetBufferLists = v31;
                v32 = ++v7;
                ++v11;
                v6 = 24LL;
              }
              goto LABEL_20;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v17 )
            {
              *(_DWORD *)v30 = (unsigned __int8)*v18;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                0x1Bu,
                0xCu,
                (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
                Alignment,
                *(_QWORD *)v30);
LABEL_48:
              v7 = v32;
              v17 = &WPP_RECORDER_INITIALIZED;
              v14 = v33;
            }
            NetBufferLists = v31;
            goto LABEL_50;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v17 )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x1Bu,
              0xBu,
              (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
              Alignment);
            goto LABEL_48;
          }
LABEL_50:
          v6 = v13 | 4;
LABEL_20:
          Alignment[22].Region = v6;
          Alignment = (_SLIST_HEADER *)Alignment->Alignment;
          if ( !Alignment )
          {
            break;
          }
        }
        v19 = v12 - v11;
        *(_QWORD *)&ReturnFlags = v36;
        if ( (Region & 1) != 0 && v19 )
        {
          if ( (_BYTE)v36 || v34 )
          {
            v6 = 16 * ((Region >> 1) & 1);
            v20 = v6 + (Region & 0xFFFFFFFFFFFFFFF8uLL) + 40;
            if ( !(_BYTE)v36 )
            {
              goto LABEL_56;
            }
LABEL_28:
            v7 = v32;
            v14 = v33;
            v6 = KeGetPcr()->Prcb.Number << 12;
            *(_QWORD *)(*(_QWORD *)v20 + (unsigned int)v6) += v19;
          }
          else
          {
            v34 = 1;
            if ( KeGetCurrentIrql() == 2 )
            {
              LOBYTE(ReturnFlags) = 1;
              v36 = ReturnFlags;
              v20 = 16 * ((Region >> 1) & 1) + (Region & 0xFFFFFFFFFFFFFFF8uLL) + 40;
              goto LABEL_28;
            }
            v7 = v32;
            v14 = v33;
            LOBYTE(ReturnFlags) = 0;
            v36 = ReturnFlags;
            v6 = 16 * ((Region >> 1) & 1);
            v20 = v6 + (Region & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_56:
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 8), v19);
          }
        }
        NetBufferLists = v31;
        v12 = v11;
        if ( !Alignment )
        {
          v3 = v35;
          v9 = v34;
          break;
        }
      }
    }
    v21 = v11 - v7;
    if ( (v13 & 1) != 0 )
    {
      if ( v21 )
      {
        if ( (_BYTE)ReturnFlags || v9 )
        {
          v6 = 16 * ((v13 >> 1) & 1);
          NetBufferLists = (PNET_BUFFER_LIST)(v6 + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40);
          if ( (_BYTE)ReturnFlags )
          {
            goto LABEL_64;
          }
        }
        else
        {
          if ( KeGetCurrentIrql() == 2 )
          {
            NetBufferLists = (PNET_BUFFER_LIST)(16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40);
LABEL_64:
            v6 = KeGetPcr()->Prcb.Number << 12;
            *(_QWORD *)(NetBufferLists->Link.Alignment + (unsigned int)v6) += v21;
            goto LABEL_33;
          }
          v6 = 16 * ((v13 >> 1) & 1);
          NetBufferLists = (PNET_BUFFER_LIST)(v6 + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40);
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)&NetBufferLists->FirstNetBuffer, v21);
      }
    }
  }
LABEL_33:
  LODWORD(v6) = KeGetPcr()->Prcb.Number;
  v22 = *((_QWORD *)NdisFilterHandle + 53);
  v23 = 96 * v6;
  if ( ((v3 & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v23 + v22 + 88) )
  {
    v24 = v3 | 1;
    if ( !*(_QWORD *)(v23 + v22 + 72) )
    {
      *(_QWORD *)(v23 + v22 + 72) = v4;
LABEL_38:
      *(_QWORD *)(v23 + v22 + 80) = v4;
      v4->Scratch = 0LL;
      v4->ChildRefCount = v24;
      return;
    }
    v28 = *(PNET_BUFFER_LIST **)(v23 + v22 + 80);
    if ( v24 != *((_DWORD *)v28 + 33) || (v24 & 6) != 0 )
    {
      v28[14] = v4;
      goto LABEL_38;
    }
    v29 = *v28;
    if ( *v28 )
    {
      do
      {
        v28 = (PNET_BUFFER_LIST *)v29;
        v29 = (_QWORD *)*v29;
      }
      while ( v29 );
    }
    *v28 = v4;
  }
  else
  {
    v25 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)NdisFilterHandle + 69);
    v26 = (void (__fastcall *)(__int64))*((_QWORD *)NdisFilterHandle + 66);
    v27 = (void *)*((_QWORD *)NdisFilterHandle + 67);
    if ( v25->Header.Type == 17 )
    {
      goto LABEL_41;
    }
    if ( (v3 & 1) != 0 || KeGetCurrentIrql() == 2 )
    {
      ndisInvokeIterativeDatapath<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
        (__int64)v4,
        (__int64)NetBufferLists,
        *(__int64 *)&ReturnFlags,
        v3,
        v25,
        v27,
        v26);
      return;
    }
    if ( *(_BYTE *)NdisFilterHandle != 5 )
    {
LABEL_41:
      ((void (__fastcall *)(void *, PNET_BUFFER_LIST, _QWORD))v26)(v27, v4, v3);
      return;
    }
    if ( ndisExpandDataPathStack<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
           (__int64)v4,
           (__int64)NetBufferLists,
           *(__int64 *)&ReturnFlags,
           v3,
           v25,
           (__int64)v27,
           (void (__fastcall *)(__int64, __int64, _QWORD))v26) < 0 )
    {
      ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle, v4, 0);
    }
  }
}
