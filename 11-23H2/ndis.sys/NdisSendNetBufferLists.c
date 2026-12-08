/*
 * XREFs of NdisSendNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ??0NDIS_PCW_CONTEXT@@QEAA@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerUpdateOwnershipCount@@YAXT_NDIS_NBL_TRACKER_OWNER@@_JPEAE2@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?NdisNumNbsInNblChain@@YAKPEBU_NET_BUFFER_LIST@@@Z
 *     ?ndisPcwAddEvent@@YAXPEAUNDIS_PCW_CONTEXT@@_K1@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisSendNetBufferLists(
        NDIS_HANDLE NdisBindingHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  struct _NET_BUFFER_LIST *v4; // rdi
  __int64 v5; // rsi
  KIRQL v7; // r10
  ULONG v8; // r12d
  int v9; // ecx
  NDIS_PORT_NUMBER v10; // r13d
  PNET_BUFFER_LIST v11; // r14
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // ecx
  struct _NDIS_FILTER_BLOCK *v15; // rcx
  char v16; // si
  KIRQL v17; // r15
  char v18; // bl
  __int64 v19; // rax
  char v20; // bl
  unsigned __int64 v21; // rcx
  char v22; // dl
  __int64 v23; // r11
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int8 *v26; // r9
  struct NDIS_NBL_TRACKER_HANDLE__ *v27; // rdi
  _SLIST_HEADER *Alignment; // r13
  unsigned __int64 Region; // rbx
  unsigned __int8 *v30; // rdx
  unsigned __int8 v31; // al
  __int64 v32; // rax
  unsigned __int64 v33; // rsi
  KIRQL CurrentIrql; // al
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // edx
  unsigned int v41; // eax
  __int64 v42; // r11
  int v43; // ecx
  __int64 v44; // [rsp+30h] [rbp-59h]
  char v45; // [rsp+40h] [rbp-49h] BYREF
  KIRQL v46; // [rsp+41h] [rbp-48h]
  __int64 v47; // [rsp+48h] [rbp-41h]
  unsigned __int8 *v48; // [rsp+50h] [rbp-39h]
  __int64 v49; // [rsp+58h] [rbp-31h]
  __int64 v50; // [rsp+60h] [rbp-29h] BYREF
  __int64 v51; // [rsp+68h] [rbp-21h]
  int v52; // [rsp+70h] [rbp-19h]
  struct _NET_BUFFER_LIST *v53; // [rsp+78h] [rbp-11h] BYREF
  struct NDIS_NBL_TRACKER_HANDLE__ *v54; // [rsp+80h] [rbp-9h]
  __int64 v55; // [rsp+88h] [rbp-1h]
  _BYTE v56[12]; // [rsp+90h] [rbp+7h] BYREF
  char v57; // [rsp+9Ch] [rbp+13h]
  bool v58; // [rsp+F0h] [rbp+67h] BYREF
  NDIS_PORT_NUMBER v59; // [rsp+100h] [rbp+77h]
  ULONG v60; // [rsp+108h] [rbp+7Fh]

  v60 = SendFlags;
  v59 = PortNumber;
  v4 = (struct _NET_BUFFER_LIST *)*((_QWORD *)NdisBindingHandle + 2);
  v5 = 0LL;
  v53 = v4;
  v7 = 2;
  v50 = 0LL;
  v8 = SendFlags;
  v46 = 2;
  v9 = (int)v4->NdisReserved[0];
  v10 = PortNumber;
  v51 = 0LL;
  v11 = NetBufferLists;
  v52 = -1;
  if ( v9 || LODWORD(v4->ProtocolReserved[2]) )
  {
    HIDWORD(v51) = v4->ProtocolReserved[2];
    v19 = *((_QWORD *)&v4->NdisPoolHandle + 1);
    LODWORD(v51) = v9;
    v50 = v19;
    if ( !v19 )
    {
      v50 = *((_QWORD *)&v4->NdisPoolHandle + 1);
    }
  }
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 1) != 0 )
  {
    ndisNblVerifyTxIndication((__int64)NetBufferLists, PortNumber, SendFlags, (__int64)NdisBindingHandle);
    ndisNblPoisonScratchFields(v11);
    v7 = 2;
  }
  v12 = 1LL;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    *(_QWORD *)&PortNumber = ndisNblTrackerEpoch;
    v20 = (v8 & 1) != 0;
    v54 = (struct NDIS_NBL_TRACKER_HANDLE__ *)*((_QWORD *)NdisBindingHandle + 73);
    v21 = (unsigned __int64)v4[6].NetBufferListInfo[14];
    v22 = 0;
    v47 = v21;
    v23 = 0LL;
    LODWORD(v48) = ndisNblTrackerEpoch;
    v55 = 0LL;
    v49 = 0LL;
    v58 = v20;
    v45 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v11, (unsigned __int64)v54, 0x8Fu, v21, v20);
      v21 = v47;
      v7 = 2;
      v22 = v45;
      v23 = 0LL;
      *(_QWORD *)&PortNumber = (unsigned int)v48;
    }
    v24 = v21 & 0xFFFFFFFFFFFFFFFDuLL;
    v47 = v24;
    v25 = v24;
    if ( (v24 & 1) != 0 )
    {
      v26 = *(unsigned __int8 **)((v24 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v24 |= 2LL * (PortNumber & 1);
      v47 = v25 | (2LL * (PortNumber & 1));
    }
    else
    {
      v26 = (unsigned __int8 *)v24;
    }
    v48 = v26;
    if ( !v11 )
    {
LABEL_58:
      v33 = v5 - v23;
      if ( (v24 & 1) != 0 && v33 )
      {
        if ( !v20 && !v22 )
        {
          CurrentIrql = KeGetCurrentIrql();
          v24 = v47;
          v7 = 2;
          v20 = CurrentIrql == 2;
          v58 = CurrentIrql == 2;
        }
        v35 = v24 & 0xFFFFFFFFFFFFFFF8uLL;
        v36 = 2 * ((v24 >> 1) & 1);
        if ( v20 )
        {
          v37 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v37 + *(_QWORD *)(v35 + 8 * v36 + 40)) += v33;
        }
        else
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 8 * v36 + 48), v33);
        }
      }
      v12 = 1LL;
      goto LABEL_6;
    }
    v27 = v54;
    *(_QWORD *)&PortNumber = &WPP_RECORDER_INITIALIZED;
    Alignment = (_SLIST_HEADER *)v11;
LABEL_44:
    Region = Alignment[22].Region;
    while ( 1 )
    {
      if ( Alignment[22].Region != Region )
      {
LABEL_54:
        if ( (Region & 1) != 0 )
        {
          ndisNblTrackerUpdateOwnershipCount(Region, v55 - v5, (char *)&v58, &v45);
          v24 = v47;
          *(_QWORD *)&PortNumber = &WPP_RECORDER_INITIALIZED;
          v26 = v48;
        }
        v23 = v49;
        v55 = v5;
        if ( !Alignment )
        {
          v20 = v58;
          v7 = 2;
          v4 = v53;
          v8 = v60;
          v10 = v59;
          v22 = v45;
          goto LABEL_58;
        }
        goto LABEL_44;
      }
      if ( Region )
      {
        if ( (Region & 4) != 0 )
        {
          goto LABEL_73;
        }
      }
      else if ( !Alignment[7].Region )
      {
        v38 = ndisSourceHandleFromOwner((unsigned __int64)v27 & 0xFFFFFFFFFFFFFFFDuLL);
        v24 = v47;
        Alignment[7].Region = v38;
      }
      v30 = (unsigned __int8 *)Alignment[7].Region;
      if ( v30 )
      {
        v31 = *v30;
        if ( *v30 == 18 || v31 == 17 || v31 == 5 )
        {
          if ( v30 != v26 || Alignment[1].Region )
          {
            ++v5;
            v32 = v24;
          }
          else
          {
            ++v23;
            v32 = 24LL;
            v49 = v23;
            ++v5;
          }
          goto LABEL_53;
        }
        if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED != *(_QWORD *)&PortNumber )
        {
          LODWORD(v44) = *v30;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xCu,
            (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
            Alignment,
            v44);
          goto LABEL_72;
        }
      }
      else if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED != *(_QWORD *)&PortNumber )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x1Bu,
          0xBu,
          (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
          Alignment);
LABEL_72:
        v24 = v47;
        *(_QWORD *)&PortNumber = &WPP_RECORDER_INITIALIZED;
        v26 = v48;
        v23 = v49;
      }
LABEL_73:
      v32 = v24 | 4;
LABEL_53:
      Alignment[22].Region = v32;
      Alignment = (_SLIST_HEADER *)Alignment->Alignment;
      if ( !Alignment )
      {
        goto LABEL_54;
      }
    }
  }
LABEL_6:
  if ( byte_1C00F5390 )
  {
    v39 = *((_QWORD *)NdisBindingHandle + 126);
    if ( v39 )
    {
      if ( (*(_DWORD *)(v39 + 56) & 1) != 0 )
      {
        PktMonClientNblLogNdis(
          (_PKTMON_EDGE_CONTEXT *)((char *)NdisBindingHandle + 984),
          (__int64)v11,
          *(__int64 *)&PortNumber,
          2LL);
        v7 = 2;
        v12 = 1LL;
      }
    }
  }
  v13 = v51;
  if ( (v51 & 0x200140) != 0 || (v51 & 0x4000000000LL) != 0 )
  {
    if ( (v8 & 1) == 0 )
    {
      v7 = KfRaiseIrql(2u);
      v46 = v7;
      v12 = 1LL;
    }
    if ( (v13 & 0x40) != 0 )
    {
      ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v50, 6LL, 1LL);
      v13 = v51;
      v12 = (unsigned int)(v40 - 5);
    }
    if ( !v7 && (v13 & 0x200000) != 0 )
    {
      ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v50, 25LL, v12);
      v13 = v51;
    }
    if ( (v13 & 0x400100) != 0 )
    {
      v41 = NdisNumNbsInNblChain(v11);
      v42 = v41;
      if ( (v13 & 0x100) != 0 )
      {
        ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v50, 8LL, v41);
        v13 = v51;
      }
      if ( !v7 && (v13 & 0x400000) != 0 )
      {
        ndisPcwAddEvent((struct NDIS_PCW_CONTEXT *)&v50, 26LL, v42);
      }
    }
    if ( (v51 & 0x4000000000LL) != 0 )
    {
      ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v50, 6u);
    }
    else if ( v7 != 2 )
    {
      KeLowerIrql(v7);
    }
  }
  v14 = HIDWORD(v4[6].NetBufferListInfo[27]);
  if ( v14 )
  {
    v43 = v14 - 1;
    if ( v43 )
    {
      if ( v43 == 1 )
      {
        ndisMSendNetBufferListsToPackets((struct _NDIS_MINIPORT_BLOCK *)v4, v11, v10, v8);
      }
      else
      {
        ndisMFakeSendNetBufferLists(v4, v11, v10, v8);
      }
    }
    else
    {
      ndisMSendNBLToMiniportInternal((struct _NDIS_MINIPORT_BLOCK *)v4, v11, v10, v8, 0);
    }
  }
  else
  {
    v15 = (struct _NDIS_FILTER_BLOCK *)v4[6].NetBufferListInfo[15];
    v53 = v11;
    if ( v15->Header.Type == 5
      && (v15->Flags & 0x8000) != 0
      && v15->MediaType == NdisMedium802_3
      && (BYTE3(v4->ProtocolReserved[3])
       && (WORD2(v4[4].NetBufferListInfo[17]) > 1u || HIBYTE(v4[5].ProtocolReserved[1]))
       || (v8 & 2) != 0
       || ((__int64)v4->SourceHandle & 0x4000) != 0) )
    {
      ndisFLoopbackNetBufferLists(v15, v11, v10, v8, &v53);
      v11 = v53;
    }
    if ( v11 )
    {
      v16 = 0;
      v17 = 2;
      if ( v4[6].NetBufferListInfo[13] == v4 )
      {
        NDIS_PCW_CONTEXT::NDIS_PCW_CONTEXT((NDIS_PCW_CONTEXT *)v56, (struct _NDIS_MINIPORT_BLOCK *)v4);
        v18 = 1;
        if ( v57 < 0 )
        {
          if ( (v8 & 1) == 0 )
          {
            v17 = KfRaiseIrql(2u);
            v16 = 1;
          }
          ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)v56, 7u);
        }
      }
      else
      {
        v18 = 0;
        NDIS_PCW_CONTEXT::NDIS_PCW_CONTEXT((NDIS_PCW_CONTEXT *)v56, (struct _NDIS_MINIPORT_BLOCK *)v4);
      }
      ndisInvokeNextSendHandler(
        v11,
        v10,
        v8,
        (struct _NDIS_FILTER_BLOCK *)v4[6].NetBufferListInfo[15],
        v4[6].NetBufferListInfo[13],
        (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))v4[6].NetBufferListInfo[25]);
      if ( v18 )
      {
        if ( v57 < 0 )
        {
          ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)v56, 7u, 20LL);
        }
        if ( v16 && v17 != 2 )
        {
          KeLowerIrql(v17);
        }
      }
    }
  }
  if ( (v51 & 0x4000000000LL) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v50, 6u, 19LL);
    if ( v46 != 2 )
    {
      KeLowerIrql(v46);
    }
  }
}
