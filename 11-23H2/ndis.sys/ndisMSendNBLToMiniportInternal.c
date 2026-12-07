/*
 * XREFs of ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 * Callers:
 *     ?ndisMSendNBLToMiniport@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisReplaySendNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     ndisMSetTimestampOnNblChainTx
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMSendNBLToMiniportInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        signed __int64 a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  struct _NET_BUFFER_LIST *Alignment; // r15
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rdx
  int PcwDatapathEventMask; // ecx
  unsigned int v10; // r13d
  KIRQL v11; // di
  void (__fastcall *SendNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // r12
  unsigned int TimestampFlags; // eax
  wchar_t *Buffer; // rax
  unsigned __int64 NblTracker; // rdi
  char v16; // cl
  char v17; // si
  char v18; // r9
  __int64 v19; // r8
  __int64 v20; // r11
  unsigned __int64 v21; // rdi
  _BYTE *v22; // r10
  unsigned __int64 v23; // rsi
  unsigned int *v24; // r9
  _BYTE *SourceHandle; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  unsigned __int64 v30; // r10
  _QWORD *v31; // rcx
  KIRQL CurrentIrql; // al
  _SLIST_HEADER *v33; // rax
  int v34; // edx
  KIRQL v35; // al
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  char v37; // dl
  char v38[8]; // [rsp+30h] [rbp-98h]
  char v39; // [rsp+40h] [rbp-88h]
  _NDIS_M_DRIVER_BLOCK *v40; // [rsp+48h] [rbp-80h]
  __int64 v41; // [rsp+50h] [rbp-78h]
  signed __int64 v42; // [rsp+50h] [rbp-78h]
  __int64 v43; // [rsp+58h] [rbp-70h]
  __int64 v44; // [rsp+60h] [rbp-68h]
  unsigned __int64 v45; // [rsp+60h] [rbp-68h]
  _BYTE *v46; // [rsp+68h] [rbp-60h]
  wchar_t *v47; // [rsp+70h] [rbp-58h] BYREF
  __int64 v48; // [rsp+78h] [rbp-50h]
  int v49; // [rsp+80h] [rbp-48h]
  void (__fastcall *v50)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // [rsp+88h] [rbp-40h]
  char v51; // [rsp+D0h] [rbp+8h]
  struct _NET_BUFFER_LIST *v52; // [rsp+D8h] [rbp+10h] BYREF

  v52 = a2;
  v49 = -1;
  Alignment = a2;
  v47 = 0LL;
  DriverHandle = a1->DriverHandle;
  PcwDatapathEventMask = a1->PcwDatapathEventMask;
  v40 = DriverHandle;
  v10 = a3;
  v48 = 0LL;
  if ( PcwDatapathEventMask || a1->PcwDatapathCycleMask )
  {
    HIDWORD(v48) = a1->PcwDatapathCycleMask;
    Buffer = a1->Reserved4.Buffer;
    LODWORD(v48) = PcwDatapathEventMask;
    v47 = Buffer;
    if ( !Buffer )
    {
      Alignment = v52;
      v47 = a1->Reserved4.Buffer;
    }
  }
  v11 = 2;
  SendNetBufferListsHandler = a1->DriverHandle->MiniportDriverCharacteristics.SendNetBufferListsHandler;
  v50 = SendNetBufferListsHandler;
  if ( a1->MiniportMediaType == NdisMedium802_3
    && (a1->LoopbackOpens && (a1->NumOpens > 1u || a1->ReceiveFilters) || (a4 & 2) != 0 || (a1->Flags & 0x4000) != 0) )
  {
    ndisMLoopbackNetBufferLists(a1, Alignment, a3, a4, &v52);
    Alignment = v52;
    if ( !v52 )
    {
      return;
    }
    DriverHandle = v40;
  }
  if ( a5 || !a1->SelectiveSuspend )
  {
LABEL_9:
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
LABEL_10:
      if ( byte_1C00F5390 )
      {
        CompContext = a1->PktMonEdge.CompContext;
        if ( CompContext )
        {
          if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
          {
            PktMonClientNblLogNdis((__int64)&a1->PktMonEdge, (__int64)Alignment, a3, 2LL);
            DriverHandle = v40;
          }
        }
      }
      TimestampFlags = a1->TimestampFlags;
      if ( (TimestampFlags & 2) != 0 )
      {
        v37 = 0;
      }
      else
      {
        if ( (TimestampFlags & 4) == 0 )
        {
LABEL_13:
          if ( (v48 & 0x8000000000LL) != 0 )
          {
            if ( (a4 & 1) == 0 )
            {
              v11 = KfRaiseIrql(2u);
            }
            ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v47, 7u);
            DriverHandle = v40;
          }
          if ( ndisVerifierNdisDispatch && (DriverHandle->Flags & 2) != 0 )
          {
            (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, struct _NDIS_MINIPORT_BLOCK *, void *, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int)))ndisVerifierNdisDispatch
             + 8))(
              a1->MiniportAdapterContext,
              Alignment,
              v10,
              a4,
              a1,
              a1->VerifierContext,
              SendNetBufferListsHandler);
          }
          else
          {
            SendNetBufferListsHandler(a1->MiniportAdapterContext, Alignment, v10, a4);
          }
          if ( (v48 & 0x8000000000LL) != 0 )
          {
            ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v47, 7u, 20LL);
            if ( v11 != 2 )
            {
              KeLowerIrql(v11);
            }
          }
          return;
        }
        v37 = 1;
      }
      ndisMSetTimestampOnNblChainTx((LARGE_INTEGER *)Alignment, v37);
      DriverHandle = v40;
      goto LABEL_13;
    }
    NblTracker = (unsigned __int64)a1->NblTracker;
    v16 = 0;
    v17 = ndisNblTrackerEpoch;
    v18 = a4 & 1;
    v39 = a4 & 1;
    v19 = 0LL;
    v41 = 0LL;
    v20 = 0LL;
    v44 = 0LL;
    v43 = 0LL;
    v51 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(Alignment, 0LL, 0x92u, NblTracker, v18);
      DriverHandle = v40;
      v19 = 0LL;
      v18 = a4 & 1;
      v20 = 0LL;
      v16 = 0;
    }
    v21 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v21 & 1) != 0 )
    {
      v22 = *(_BYTE **)((v21 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v21 |= 2LL * (v17 & 1);
    }
    else
    {
      v22 = (_BYTE *)v21;
    }
    v46 = v22;
    if ( Alignment )
    {
LABEL_25:
      v23 = (unsigned __int64)Alignment->NetBufferListInfo[27];
      v24 = &WPP_RECORDER_INITIALIZED;
      while ( 1 )
      {
        if ( Alignment->NetBufferListInfo[27] != (void *)v23 )
        {
LABEL_34:
          v27 = v44 - v19;
          v18 = v39;
          v45 = v44 - v19;
          if ( (v23 & 1) == 0 || !v27 )
          {
            goto LABEL_39;
          }
          if ( v39 || v51 )
          {
            v28 = 16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
            if ( !v39 )
            {
              goto LABEL_51;
            }
            goto LABEL_38;
          }
          v51 = 1;
          CurrentIrql = KeGetCurrentIrql();
          v19 = v41;
          v20 = v43;
          if ( CurrentIrql == 2 )
          {
            v18 = 1;
            v39 = 1;
            v28 = 16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_38:
            v29 = (_QWORD *)(*(_QWORD *)v28 + (KeGetPcr()->Prcb.Number << 12));
            *v29 += v45;
            goto LABEL_39;
          }
          v27 = v45;
          v18 = 0;
          v39 = 0;
          v28 = 16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_51:
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 8), v27);
LABEL_39:
          v22 = v46;
          v44 = v19;
          if ( !Alignment )
          {
            Alignment = v52;
            SendNetBufferListsHandler = v50;
            DriverHandle = v40;
            v16 = v51;
            break;
          }
          goto LABEL_25;
        }
        if ( v23 )
        {
          if ( (v23 & 4) != 0 )
          {
            goto LABEL_69;
          }
        }
        else if ( !Alignment->SourceHandle )
        {
          Alignment->SourceHandle = (void *)ndisSourceHandleFromOwner(0LL);
        }
        SourceHandle = Alignment->SourceHandle;
        if ( SourceHandle )
        {
          if ( (unsigned __int8)(*SourceHandle - 17) <= 1u || *SourceHandle == 5 )
          {
            if ( SourceHandle != v22 || Alignment->ParentNetBufferList )
            {
              ++v19;
              v26 = v21;
              v41 = v19;
            }
            else
            {
              ++v20;
              v26 = 24LL;
              ++v19;
              v43 = v20;
              v41 = v19;
            }
            goto LABEL_33;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v24 )
          {
            *(_DWORD *)v38 = (unsigned __int8)*SourceHandle;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x1Bu,
              0xCu,
              (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
              Alignment,
              *(_QWORD *)v38);
            goto LABEL_68;
          }
        }
        else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v24 )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xBu,
            (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
            Alignment);
LABEL_68:
          v19 = v41;
          v24 = &WPP_RECORDER_INITIALIZED;
          v20 = v43;
          v22 = v46;
        }
LABEL_69:
        v26 = v21 | 4;
LABEL_33:
        Alignment->NetBufferListInfo[27] = (void *)v26;
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        if ( !Alignment )
        {
          goto LABEL_34;
        }
      }
    }
    a3 = v19 - v20;
    v42 = a3;
    if ( (v21 & 1) == 0 || !a3 )
    {
LABEL_47:
      v11 = 2;
      goto LABEL_10;
    }
    if ( v18 || v16 )
    {
      v30 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      if ( v18 )
      {
LABEL_45:
        v31 = (_QWORD *)(*(_QWORD *)v30 + (KeGetPcr()->Prcb.Number << 12));
        *v31 += a3;
LABEL_46:
        Alignment = v52;
        goto LABEL_47;
      }
    }
    else
    {
      v35 = KeGetCurrentIrql();
      DriverHandle = v40;
      a3 = v42;
      if ( v35 == 2 )
      {
        v30 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        goto LABEL_45;
      }
      v30 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    }
    a3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 8), a3);
    goto LABEL_46;
  }
  v33 = (_SLIST_HEADER *)Alignment;
  v34 = 0;
  if ( Alignment )
  {
    do
    {
      v33 = (_SLIST_HEADER *)v33->Alignment;
      ++v34;
    }
    while ( v33 );
  }
  if ( ndisSetBusyAsync((__int64)a1, v34, 0x34u, (__int64)Alignment, v10) )
  {
    DriverHandle = v40;
    goto LABEL_9;
  }
}
