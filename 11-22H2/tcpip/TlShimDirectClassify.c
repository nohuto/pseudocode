/*
 * XREFs of TlShimDirectClassify @ 0x1C00AF5A0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056CBC (WfpShimReturnStorageForClassifyValues.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005A01C (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     TlShimMarshalInTransportFields @ 0x1C00AEE64 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00AFC28 (TlShimMarshalOutTransportFields.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00CE244 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C015D820 (TlShimSetDirectClassifyMetadata.c)
 *     WfpBufferCopy @ 0x1C017C180 (WfpBufferCopy.c)
 */

char __fastcall TlShimDirectClassify(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  _QWORD *v12; // r12
  __int64 v15; // rax
  _QWORD *v16; // rsi
  __int16 v17; // ax
  int v18; // eax
  int v19; // edx
  _DWORD *v20; // rcx
  _DWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  bool v24; // zf
  __int128 *v25; // rax
  __int64 v26; // r9
  __int64 v27; // rax
  int v28; // r12d
  PVOID *v29; // rbx
  char v30; // bl
  __int64 v32; // rax
  ULONG Value; // ebx
  __int64 v34; // r8
  char v35; // r9
  const IN6_ADDR *v36; // rcx
  int v37; // ecx
  _QWORD *v38; // rax
  PVOID *v39; // r9
  _OWORD *v40; // r8
  int v41; // edx
  int v42; // edx
  struct _LOOKASIDE_LIST_EX *v43; // rax
  struct _LOOKASIDE_LIST_EX *v44; // rax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v46; // rcx
  __int64 v47; // rcx
  char v48; // r9
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 *v51; // rbx
  __int64 v52; // r9
  _DWORD *v53; // rcx
  char v54; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL v55; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v56; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v57; // [rsp+54h] [rbp-ACh]
  PVOID v58; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-A0h] BYREF
  int v60; // [rsp+68h] [rbp-98h]
  _DWORD v61[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  PVOID v63; // [rsp+80h] [rbp-80h]
  __int64 v64; // [rsp+88h] [rbp-78h] BYREF
  PVOID v65; // [rsp+90h] [rbp-70h]
  __int128 v66; // [rsp+98h] [rbp-68h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-58h]
  __int128 v68; // [rsp+B8h] [rbp-48h]
  __int128 v69; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v70; // [rsp+D8h] [rbp-28h]
  __int128 v71; // [rsp+E8h] [rbp-18h]
  __int64 v72; // [rsp+F8h] [rbp-8h] BYREF
  int *v73; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  SCOPE_ID ScopeId[4]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v76; // [rsp+130h] [rbp+30h] BYREF
  __int128 v77; // [rsp+140h] [rbp+40h]
  int v78; // [rsp+150h] [rbp+50h]

  v12 = (_QWORD *)(a3 + 16);
  v78 = 0;
  v55 = 0;
  v54 = 0;
  v57 = *(_WORD *)(a3 + 48);
  v60 = a4;
  v56 = a2;
  v73 = a12;
  v69 = 0LL;
  v58 = 0LL;
  v70 = 0LL;
  Entry = 0LL;
  v71 = 0LL;
  v61[1] = 0;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  if ( (_QWORD *)*v12 == v12 )
  {
    *a12 = 1;
    return 1;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v15 = WfpRaiseIrqlToDispatchLevel();
    v55 = v15;
    v54 = 1;
  }
  LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *((_BYTE *)gPerProcessorContext + 72 * v15 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v58) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &Entry) )
      {
        v16 = Entry;
        v63 = v58;
        goto LABEL_6;
      }
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 (__int64)gIncomingValuesLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, v58);
    }
    if ( v54 )
    {
      if ( gWfpPerProContext )
      {
        v46 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v46 == 4 || *v46 == 5 )
          *v46 = 0;
      }
      KeLowerIrql(v55);
    }
    *a12 = 0;
    return 1;
  }
  v16 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v15 + 2);
  v63 = (PVOID)*((_QWORD *)gPerProcessorContext + 9 * v15 + 3);
  v58 = v63;
  Entry = v16;
  *((_BYTE *)gPerProcessorContext + 72 * v15 + 32) = 1;
