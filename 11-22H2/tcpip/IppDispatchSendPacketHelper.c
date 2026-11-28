/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C003F560
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     IppCopyPacket @ 0x1C008311C (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppCreateClonePacket @ 0x1C00AC8F8 (IppCreateClonePacket.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00ACB48 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C018E50C (IppCreateSubInterfaceSplitList.c)
 *     IppLbLogAndDropPackets @ 0x1C0191E20 (IppLbLogAndDropPackets.c)
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r13
  char v4; // bl
  _QWORD *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // r15
  __int64 v10; // r15
  __int64 result; // rax
  unsigned int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // rsi
  _QWORD *v15; // r12
  char *v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rdx
  _OWORD *v20; // rcx
  __int128 *v21; // rax
  __int128 v22; // xmm0
  char v23; // al
  char v24; // cl
  __int64 v25; // rax
  __int64 v26; // rax
  void **v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  unsigned int v30; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  char v33; // al
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  ULONG_PTR *v37; // r9
  ULONG_PTR v38; // rax
  __int64 v39; // rbx
  struct _NET_BUFFER *v40; // rcx
  ULONG v41; // edx
  __int64 v42; // r8
  __int64 v43; // r12
  __int64 v44; // r13
  struct _NET_BUFFER *v45; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v47; // r12
  struct _NET_BUFFER *v48; // rcx
  unsigned int v49; // eax
  __int64 v50; // r8
  __int64 v51; // r12
  __int64 v52; // rcx
  char *v53; // rax
  ULONG_PTR **v54; // r9
  ULONG_PTR *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  char v58; // al
  int v59; // ecx
  int v60; // ecx
  _DWORD *v61; // rcx
  _QWORD *v62; // r15
  _QWORD *v63; // rbx
  __int64 ClonePacket; // rax
  __int64 v65; // r11
  int v66; // r8d
  char v67; // r9
  __int64 v68; // rdx
  int v69; // edx
  int v70; // edx
  __int64 v71; // r8
  bool v72; // zf
  KIRQL v73; // bl
  int v74; // [rsp+20h] [rbp-E0h]
  int v75; // [rsp+38h] [rbp-C8h]
  __int128 v76; // [rsp+50h] [rbp-B0h] BYREF
  int v77; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf2; // [rsp+68h] [rbp-98h]
  _QWORD v79[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v80; // [rsp+80h] [rbp-80h]
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h]
  __int64 v82; // [rsp+90h] [rbp-70h]
  __int64 v83; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v84; // [rsp+A0h] [rbp-60h]
  __int128 v85; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v91; // [rsp+158h] [rbp+58h]
  __int64 v92; // [rsp+158h] [rbp+58h]
  __int64 v93; // [rsp+158h] [rbp+58h]
  int v94; // [rsp+168h] [rbp+68h] BYREF

  v2 = a2[27];
  v3 = a2[26];
  v94 = 0;
  v77 = 0;
  v4 = 1;
  v76 = 0LL;
  v5 = a2;
  v6 = a1;
  v85 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(_DWORD *)v3;
  v79[0] = v3;
  if ( v8 == 1701736521 )
  {
    v9 = v3;
    if ( *(_DWORD *)(v3 + 36) != 3 || *(int *)(a1 + 19696) >= 1 )
      goto LABEL_3;
    return IppDiscardSendPackets(a1, (_DWORD)a2, 129, 1, 1, 0, 3, -536854268);
  }
  if ( v8 != 1634496585 )
    return IppFragmentPackets(v6);
  v12 = *(_DWORD *)(v3 + 24);
  if ( v12 != 4 )
  {
    if ( v12 != 3 )
      goto LABEL_12;
    if ( *(int *)(a1 + 19696) < 1 )
      return IppDiscardSendPackets(a1, (_DWORD)a2, 129, 1, 1, 0, 3, -536854268);
  }
  v27 = *(void ***)(v3 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v27;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 304) )
    ;
  v28 = *(_QWORD *)(v7 + 344);
  v29 = *(_QWORD *)v7;
  v9 = 0LL;
  LODWORD(v80) = v12;
  LODWORD(v82) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6LL);
  v30 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, (unsigned int)v82);
  LODWORD(Signature) = RtlCompute37Hash(v30, v7 + 8, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&v86, 0, sizeof(v86));
  _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v86);
    _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v28 + 16), (unsigned int)Signature, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v7
        && !memcmp(p_Blink + 17, Buf2, (unsigned __int16)v82)
        && (!v9 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v9 + 64)) )
      {
        v9 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v28 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v5 = a2;
    v6 = a1;
    v12 = v80;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 4) == 1 )
      {
        v33 = *(_BYTE *)(v9 + 69);
        if ( (v33 & 1) == 0 && (v33 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 344) + 56LL));
          if ( *(int *)(v7 + 316) < 0 )
            *(_DWORD *)(v7 + 316) = 0;
          v34 = *(_QWORD *)(v7 + 344);
          if ( *(int *)(v34 + 56) < 0 )
            *(_DWORD *)(v34 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v9 + 4), 1u);
    }
    v3 = v79[0];
  }
  _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
  if ( !v9 )
    v9 = IppCreateAndInitializeNeighbor(v7, 0LL, (__int64)Buf2, v12);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v9 )
  {
LABEL_12:
    v13 = *(_QWORD *)(v3 + 8);
    if ( v13 != v7
      && !(unsigned __int8)IppForwardPackets(v6, v7, v13, (_DWORD)v5, v3, 0, 0, (__int64)&v94, (__int64)&v77) )
    {
      v66 = v94;
      if ( v94 != 257 )
      {
        v75 = v77;
        v67 = 1;
        return IppDiscardSendPackets(v6, (_DWORD)v5, v66, v67, 1, 0, 3, v75);
      }
      return IppCompleteAndFreePacketList(v5, 0LL);
    }
    *(_QWORD *)&v76 = 0LL;
    v14 = v5[1];
    *((_QWORD *)&v76 + 1) = &v76;
    if ( (*(_DWORD *)(v14 + 144) & 0xC) != 0 && *((_DWORD *)v5 + 62) == 1 )
      *((_BYTE *)v5 + 178) |= 8u;
    v15 = *(_QWORD **)(v14 + 8);
    if ( *v15 )
    {
      v62 = *(_QWORD **)(v14 + 8);
      if ( v15 )
      {
        while ( 1 )
        {
          v63 = (_QWORD *)*v62;
          *v62 = 0LL;
          *(_QWORD *)(v14 + 8) = v62;
          ClonePacket = IppCreateClonePacket(v5);
          *v62 = v63;
          *(_QWORD *)(v14 + 8) = v15;
          if ( !ClonePacket )
            break;
          *(_OWORD *)(ClonePacket + 16) = 0LL;
          IppTranslateTransmitToReceiveOOBs(*(_QWORD *)(ClonePacket + 8));
          **((_QWORD **)&v76 + 1) = v65;
          *((_QWORD *)&v76 + 1) = v65;
          v62 = (_QWORD *)*v62;
          if ( !v62 )
            goto LABEL_117;
        }
        if ( (_QWORD)v76 )
        {
          LOBYTE(v74) = 0;
          IppLbLogAndDropPackets(v6, v76, 264LL, 3758113087LL, v74);
          *(_QWORD *)&v76 = 0LL;
          *((_QWORD *)&v76 + 1) = &v76;
        }
      }
LABEL_117:
      result = IppCompleteAndFreePacketList(v5, 0LL);
      goto LABEL_43;
    }
    if ( (*((_BYTE *)v5 + 177) & 1) == 0 )
    {
      v16 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v16[176] )
        PplpLazyInitializeLookasideList(IppControlPool, v16 + 64);
      v17 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v16 + 64));
      v19 = v17;
      if ( !v17 )
      {
        if ( byte_1C0221743 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"control for pend packet (IPNG)");
        LOBYTE(v74) = 0;
        result = IppLbLogAndDropPackets(v6, v5, 264LL, 3758113086LL, v74);
        goto LABEL_43;
      }
      v20 = v17;
      v13 = 2LL;
      v21 = (__int128 *)v5;
      do
      {
        v22 = *v21;
        v21 += 8;
        *v20 = v22;
        v20 += 8;
        *(v20 - 7) = *(v21 - 7);
        *(v20 - 6) = *(v21 - 6);
        *(v20 - 5) = *(v21 - 5);
        *(v20 - 4) = *(v21 - 4);
        *(v20 - 3) = *(v21 - 3);
        *(v20 - 2) = *(v21 - 2);
        *(v20 - 1) = *(v21 - 1);
        --v13;
      }
      while ( v13 );
      *v20 = *v21;
      v20[1] = v21[1];
      v20[2] = v21[2];
      v20[3] = v21[3];
      *((_QWORD *)v20 + 8) = *((_QWORD *)v21 + 8);
      if ( (_QWORD *)v5[30] == v5 + 28 )
        v19[30] = v19 + 28;
      *((_BYTE *)v19 + 177) |= 1u;
      v5 = v19;
      *v19 = 0LL;
    }
    v23 = *((_BYTE *)v5 + 176);
    if ( (v23 & 0x10) != 0 && *((char *)v5 + 178) >= 0 )
    {
      v13 = v5[25];
      if ( v13 )
      {
        if ( (v23 & 0x20) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v13 + 80), 1u);
          *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v5 + 176) |= 0x20u;
          v23 = *((_BYTE *)v5 + 176);
        }
        v24 = v23;
