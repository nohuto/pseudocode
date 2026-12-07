/*
 * XREFs of ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ndisExpandDataPathStack@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10K@Z@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$02$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@K@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateToPmodeOpens@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerUpdateOwnershipCount@@YAXT_NDIS_NBL_TRACKER_OWNER@@_JPEAE2@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnPeriodicReceives@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall_nop
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMTopReceiveNetBufferLists(
        _DWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // r10d
  struct _NET_BUFFER_LIST *v7; // rbp
  _DWORD *v8; // r13
  struct _NET_BUFFER_LIST *v9; // rbx
  unsigned int v10; // edi
  unsigned int v11; // r15d
  unsigned int Number; // r14d
  struct _NDIS_RCV_TRACKER_ARRAY *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rsi
  _QWORD *v18; // r15
  struct _NET_BUFFER_LIST *Alignment; // rax
  int v20; // r13d
  struct _NDIS_OPEN_BLOCK *v21; // r14
  struct _NET_BUFFER_LIST **v22; // rbp
  struct _NDIS_OPEN_BLOCK *v23; // rbx
  unsigned int v24; // r13d
  unsigned int v25; // r14d
  struct _NDIS_OPEN_BLOCK *FilterNextOpen; // rbp
  __int64 v27; // rdi
  __int64 v28; // rcx
  struct _NET_BUFFER_LIST *v29; // rdx
  struct _NDIS_OPEN_BLOCK *v30; // rdx
  unsigned int v31; // ebp
  unsigned int v32; // r14d
  unsigned int v33; // edi
  unsigned int i; // ebx
  __int64 v35; // rdx
  int v36; // edi
  unsigned int v37; // r12d
  int v38; // eax
  struct _NET_BUFFER_LIST *v39; // rcx
  __int64 v40; // rax
  struct _NDIS_FILTER_BLOCK *v41; // rbx
  void (__fastcall *NextReturnNetBufferListsHandler)(__int64); // r14
  __int64 NextReturnNetBufferListsContext; // r15
  char v44; // di
  unsigned __int64 v45; // rbx
  __int64 v46; // r8
  __int64 v47; // r14
  unsigned __int64 v48; // rbx
  _BYTE *v49; // r13
  _SLIST_HEADER *v50; // r15
  unsigned __int64 Region; // rdi
  _BYTE *v52; // rcx
  unsigned __int64 v53; // r14
  bool v54; // cl
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rbx
  __int64 v57; // rdx
  _QWORD *v58; // rcx
  __int64 *v59; // rdi
  bool v60; // zf
  struct _NDIS_FILTER_BLOCK *v61; // r13
  __int64 v62; // rbp
  __int64 v63; // rdx
  void **p_VerifierContext; // rdi
  struct _VF_NDIS_DISPATCH_TABLE *v65; // rax
  __int64 v66; // r8
  __int64 v67; // r12
  void **v68; // rdi
  struct _VF_NDIS_DISPATCH_TABLE *v69; // rax
  __int64 ChildRefCount; // r8
  struct _NET_BUFFER_LIST *Scratch; // r12
  __int64 v72; // rdx
  __int64 v73; // r8
  char v74[8]; // [rsp+30h] [rbp-A8h]
  char v75; // [rsp+40h] [rbp-98h] BYREF
  KIRQL v76; // [rsp+41h] [rbp-97h]
  char v77; // [rsp+42h] [rbp-96h]
  int v78; // [rsp+44h] [rbp-94h]
  unsigned int v79; // [rsp+48h] [rbp-90h]
  __int64 v80; // [rsp+50h] [rbp-88h]
  void (__fastcall *v81)(_QWORD, _QWORD); // [rsp+58h] [rbp-80h] BYREF
  __int64 v82; // [rsp+60h] [rbp-78h]
  int v83; // [rsp+68h] [rbp-70h]
  __int64 v84; // [rsp+70h] [rbp-68h]
  char *Pool2; // [rsp+78h] [rbp-60h]
  _QWORD v86[4]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v88; // [rsp+E0h] [rbp+8h]
  int v89; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v90; // [rsp+F0h] [rbp+18h]

  v90 = a3;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  if ( (a2->NblFlags & 0x8000) != 0 )
  {
    (*((void (__fastcall **)(_DWORD *, struct _NET_BUFFER_LIST *))a1 + 268))(a1, a2);
    return;
  }
  if ( !*((_BYTE *)a1 + 2665) )
  {
    (*((void (__fastcall **)(_DWORD *))a1 + 267))(a1);
    return;
  }
  v9 = 0LL;
  v10 = a5;
  v11 = a5 & 1;
  v79 = 0;
  v78 = v11;
  v77 = 0;
  if ( (a5 & 1) == 0 )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      goto LABEL_100;
    }
    v6 = v90;
  }
  if ( ndisPerProcRcvTrackers )
  {
    Number = KeGetPcr()->Prcb.Number;
    v13 = ndisPerProcRcvTrackers;
    v14 = 2096LL * Number;
    v79 = Number;
    v15 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v14);
    if ( (unsigned int)v15 < 3 )
    {
      v77 = 1;
      v16 = v14 + 696 * v15;
      v17 = (char *)ndisPerProcRcvTrackers + v16 + 8;
      *(_DWORD *)((char *)ndisPerProcRcvTrackers + v14) = v15 + 1;
      Pool2 = (char *)v13 + v16 + 8;
LABEL_7:
      v18 = (_QWORD *)*((_QWORD *)v8 + 50);
      Alignment = v7;
      v17[692] = 0;
      v20 = v10 & 2;
      v89 = v20;
      if ( (v10 & 2) == 0 )
      {
        do
        {
          v9 = Alignment;
          Alignment->Flags = Alignment->Flags & 0xFFFFFFF0 | 4;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        while ( Alignment );
      }
      v21 = (struct _NDIS_OPEN_BLOCK *)v18[41];
      if ( v21 && v21->ProtocolHandle->MajorNdisVersion >= 6u )
      {
        ndisMIndicateNetBufferListsToOpen(v21, v7, v6, a4, v10);
        v22 = (struct _NET_BUFFER_LIST **)(v17 + 64);
        *((_DWORD *)v17 + 20) = 0;
        *((_QWORD *)v17 + 8) = 0LL;
      }
      else
      {
        *(_QWORD *)v17 = a1;
        *((_QWORD *)v17 + 3) = v7;
        *((_QWORD *)v17 + 1) = v18;
        *((_DWORD *)v17 + 4) = v10;
        *((_QWORD *)v17 + 4) = v9;
        *((_DWORD *)v17 + 10) = v6;
        *((_DWORD *)v17 + 11) = a4;
        ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)v17, v15, v14);
        if ( *((_QWORD *)v17 + 8) || (v22 = (struct _NET_BUFFER_LIST **)(v17 + 64), *((_DWORD *)v17 + 172)) )
        {
          if ( !*v18 || v90 )
          {
            v17[692] = 1;
          }
          else
          {
            ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)v17);
          }
          v22 = (struct _NET_BUFFER_LIST **)(v17 + 64);
          if ( !v21 )
          {
            v23 = (struct _NDIS_OPEN_BLOCK *)v18[1];
            if ( v23 )
            {
              v24 = *((_DWORD *)v17 + 172);
              v25 = *((_DWORD *)v17 + 4) | 2;
              do
              {
                FilterNextOpen = v23->FilterNextOpen;
                v27 = 0LL;
                do
                {
                  v28 = (unsigned int)v27;
                  v29 = *(struct _NET_BUFFER_LIST **)&v17[40 * v27 + 64];
                  v27 = (unsigned int)(v27 + 1);
                  if ( v29 )
                  {
                    ndisMIndicateNetBufferListsToOpen(
                      v23,
                      v29,
                      *((unsigned int *)v17 + 10),
                      *(_DWORD *)&v17[40 * v28 + 80],
                      v25);
                  }
                }
                while ( (unsigned int)v27 <= v24 );
                v23 = FilterNextOpen;
              }
              while ( FilterNextOpen );
              v20 = v89;
            }
            v30 = (struct _NDIS_OPEN_BLOCK *)v18[2];
            if ( v30 )
            {
              if ( v20 )
              {
                ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)v17, v30);
              }
              else
              {
                v31 = *((_DWORD *)v17 + 4);
                v32 = *((_DWORD *)v17 + 10);
                v33 = *((_DWORD *)v17 + 172);
                if ( *(_DWORD *)(*(_QWORD *)v17 + 2244LL) )
                {
                  ndisIndicateToPmodeOpens((struct _NDIS_NBL_RCV_TRACKER *)v17);
                }
                for ( i = 1; i <= v33; ++i )
                {
                  v35 = i;
                  ndisMIndicateNetBufferListsToOpen(
                    *(struct _NDIS_OPEN_BLOCK **)&v17[40 * v35 + 56],
                    *(struct _NET_BUFFER_LIST **)&v17[40 * v35 + 64],
                    v32,
                    *(_DWORD *)&v17[40 * v35 + 80],
                    v31);
                }
              }
            }
            v22 = (struct _NET_BUFFER_LIST **)(v17 + 64);
          }
        }
      }
      v36 = v20;
      if ( !v17[692] )
      {
        goto LABEL_33;
      }
      v7 = *v22;
      v8 = a1;
      v11 = v78;
      goto LABEL_32;
    }
  }
LABEL_100:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
  v17 = Pool2;
  if ( Pool2 )
  {
    v6 = v90;
    goto LABEL_7;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      4u,
      0xBu,
      (LPGUID)&WPP_36f24d049e8d3fc3e46fb027110f7201_Traceguids);
  }
  v36 = v10 & 2;
LABEL_32:
  if ( !v7 )
  {
    goto LABEL_33;
  }
  if ( byte_1C00F5390 && (v8[1466] & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)(v8 + 1452), (__int64)v7, v14, 1LL, -1073676270, -536866809);
  }
  if ( v36 )
  {
    goto LABEL_33;
  }
  v37 = 0;
  v78 = 0;
  if ( v11 )
  {
    v37 = 1;
    v78 = 1;
  }
  v38 = v8[12];
  v76 = 2;
  v81 = 0LL;
  v82 = 0LL;
  v83 = -1;
  if ( v38 || v8[20] )
  {
    LODWORD(v82) = v38;
    HIDWORD(v82) = v8[20];
    v81 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v8 + 5);
    if ( !v81 )
    {
      v81 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v8 + 5);
    }
  }
  v39 = v7;
  do
  {
    v39->Flags = v39->Flags & 0xFFFFFFF4 | 8;
    v39 = (struct _NET_BUFFER_LIST *)v39->Link.Alignment;
  }
  while ( v39 );
  if ( Microsoft_Windows_Networking_CorrelationEnabled
    || byte_1C00F5390 != (_BYTE)Microsoft_Windows_Networking_CorrelationEnabled )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v7);
  }
  if ( v8[806] )
  {
    v7 = ndisReturnPeriodicReceives((struct _NDIS_MINIPORT_BLOCK *)v8, v7);
  }
  if ( !v7 )
  {
    goto LABEL_33;
  }
  v40 = *(unsigned int *)ndisNblTrackerMode;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_53;
  }
  v44 = ndisNblTrackerEpoch;
  v45 = *((_QWORD *)v8 + 317);
  LOBYTE(v89) = v37 != 0;
  v46 = 0LL;
  v84 = 0LL;
  v47 = 0LL;
  v80 = 0LL;
  v75 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v7, 0LL, 0x87u, v45, v37 != 0);
    v46 = 0LL;
  }
  v48 = v45 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v48 & 1) != 0 )
  {
    v49 = *(_BYTE **)((v48 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    v40 = 2LL * (v44 & 1);
    v48 |= v40;
  }
  else
  {
    v49 = (_BYTE *)v48;
  }
  v50 = (_SLIST_HEADER *)v7;
  do
  {
    Region = v50[22].Region;
    while ( v50[22].Region == Region )
    {
      if ( Region )
      {
        if ( (Region & 4) != 0 )
        {
          goto LABEL_119;
        }
      }
      else if ( !v50[7].Region )
      {
        v50[7].Region = ndisSourceHandleFromOwner(0LL);
      }
      v52 = (_BYTE *)v50[7].Region;
      if ( v52 )
      {
        if ( (unsigned __int8)(*v52 - 17) <= 1u || *v52 == 5 )
        {
          if ( v52 != v49 || v50[1].Region )
          {
            ++v47;
            v40 = v48;
          }
          else
          {
            ++v46;
            v40 = 24LL;
            v80 = v46;
            ++v47;
          }
          goto LABEL_71;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v74 = (unsigned __int8)*v52;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xCu,
            (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
            v50,
            *(_QWORD *)v74);
          goto LABEL_118;
        }
      }
      else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x1Bu,
          0xBu,
          (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
          v50);
LABEL_118:
        v46 = v80;
      }
LABEL_119:
      v40 = v48 | 4;
LABEL_71:
      v50[22].Region = v40;
      v50 = (_SLIST_HEADER *)v50->Alignment;
      if ( !v50 )
      {
        break;
      }
    }
    if ( (Region & 1) != 0 )
    {
      ndisNblTrackerUpdateOwnershipCount(Region, v84 - v47, (char *)&v89, &v75);
      v46 = v80;
    }
    v84 = v47;
  }
  while ( v50 );
  v17 = Pool2;
  v53 = v47 - v46;
  v37 = v78;
  if ( (v48 & 1) != 0 && v53 )
  {
    v54 = v89;
    if ( !(_BYTE)v89 && !v75 )
    {
      v54 = KeGetCurrentIrql() == 2;
      LOBYTE(v89) = v54;
    }
    v8 = a1;
    v55 = v48 >> 1;
    v56 = v48 & 0xFFFFFFFFFFFFFFF8uLL;
    v57 = 2 * (v55 & 1);
    if ( v54 )
    {
      v40 = KeGetPcr()->Prcb.Number << 12;
      v58 = (_QWORD *)(*(_QWORD *)(v56 + 8 * v57 + 40) + (unsigned int)v40);
      *v58 += v53;
    }
    else
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v56 + 8 * v57 + 48), v53);
    }
  }
  else
  {
    v8 = a1;
  }
LABEL_53:
  if ( (v82 & 0x2000000000LL) != 0 )
  {
    if ( !v37 )
    {
      v76 = KfRaiseIrql(2u);
    }
    ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v81, 5u);
  }
  v41 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)v8 + 318);
  NextReturnNetBufferListsHandler = (void (__fastcall *)(__int64))*((_QWORD *)v8 + 330);
  NextReturnNetBufferListsContext = *((_QWORD *)v8 + 316);
  if ( v41->Header.Type == 17 )
  {
LABEL_55:
    ((void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, _QWORD))NextReturnNetBufferListsHandler)(
      NextReturnNetBufferListsContext,
      v7,
      v37);
  }
  else if ( v37 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v40) = KeGetPcr()->Prcb.Number;
    v59 = v86;
    v7->Scratch = 0LL;
    v7->ChildRefCount = v37;
    v60 = v41->Header.Type == 5;
    v88 = v40;
    v86[2] = 0LL;
    v86[0] = v7;
    v86[1] = v7;
    if ( v60 )
    {
      while ( *v59 )
      {
        v61 = v41;
        v62 = (__int64)v41->IterativeDataPathTracker[v40];
        if ( *(_BYTE *)(v62 + 88) )
        {
          ndisIterativeDPInvokeHandlerOnTracker<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
            v41,
            NextReturnNetBufferListsHandler,
            NextReturnNetBufferListsContext,
            v59);
          v7 = (struct _NET_BUFFER_LIST *)*v59;
          goto LABEL_91;
        }
        *(_BYTE *)(v62 + 88) = 1;
        v63 = *v59;
        *v59 = 0LL;
        if ( v63 )
        {
          p_VerifierContext = &v41->VerifierContext;
          do
          {
            v65 = ndisVerifierNdisDispatch;
            v66 = *(unsigned int *)(v63 + 132);
            v67 = *(_QWORD *)(v63 + 112);
            *(_DWORD *)(v63 + 132) = 0;
            if ( v65 && v41->Header.Type == 5 && *p_VerifierContext )
            {
              (*((void (__fastcall **)(__int64, __int64, __int64, void *, void (__fastcall *)(__int64)))v65 + 17))(
                NextReturnNetBufferListsContext,
                v63,
                v66,
                *p_VerifierContext,
                NextReturnNetBufferListsHandler);
            }
            else
            {
              ((void (__fastcall *)(__int64, __int64, __int64))NextReturnNetBufferListsHandler)(
                NextReturnNetBufferListsContext,
                v63,
                v66);
              p_VerifierContext = &v41->VerifierContext;
            }
            v63 = v67;
          }
          while ( v67 );
        }
        v40 = v88;
        v59 = (__int64 *)(v62 + 72);
        *(_BYTE *)(v62 + 88) = 0;
        v41 = (struct _NDIS_FILTER_BLOCK *)v41->NextReturnNetBufferListsObject;
        NextReturnNetBufferListsHandler = (void (__fastcall *)(__int64))v61->NextReturnNetBufferListsHandler;
        NextReturnNetBufferListsContext = (__int64)v61->NextReturnNetBufferListsContext;
        if ( v41->Header.Type != 5 )
        {
          v7 = *(struct _NET_BUFFER_LIST **)(v62 + 72);
          goto LABEL_91;
        }
      }
    }
    else
    {
LABEL_91:
      if ( v7 )
      {
        *v59 = 0LL;
        v68 = &v41->VerifierContext;
        do
        {
          v69 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v7->ChildRefCount;
          Scratch = (struct _NET_BUFFER_LIST *)v7->Scratch;
          v7->ChildRefCount = 0;
          if ( v69 && v41->Header.Type == 5 && *v68 )
          {
            (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, __int64, void *, void (__fastcall *)(__int64)))v69
             + 17))(
              NextReturnNetBufferListsContext,
              v7,
              ChildRefCount,
              *v68,
              NextReturnNetBufferListsHandler);
          }
          else
          {
            ((void (__fastcall *)(__int64, struct _NET_BUFFER_LIST *, __int64))NextReturnNetBufferListsHandler)(
              NextReturnNetBufferListsContext,
              v7,
              ChildRefCount);
            v68 = &v41->VerifierContext;
          }
          v7 = Scratch;
        }
        while ( Scratch );
      }
    }
  }
  else
  {
    if ( *(_BYTE *)v8 != 5 )
    {
      goto LABEL_55;
    }
    if ( ndisExpandDataPathStack<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
           (__int64)v7,
           v72,
           v73,
           0,
           v41,
           NextReturnNetBufferListsContext,
           (void (__fastcall *)(__int64, __int64, _QWORD))NextReturnNetBufferListsHandler) < 0 )
    {
      ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v8, v7, 0);
    }
  }
  if ( (v82 & 0x2000000000LL) != 0 )
  {
    ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v81, 5u, 18LL);
    if ( v76 != 2 )
    {
      KeLowerIrql(v76);
    }
  }
LABEL_33:
  if ( v77 )
  {
    --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v79);
  }
  else if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
  }
}