LABEL_6:
  memset(v16, 0, 0x290uLL);
  v17 = *(_WORD *)(a3 + 48);
  v72 = 0LL;
  *v16 = 0LL;
  if ( v17 == 14 || v17 == 12 )
  {
    *(_DWORD *)v16 = 4;
    v18 = *(_DWORD *)(a7 + 48) - a9;
    *((_DWORD *)v16 + 11) = a9;
    *((_DWORD *)v16 + 10) = v18;
    *(_DWORD *)v16 = 3204;
    *((_DWORD *)v16 + 20) = ***(_DWORD ***)(*(_QWORD *)(a7 + 32) + 8LL);
    if ( a10 )
      *(_DWORD *)v16 = 4197508;
    *((_DWORD *)v16 + 70) = *(_DWORD *)(a7 + 20);
    v16[50] = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
  }
  else
  {
    v32 = *(_QWORD *)(a8 + 56);
    if ( v32 )
    {
      Value = *(_DWORD *)(v32 + 8);
      ScopeId[0].Value = Value;
      if ( Value )
      {
        v34 = *(_QWORD *)(a8 + 8);
        if ( v56 == 23 )
        {
          v35 = *(_BYTE *)v34;
          if ( *(_BYTE *)v34 == 0xFF )
          {
            v37 = *(_BYTE *)(v34 + 1) & 0xF;
          }
          else
          {
            v36 = *(const IN6_ADDR **)(a8 + 8);
            *(_OWORD *)&ScopeId[0].0 = 0LL;
            if ( (v34 & 1) != 0 )
            {
              v36 = (const IN6_ADDR *)ScopeId;
              *(_OWORD *)&ScopeId[0].0 = *(_OWORD *)v34;
              v35 = _mm_cvtsi128_si32(*(__m128i *)&ScopeId[0].0);
            }
            if ( v35 == -2 && (v36->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v36) )
            {
              v37 = 2;
            }
            else if ( v48 == -2 && (*(_BYTE *)(v47 + 1) & 0xC0) == 0xC0 )
            {
              v37 = 5;
            }
            else
            {
              v37 = 14;
            }
          }
          if ( !*(_WORD *)v34
            && !*(_WORD *)(v34 + 2)
            && !*(_WORD *)(v34 + 4)
            && !*(_WORD *)(v34 + 6)
            && !*(_WORD *)(v34 + 8)
            && !*(_WORD *)(v34 + 10)
            && !*(_WORD *)(v34 + 12)
            && *(_WORD *)(v34 + 14) == 256
            || v37 == 14 )
          {
            Value = 0;
          }
          if ( Value >> 28 == v37 )
            Value &= 0xFFFFFFFu;
        }
        else
        {
          IN4_UNCANONICALIZE_SCOPE_ID(*(const IN_ADDR **)(a8 + 8), ScopeId);
          Value = ScopeId[0].Value;
        }
      }
    }
    else
    {
      Value = *(_DWORD *)(a8 + 64);
    }
    v38 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a8 + 48));
    if ( !v38 || (v39 = (PVOID *)MmBadPointer, v38 == MmBadPointer) )
    {
      v39 = (PVOID *)MmBadPointer;
      v40 = 0LL;
      if ( v38 == MmBadPointer )
        v40 = MmBadPointer;
    }
    else
    {
      v40 = (_OWORD *)v38[1];
    }
    *(_DWORD *)v16 |= 0x400u;
    v41 = *(_DWORD *)v16;
    *((_DWORD *)v16 + 11) = a9;
    if ( a11 )
      *((_DWORD *)v16 + 1) |= 8u;
    v42 = v41 | 0x880;
    *(_DWORD *)v16 = v42;
    *((_DWORD *)v16 + 20) = ***(_DWORD ***)(*(_QWORD *)a8 + 8LL);
    if ( Value )
    {
      v42 |= 0x20000u;
      *((_DWORD *)v16 + 30) = Value;
      *(_DWORD *)v16 = v42;
    }
    if ( *(_QWORD *)(a8 + 72) )
    {
      v42 |= 0x10000u;
      *(_DWORD *)v16 = v42;
      v16[16] = *(_QWORD *)(a8 + 72);
      *((_DWORD *)v16 + 34) = *(_DWORD *)(a8 + 80);
    }
    if ( *(_QWORD *)(a8 + 88) )
    {
      *(_DWORD *)v16 = v42 | 0x800000;
      v16[18] = *(_QWORD *)(a8 + 88);
      *((_DWORD *)v16 + 38) = *(_DWORD *)(a8 + 96);
    }
    if ( !v40 || v40 == *v39 )
      *((_OWORD *)v16 + 23) = 0LL;
    else
      *((_OWORD *)v16 + 23) = v40[22];
  }
  if ( !SpinLock )
    goto LABEL_17;
  v19 = SpinLock[10];
  if ( v19 == 6 && (SpinLock[12] & 0x10) == 0 )
  {
    v20 = SpinLock;
LABEL_14:
    v21 = 0LL;
    goto LABEL_15;
  }
  v20 = (_DWORD *)*((_QWORD *)SpinLock + 62);
  if ( v19 == 6 && (SpinLock[12] & 0x10) == 0 )
    goto LABEL_14;
  v21 = SpinLock;
LABEL_15:
  if ( !KfdAleAcquireFlowHandleForFlow(v20, v21, &v72) )
    KfdAleReleaseFlowHandleForFlow(SpinLock);