LABEL_32:
        v25 = v5[26];
        if ( v25 && v24 >= 0 )
        {
          if ( *(_DWORD *)v25 == 1634496585 )
          {
            v13 = *(_QWORD *)(v25 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v13
                                              + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v25 == 1701736521 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v25 + 4), 1u);
          }
          *((_BYTE *)v5 + 176) |= 0x80u;
        }
        v91 = *(_QWORD *)(v14 + 144);
        v26 = *(_QWORD *)(v14 + 320);
        if ( (v91 & 4) != 0 )
        {
          v59 = v91 & 0xFFFFFEF0 | 0x108;
        }
        else
        {
          if ( (v91 & 8) == 0 )
          {
LABEL_40:
            if ( v26 )
            {
              v69 = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 24LL);
              *(_WORD *)(v14 + 282) = v26;
              *(_QWORD *)(v14 + 320) = 0LL;
              *(_WORD *)(v14 + 280) = ((unsigned __int16)v26 + v69 - (((unsigned int)v26 >> 20) & 0x3FF) - 9)
                                    / (unsigned __int16)v26;
            }
            result = *((_QWORD *)&v76 + 1);
            **((_QWORD **)&v76 + 1) = v5;
            *((_QWORD *)&v76 + 1) = v5;
LABEL_43:
            if ( (_QWORD)v76 )
            {
              LOBYTE(v13) = 1;
              return IppLoopbackEnqueue(&v76, v6, v13);
            }
            return result;
          }
          v59 = v91 & 0xFFFFFEE4 | 0x110;
        }
        LODWORD(v91) = v59;
        *(_QWORD *)(v14 + 144) = v91;
        goto LABEL_40;
      }
      v13 = v5[27];
      v24 = *((_BYTE *)v5 + 176);
      if ( !v13 || (v23 & 0x40) != 0 )
        goto LABEL_32;
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
    }
    else
    {
      v68 = v5[27];
      v24 = *((_BYTE *)v5 + 176);
      if ( !v68 || (v23 & 0x40) != 0 )
        goto LABEL_32;
      _InterlockedAdd((volatile signed __int32 *)(v68 + 4), 1u);
    }
    *((_BYTE *)v5 + 176) |= 0x40u;
    v24 = *((_BYTE *)v5 + 176);
    goto LABEL_32;
  }
  if ( *(_QWORD *)(v3 + 8) != v7 )
    goto LABEL_150;
  v36 = v5[1];
  *(_QWORD *)&v76 = 0LL;
  *((_QWORD *)&v76 + 1) = &v76;
  v80 = v36;
  if ( (*(_DWORD *)(v36 + 144) & 0xC) != 0 && *((_DWORD *)v5 + 62) == 1 )
    *((_BYTE *)v5 + 178) |= 8u;
  v84 = *(ULONG_PTR **)(v36 + 8);
  v37 = v84;
  Buf2 = v84;
  if ( !v84 )
    goto LABEL_150;
  while ( 1 )
  {
    v38 = *v37;
    *v37 = 0LL;
    v83 = 0LL;
    *(_QWORD *)(v36 + 8) = v37;
    v39 = *((unsigned __int16 *)v5 + 30);
    Signature = v38;
    v92 = v5[1];
    v40 = *(struct _NET_BUFFER **)(v92 + 8);
    if ( (_DWORD)v39 )
    {
      v41 = v39 + v40->CurrentMdlOffset;
      if ( v41 >= *(_DWORD *)(v40->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v40, v39, 0, 0LL);
      }
      else
      {
        v40->DataOffset += v39;
        v40->DataLength -= v39;
        v40->CurrentMdlOffset = v41;
      }
    }
    v82 = v5[1];
    v43 = NetioAllocateAndReferenceCloneNetBufferList(v82, 0LL, v35, v37);
    if ( v43 )
    {
      v44 = IppCopyPacket(v5);
      if ( v44 )
      {
        *(_DWORD *)(v43 + 136) |= *(_DWORD *)(v82 + 136) & 0x41000000;
        *(_QWORD *)(v44 + 8) = v43;
        goto LABEL_82;
      }
      NetioDereferenceNetBufferList(v43, 0LL);
    }
    else if ( byte_1C0221743 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v42,
        L"NBL for strong clone packet (IPNG)");
    }
    v44 = 0LL;
