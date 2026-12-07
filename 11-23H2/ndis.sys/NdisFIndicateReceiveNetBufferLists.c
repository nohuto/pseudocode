/*
 * XREFs of NdisFIndicateReceiveNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblTrackerUpdateOwnershipCount@@YAXT_NDIS_NBL_TRACKER_OWNER@@_JPEAE2@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFIndicateReceiveNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  ULONG v6; // ebp
  ULONG v7; // edi
  NDIS_PORT_NUMBER v8; // r13d
  void (*v10)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  __int64 v11; // r14
  unsigned int v12; // r8d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  char v15; // bl
  __int64 v16; // r10
  __int64 v17; // r11
  unsigned __int64 v18; // rdi
  _BYTE *v19; // r8
  PNET_BUFFER_LIST Alignment; // r12
  unsigned int *v21; // r9
  unsigned __int64 v22; // rbx
  _BYTE *SourceHandle; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // r11
  bool v26; // r9
  bool v27; // zf
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  int v30; // ebx
  int v31; // ebp
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  KIRQL CurrentIrql; // al
  __int64 v35; // rdx
  PNET_BUFFER_LIST v36; // rcx
  ULONG v37; // r8d
  PNET_BUFFER_LIST *p_Next; // rax
  void (*v39)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // [rsp+30h] [rbp-78h]
  char v40[4]; // [rsp+40h] [rbp-68h] BYREF
  BOOL v41; // [rsp+44h] [rbp-64h]
  unsigned __int64 v42; // [rsp+48h] [rbp-60h]
  __int64 v43; // [rsp+50h] [rbp-58h]
  __int64 v44; // [rsp+58h] [rbp-50h]
  _BYTE *v45; // [rsp+60h] [rbp-48h]
  unsigned __int64 v46; // [rsp+68h] [rbp-40h]
  bool v47; // [rsp+B0h] [rbp+8h] BYREF
  NDIS_PORT_NUMBER v48; // [rsp+C0h] [rbp+18h]
  ULONG v49; // [rsp+C8h] [rbp+20h]

  v49 = NumberOfNetBufferLists;
  v48 = PortNumber;
  v6 = ReceiveFlags;
  v7 = NumberOfNetBufferLists;
  v8 = PortNumber;
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyRxIndication(
      (__int64)NetBufferLists,
      PortNumber,
      NumberOfNetBufferLists,
      ReceiveFlags,
      (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle,
      *((enum _NDIS_MEDIUM *)NdisFilterHandle + 84));
    ndisNblPoisonScratchFields(NetBufferLists);
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    ndisGenerateNetBufferListCorrelationIds(NetBufferLists, v7);
  }
  if ( byte_1C00F5390 )
  {
    v33 = *((_QWORD *)NdisFilterHandle + 114);
    if ( v33 )
    {
      if ( (*(_DWORD *)(v33 + 56) & 1) != 0 )
      {
        PktMonClientNblLogNdis((__int64)NdisFilterHandle + 888, (__int64)NetBufferLists, *(__int64 *)&PortNumber, 1LL);
      }
    }
  }
  v10 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))*((_QWORD *)NdisFilterHandle
                                                                                               + 79);
  if ( v10 != ndisFilterIndicateReceiveNetBufferLists )
  {
    ((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))v10)(
      NdisFilterHandle,
      NetBufferLists,
      v8,
      v7,
      v6);
    v30 = v6 & 2;
    goto LABEL_43;
  }
  LODWORD(v10) = KeGetPcr()->Prcb.Number;
  v11 = *((_QWORD *)NdisFilterHandle + 53) + 96LL * (_QWORD)v10;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    if ( (v6 & 2) != 0 )
    {
      v12 = 131;
    }
    else
    {
      v12 = 130;
    }
    v13 = *((_QWORD *)NdisFilterHandle + 81);
    v14 = *((_QWORD *)NdisFilterHandle + 64);
    v42 = v13;
    v15 = ndisNblTrackerEpoch;
    v41 = (v6 & 1) != 0;
    v16 = 0LL;
    v46 = 0LL;
    v17 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v47 = (v6 & 1) != 0;
    v40[0] = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(NetBufferLists, v13, v12, v14, (v6 & 1) != 0);
      v16 = v43;
      v13 = v42;
      v17 = v43;
    }
    v18 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v18 & 1) != 0 )
    {
      v19 = *(_BYTE **)((v18 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v18 |= 2LL * (v15 & 1);
    }
    else
    {
      v19 = (_BYTE *)v18;
    }
    v45 = v19;
    Alignment = NetBufferLists;
    if ( NetBufferLists )
    {
      v21 = &WPP_RECORDER_INITIALIZED;
      while ( 1 )
      {
        v22 = (unsigned __int64)Alignment->NetBufferListInfo[27];
        while ( Alignment->NetBufferListInfo[27] == (void *)v22 )
        {
          if ( v22 )
          {
            if ( (v22 & 4) != 0 )
            {
              goto LABEL_57;
            }
          }
          else if ( !Alignment->SourceHandle )
          {
            Alignment->SourceHandle = (void *)ndisSourceHandleFromOwner(v13 & 0xFFFFFFFFFFFFFFFDuLL);
          }
          SourceHandle = Alignment->SourceHandle;
          if ( SourceHandle )
          {
            if ( (unsigned __int8)(*SourceHandle - 17) <= 1u || *SourceHandle == 5 )
            {
              if ( SourceHandle != v19 || Alignment->ParentNetBufferList )
              {
                v13 = v42;
                v43 = ++v16;
                v24 = v18;
              }
              else
              {
                v13 = v42;
                ++v17;
                ++v16;
                v44 = v17;
                v43 = v16;
                v24 = 24LL;
              }
              goto LABEL_24;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v21 )
            {
              LODWORD(v39) = (unsigned __int8)*SourceHandle;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                0x1Bu,
                0xCu,
                (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
                Alignment,
                v39);
LABEL_55:
              v16 = v43;
              v21 = &WPP_RECORDER_INITIALIZED;
              v19 = v45;
              v17 = v44;
            }
            v13 = v42;
            goto LABEL_57;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v21 )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x1Bu,
              0xBu,
              (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
              Alignment);
            goto LABEL_55;
          }
LABEL_57:
          v24 = v18 | 4;
LABEL_24:
          Alignment->NetBufferListInfo[27] = (void *)v24;
          Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
          if ( !Alignment )
          {
            break;
          }
        }
        v25 = v46 - v16;
        v46 -= v16;
        if ( (v22 & 1) != 0 && v25 )
        {
          v26 = v41;
          if ( !v41 && !v40[0] )
          {
            v40[0] = 1;
            CurrentIrql = KeGetCurrentIrql();
            v16 = v43;
            v19 = v45;
            v25 = v46;
            v26 = CurrentIrql == 2;
            v47 = CurrentIrql == 2;
          }
          v27 = !v26;
          v21 = &WPP_RECORDER_INITIALIZED;
          v28 = 16 * ((v22 >> 1) & 1) + (v22 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( v27 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 48), v25);
          }
          else
          {
            v29 = (_QWORD *)(*(_QWORD *)(v28 + 40) + (KeGetPcr()->Prcb.Number << 12));
            *v29 += v25;
          }
          v41 = v47;
        }
        v13 = v42;
        v17 = v44;
        v46 = v16;
        if ( !Alignment )
        {
          v8 = v48;
          break;
        }
      }
    }
    if ( (v18 & 1) != 0 )
    {
      ndisNblTrackerUpdateOwnershipCount(v18, v16 - v17, (char *)&v47, v40);
    }
    v7 = v49;
  }
  v30 = v6 & 2;
  if ( (v6 & 2) == 0 && ((v6 & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v11 + 64) )
  {
    v31 = v6 | 1;
    if ( !*(_QWORD *)(v11 + 48) )
    {
      *(_QWORD *)(v11 + 48) = NetBufferLists;
      goto LABEL_41;
    }
    v35 = *(_QWORD *)(v11 + 56);
    if ( v8 != *(_DWORD *)(v35 + 140) || v31 != *(_DWORD *)(v35 + 132) || (v31 & 0xCB00) != 0 )
    {
      *(_QWORD *)(v35 + 112) = NetBufferLists;
LABEL_41:
      *(_QWORD *)(v11 + 56) = NetBufferLists;
      v32 = NetBufferLists->Link.Alignment;
      NetBufferLists->Scratch = 0LL;
      NetBufferLists->ChildRefCount = v31;
      NetBufferLists->Status = v8;
      if ( v32 )
      {
        *(_QWORD *)(v32 + 112) = v7;
      }
      goto LABEL_43;
    }
    v36 = *(PNET_BUFFER_LIST *)v35;
    if ( *(_QWORD *)v35 )
    {
      v37 = v7 + LODWORD(v36->Scratch);
      do
      {
        p_Next = &v36->Next;
        v36 = (PNET_BUFFER_LIST)v36->Link.Alignment;
      }
      while ( v36 );
    }
    else
    {
      v37 = v7 + 1;
      p_Next = *(PNET_BUFFER_LIST **)(v11 + 56);
    }
    *p_Next = NetBufferLists;
    if ( *(_QWORD *)v35 )
    {
      *(_QWORD *)(*(_QWORD *)v35 + 112LL) = v37;
    }
  }
  else
  {
    ndisInvokeNextReceiveHandler(
      NetBufferLists,
      v8,
      v7,
      v6,
      *((struct _NDIS_FILTER_BLOCK **)NdisFilterHandle + 65),
      *((void **)NdisFilterHandle + 63),
      *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))NdisFilterHandle + 62));
    if ( (v6 & 2) != 0 && *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        NetBufferLists,
        *((struct NDIS_NBL_TRACKER_HANDLE__ **)NdisFilterHandle + 64),
        *((_QWORD *)NdisFilterHandle + 81),
        0x8Cu,
        v6 & 1);
    }
  }
LABEL_43:
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1C00F5390 )
  {
    if ( v30 )
    {
      ndisMarkNetBufferListCorrelationIdsAsUsed(NetBufferLists);
    }
  }
}
