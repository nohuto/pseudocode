/*
 * XREFs of NdisFSendNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisNblPoisonScratchFields@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFSendNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  NDIS_PORT_NUMBER v5; // r15d
  struct _NET_BUFFER_LIST *v6; // r14
  void (__fastcall *v8)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int); // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbx
  ULONG v12; // ebp
  struct _NET_BUFFER_LIST *v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rbx
  char v16; // di
  int v17; // r13d
  __int64 v18; // r9
  char v19; // cl
  __int64 v20; // r12
  unsigned __int64 v21; // rbx
  unsigned int *v22; // r11
  _QWORD *v23; // r13
  unsigned __int64 v24; // rdi
  _BYTE *v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  bool v28; // zf
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned __int64 v31; // r12
  unsigned __int64 v32; // rdx
  _QWORD *v33; // rcx
  KIRQL CurrentIrql; // al
  __int64 v35; // rax
  struct _NET_BUFFER_LIST **p_Next; // rcx
  struct _NET_BUFFER_LIST *i; // rax
  __int64 v38; // [rsp+30h] [rbp-78h]
  int v39; // [rsp+40h] [rbp-68h]
  __int64 v40; // [rsp+48h] [rbp-60h]
  struct _NET_BUFFER_LIST *v41; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v42; // [rsp+58h] [rbp-50h]
  unsigned __int64 v43; // [rsp+60h] [rbp-48h]
  char v44[8]; // [rsp+68h] [rbp-40h]
  char v45; // [rsp+B0h] [rbp+8h]
  NDIS_PORT_NUMBER v46; // [rsp+C0h] [rbp+18h]

  v46 = PortNumber;
  v5 = PortNumber;
  v6 = NetBufferList;
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyTxIndication((__int64)NetBufferList, PortNumber, SendFlags, (__int64)NdisFilterHandle);
    ndisNblPoisonScratchFields(v6);
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    v14 = *((_QWORD *)NdisFilterHandle + 81);
    v15 = *((_QWORD *)NdisFilterHandle + 56);
    v16 = ndisNblTrackerEpoch;
    v43 = v14;
    LOBYTE(v17) = (SendFlags & 1) != 0;
    v18 = 0LL;
    v39 = (unsigned __int8)v17;
    v19 = 0;
    v42 = 0LL;
    v20 = 0LL;
    v40 = 0LL;
    v45 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v6, v14, 0x90u, v15, v17);
      v14 = v43;
      v19 = 0;
      v18 = 0LL;
    }
    v21 = v15 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v21 & 1) != 0 )
    {
      *(_QWORD *)&PortNumber = *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      v21 |= 2LL * (v16 & 1);
    }
    else
    {
      *(_QWORD *)&PortNumber = v21;
    }
    v41 = *(struct _NET_BUFFER_LIST **)&PortNumber;
    *(_QWORD *)v44 = v6;
    if ( v6 )
    {
      v22 = &WPP_RECORDER_INITIALIZED;
      while ( 1 )
      {
        v23 = *(_QWORD **)v44;
        v24 = *(_QWORD *)(*(_QWORD *)v44 + 360LL);
        while ( v23[45] == v24 )
        {
          if ( v24 )
          {
            if ( (v24 & 4) != 0 )
            {
              goto LABEL_59;
            }
          }
          else if ( !v23[15] )
          {
            v23[15] = ndisSourceHandleFromOwner(v14 & 0xFFFFFFFFFFFFFFFDuLL);
          }
          v25 = (_BYTE *)v23[15];
          if ( v25 )
          {
            if ( (unsigned __int8)(*v25 - 17) <= 1u || *v25 == 5 )
            {
              if ( v25 != *(_BYTE **)&PortNumber || v23[3] )
              {
                ++v20;
                v26 = v21;
              }
              else
              {
                ++v18;
                v26 = 24LL;
                v40 = v18;
                ++v20;
              }
              goto LABEL_30;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v22 )
            {
              LODWORD(v38) = (unsigned __int8)*v25;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                0x1Bu,
                0xCu,
                (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
                v23,
                v38);
              goto LABEL_58;
            }
          }
          else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != v22 )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x1Bu,
              0xBu,
              (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
              v23);
LABEL_58:
            *(_QWORD *)&PortNumber = v41;
            v22 = &WPP_RECORDER_INITIALIZED;
            v18 = v40;
            v14 = v43;
          }
LABEL_59:
          v26 = v21 | 4;
LABEL_30:
          v23[45] = v26;
          v23 = (_QWORD *)*v23;
          if ( !v23 )
          {
            break;
          }
        }
        v27 = v42 - v20;
        *(_QWORD *)v44 = v23;
        v17 = v39;
        v42 -= v20;
        if ( (v24 & 1) != 0 && v27 )
        {
          if ( (_BYTE)v39 || v45 )
          {
            v29 = 16 * ((v24 >> 1) & 1) + (v24 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
            if ( !(_BYTE)v39 )
            {
              goto LABEL_47;
            }
LABEL_37:
            v30 = (_QWORD *)(*(_QWORD *)v29 + (KeGetPcr()->Prcb.Number << 12));
            *v30 += v42;
          }
          else
          {
            v45 = 1;
            v28 = KeGetCurrentIrql() == 2;
            v22 = &WPP_RECORDER_INITIALIZED;
            if ( v28 )
            {
              LOBYTE(v17) = 1;
              v39 = v17;
              v29 = 16 * ((v24 >> 1) & 1) + (v24 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
              goto LABEL_37;
            }
            v27 = v42;
            LOBYTE(v17) = 0;
            v39 = v17;
            v29 = 16 * ((v24 >> 1) & 1) + (v24 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_47:
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 8), v27);
          }
        }
        *(_QWORD *)&PortNumber = v41;
        v18 = v40;
        v14 = v43;
        v42 = v20;
        if ( !*(_QWORD *)v44 )
        {
          v5 = v46;
          v19 = v45;
          break;
        }
      }
    }
    v31 = v20 - v18;
    if ( (v21 & 1) == 0 || !v31 )
    {
      goto LABEL_4;
    }
    if ( (_BYTE)v17 || v19 )
    {
      v32 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      if ( (_BYTE)v17 )
      {
LABEL_44:
        v33 = (_QWORD *)(*(_QWORD *)v32 + (KeGetPcr()->Prcb.Number << 12));
        *v33 += v31;
        goto LABEL_4;
      }
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql == 2 )
      {
        v32 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        goto LABEL_44;
      }
      v32 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 8), v31);
  }
LABEL_4:
  if ( byte_1C00F5390 )
  {
    v35 = *((_QWORD *)NdisFilterHandle + 109);
    if ( v35 )
    {
      if ( (*(_DWORD *)(v35 + 56) & 1) != 0 )
      {
        PktMonClientNblLogNdis(
          (_PKTMON_EDGE_CONTEXT *)((char *)NdisFilterHandle + 848),
          (__int64)v6,
          *(__int64 *)&PortNumber,
          2LL);
      }
    }
  }
  v8 = (void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))*((_QWORD *)NdisFilterHandle
                                                                                           + 78);
  if ( v8 != ndisFilterSendNetBufferLists )
  {
    v8(NdisFilterHandle, v6, v5, SendFlags);
    return;
  }
  v9 = *((_QWORD *)NdisFilterHandle + 57);
  v10 = *((_QWORD *)NdisFilterHandle + 4);
  v41 = v6;
  if ( *(_BYTE *)v9 == 5
    && (*(_DWORD *)(v9 + 56) & 0x8000) != 0
    && !*(_DWORD *)(v9 + 336)
    && (*(_BYTE *)(v10 + 91) && (*(_WORD *)(v10 + 1820) > 1u || *(_BYTE *)(v10 + 1999))
     || (SendFlags & 2) != 0
     || (*(_DWORD *)(v10 + 120) & 0x4000) != 0) )
  {
    ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v9, v6, v5, SendFlags, &v41);
    v6 = v41;
  }
  if ( v6 )
  {
    LODWORD(v8) = KeGetPcr()->Prcb.Number;
    v11 = *((_QWORD *)NdisFilterHandle + 53) + 96LL * (_QWORD)v8;
    if ( (SendFlags & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v11 + 16) )
    {
      ndisInvokeNextSendHandler(
        v41,
        v5,
        SendFlags,
        *((struct _NDIS_FILTER_BLOCK **)NdisFilterHandle + 57),
        *((void **)NdisFilterHandle + 55),
        *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))NdisFilterHandle + 54));
      return;
    }
    v12 = SendFlags | 1;
    if ( !*(_QWORD *)v11 )
    {
      v13 = v41;
      *(_QWORD *)v11 = v41;
LABEL_12:
      *(_QWORD *)(v11 + 8) = v13;
      v13->Scratch = 0LL;
      v13->ChildRefCount = v12;
      v13->Status = v5;
      return;
    }
    p_Next = *(struct _NET_BUFFER_LIST ***)(v11 + 8);
    if ( v5 != *((_DWORD *)p_Next + 35) || v12 != *((_DWORD *)p_Next + 33) || (v12 & 0x34) != 0 )
    {
      v13 = v41;
      p_Next[14] = v41;
      goto LABEL_12;
    }
    for ( i = *p_Next; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
    {
      p_Next = &i->Next;
    }
    *p_Next = v41;
  }
}