LABEL_82:
    v45 = *(struct _NET_BUFFER **)(v92 + 8);
    CurrentMdlOffset = v45->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v39 )
    {
      NdisRetreatNetBufferDataStart(v45, v39, 0, NetioAllocateMdl);
    }
    else
    {
      v45->DataOffset -= v39;
      v45->DataLength += v39;
      v45->CurrentMdlOffset = CurrentMdlOffset - v39;
    }
    if ( !v44 )
      goto LABEL_141;
    v47 = *(_QWORD *)(v44 + 8);
    v48 = *(struct _NET_BUFFER **)(v47 + 8);
    v49 = v48->CurrentMdlOffset;
    if ( v49 >= (unsigned int)v39 )
    {
      v48->DataOffset -= v39;
      v48->DataLength += v39;
      v48->CurrentMdlOffset = v49 - v39;
    }
    else if ( NdisRetreatNetBufferDataStart(v48, v39, 0, NetioAllocateMdl) < 0 )
    {
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v50,
          L"retreat strong clone (IPNG)");
      IppCompleteAndFreePacketList(v44, 0LL);
LABEL_141:
      v44 = 0LL;
      goto LABEL_90;
    }
    v51 = *(_QWORD *)(v47 + 8);
    v52 = *(_QWORD *)(v51 + 8);
    v53 = (*(_BYTE *)(v52 + 10) & 5) != 0
        ? *(char **)(v52 + 24)
        : (char *)MmMapLockedPagesSpecifyCache((PMDL)v52, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v92 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v92 + 8) + 40LL),
      &v53[*(unsigned int *)(v51 + 16)],
      v39,
      &v83);