LABEL_17:
  v22 = v72;
  if ( v72 )
  {
    *(_DWORD *)v16 |= 2u;
    v16[4] = v22;
  }
  P = 0LL;
  v61[0] = 0;
  if ( SpinLock )
  {
    if ( (SpinLock[50] & 0x4000) != 0 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
      v49 = WfpBufferCopy(*((void **)SpinLock + 34), (unsigned int)SpinLock[66]);
      v61[0] = SpinLock[66];
      v50 = v49;
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
      if ( v50 )
      {
        WfpNamedPoolFree(0x52537049u, &P);
        P = 0LL;
        v61[0] = 0;
        WfpReportError(v50, "WfpAleCopySecurityRealmIdFromEndpoint");
      }
    }
  }
  v23 = v57;
  if ( ((v57 - 12) & 0xFFFD) != 0 )
  {
    v24 = *(_BYTE *)(a8 + 44) == 0;
    WORD4(v66) = v56;
    HIDWORD(v66) = v60;
    LOWORD(v67) = a5;
    WORD1(v67) = a6;
    LODWORD(v68) = *(_DWORD *)(a3 + 40);
    *(_QWORD *)&v66 = SpinLock;
    *((_QWORD *)&v67 + 1) = a8;
    DWORD1(v68) = !v24;
    *((_QWORD *)&v68 + 1) = v61;
    v25 = &v66;
  }
  else
  {
    v24 = (*(_BYTE *)(a7 + 16) & 1) == 0;
    WORD4(v69) = v56;
    HIDWORD(v69) = v60;
    LOWORD(v70) = a5;
    WORD1(v70) = a6;
    LODWORD(v71) = *(_DWORD *)(a3 + 40);
    *(_QWORD *)&v69 = SpinLock;
    *((_QWORD *)&v70 + 1) = a7;
    DWORD1(v71) = !v24;
    *((_QWORD *)&v71 + 1) = v61;
    v25 = &v69;
  }
  v16[1] = v25;
  if ( a7 )
    v26 = *(_QWORD *)(a7 + 8);
  else
    v26 = *(_QWORD *)(a8 + 48);
  v27 = KfdDirectClassify(v23, *(_QWORD *)(a3 + 32), v16, v26, v12, &v76);
  if ( (_BYTE)v27 )
  {
    if ( (_DWORD)v76 == 4097 )
    {
      if ( (BYTE12(v77) & 1) != 0 )
      {
        v28 = 2;
      }
      else
      {
        v28 = 0;
        v51 = *(__int64 **)(a3 + 32);
        v64 = 0LL;
        LODWORD(v65) = 0;
        WORD2(v65) = 0;
        if ( !v51 )
        {
          if ( ((v57 - 12) & 0xFFFD) != 0 )
          {
            TlShimMarshalOutTransportFields(
              WORD4(v66),
              HIDWORD(v66),
              (unsigned __int16)v67,
              WORD1(v67),
              *((__int64 *)&v67 + 1),
              v68,
              DWORD1(v68),
              *((__int64 *)&v68 + 1),
              (__int64)v63);
            HIDWORD(v64) = 16;
          }
          else
          {
            TlShimMarshalInTransportFields(
              WORD4(v69),
              BYTE12(v69),
              v70,
              WORD1(v70),
              *((__int64 *)&v70 + 1),
              v71,
              DWORD1(v71),
              *((__int64 *)&v71 + 1),
              (__int64)v63);
            HIDWORD(v64) = 15;
          }
          LOWORD(v64) = v57;
          v51 = &v64;
          v65 = v63;
        }
        memset(v16, 0, 0x290uLL);
        TlShimSetDirectClassifyMetadata(
          (_DWORD)SpinLock,
          v56,
          *(unsigned __int16 *)(a3 + 48),
          a7,
          a8,
          a9,
          a10,
          a11,
          (__int64)v16);
        if ( a7 )
          v52 = *(_QWORD *)(a7 + 8);
        else
          v52 = *(_QWORD *)(a8 + 48);
        v27 = WfpShimIndicateDiscardGeneral(v57, (int)v51, (int)v16, v52, 0, (__int64)&v76);
      }
    }
    else
    {
      v28 = 1;
    }
    LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
    v29 = (PVOID *)((char *)gPerProcessorContext + 72 * v27);
    KfdReleaseTerminatingFilters(*((_QWORD *)Entry + 78));
    if ( v58 == v29[3] )
    {
      *((_BYTE *)v29 + 32) = 0;
    }
    else
    {
      v43 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                           (__int64)gMetadataLookasideList,
                                           HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v43, Entry);
      v44 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                           (__int64)gIncomingValuesLookasideList,
                                           HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v44, v58);
    }
    if ( v54 )
    {
      if ( gWfpPerProContext )
      {
        v53 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v53 == 4 || *v53 == 5 )
          *v53 = 0;
      }
      KeLowerIrql(v55);
    }
    v30 = 1;
    *v73 = v28;
  }
  else
  {
    WfpShimReturnStorageForClassifyValues(&v58, (__int64)&Entry, &v54, &v55);
    v30 = 0;
  }
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v30;
}