LABEL_90:
    v54 = (ULONG_PTR **)Buf2;
    v55 = v84;
    *(_QWORD *)Buf2 = Signature;
    *(_QWORD *)(v80 + 8) = v55;
    if ( !v44 )
      break;
    *(_OWORD *)(v44 + 16) = 0LL;
    v35 = *(_QWORD *)(v44 + 8);
    v93 = *(_QWORD *)(v35 + 144);
    v56 = *(_QWORD *)(v35 + 320);
    if ( (v93 & 4) != 0 )
    {
      v60 = v93 & 0xFFFFFEF0 | 0x108;
      goto LABEL_109;
    }
    if ( (v93 & 8) != 0 )
    {
      v60 = v93 & 0xFFFFFEE4 | 0x110;
LABEL_109:
      LODWORD(v93) = v60;
      *(_QWORD *)(v35 + 144) = v93;
    }
    if ( v56 )
    {
      v70 = *(_DWORD *)(*(_QWORD *)(v35 + 8) + 24LL);
      *(_WORD *)(v35 + 282) = v56;
      *(_QWORD *)(v35 + 320) = 0LL;
      *(_WORD *)(v35 + 280) = ((unsigned __int16)v56 + v70 - (((unsigned int)v56 >> 20) & 0x3FF) - 9)
                            / (unsigned __int16)v56;
    }
    v36 = v80;
    **((_QWORD **)&v76 + 1) = v44;
    *((_QWORD *)&v76 + 1) = v44;
    v37 = *v54;
    Buf2 = v37;
    if ( !v37 )
    {
      v57 = v76;
      goto LABEL_97;
    }
  }
  if ( !(_QWORD)v76 )
  {
    v3 = v79[0];
    goto LABEL_150;
  }
  LOBYTE(v74) = 0;
  IppLbLogAndDropPackets(v6, v76, 264LL, 3758113087LL, v74);
  v57 = 0LL;
  *(_QWORD *)&v76 = 0LL;
  *((_QWORD *)&v76 + 1) = &v76;
LABEL_97:
  if ( v57 )
  {
    v4 = 0;
    LOBYTE(v35) = 1;
    IppLoopbackEnqueue(&v76, v6, v35);
    v3 = v79[0];
    goto LABEL_99;
  }
  v3 = v79[0];
LABEL_150:
  v4 = 1;
LABEL_99:
  v58 = *((_BYTE *)v5 + 176);
  if ( (v58 & 0x20) != 0 )
  {
    v71 = v5[25];
    v72 = *(_DWORD *)(v71 + 80) == 0;
    *(_DWORD *)(v71 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v72 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PVOID)v71);
    *((_BYTE *)v5 + 176) &= ~0x20u;
    v58 = *((_BYTE *)v5 + 176);
  }
  v5[25] = 0LL;
  if ( v58 < 0 )
  {
    v61 = (_DWORD *)v5[26];
    if ( *v61 == 1634496585 )
    {
      IppDereferenceLocalAddress(v61);
    }
    else if ( *v61 == 1701736521 )
    {
      IppDereferenceNeighbor(v61);
    }
  }
  *((_BYTE *)v5 + 176) |= 0x80u;
  v5[26] = v9;
LABEL_3:
  v10 = *(_QWORD *)(v9 + 8);
  if ( v10 != v7 )
  {
    if ( (unsigned __int8)IppForwardPackets(v6, v7, v10, (_DWORD)v5, v3, 0, 0, (__int64)&v94, (__int64)&v77) )
      goto LABEL_5;
    v66 = v94;
    if ( v94 == 257 )
      return IppCompleteAndFreePacketList(v5, 0LL);
    v75 = v77;
LABEL_161:
    v67 = v4;
    return IppDiscardSendPackets(v6, (_DWORD)v5, v66, v67, 1, 0, 3, v75);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v6 + 44) + v5[34]) )
  {
    v75 = -536854268;
    v66 = 128;
    goto LABEL_161;
  }
LABEL_5:
  if ( (*(_BYTE *)(v7 + 410) & 8) != 0 && *((_DWORD *)v5 + 62) == 3 )
  {
    v79[0] = 0LL;
    v79[1] = v79;
    v73 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v5, v79);
    KeLowerIrql(v73);
    if ( v79[0] )
      IppFragmentPackets(v6);
  }
  if ( *(_DWORD *)(v10 + 40) > 1u && (unsigned int)(*((_DWORD *)v5 + 62) - 3) <= 1 )
    IppCreateSubInterfaceSplitList(v5, &v85);
  return IppFragmentPackets(v6);
}
