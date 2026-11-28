/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C0033928
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0002BA4 (IppCreateAndInitializeNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCopyPacket @ 0x1C0085ACC (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01807E8 (IppCreateSubInterfaceSplitList.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 *     IppLbLogAndDropPackets @ 0x1C0184244 (IppLbLogAndDropPackets.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r12
  char v4; // bl
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 result; // rax
  unsigned int v13; // r15d
  void **v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int v17; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r15
  char v20; // al
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // r9
  __int64 v25; // rax
  __int64 v26; // rbx
  struct _NET_BUFFER *v27; // rcx
  ULONG v28; // edx
  __int64 v29; // r8
  __int64 v30; // r12
  __int64 v31; // r15
  struct _NET_BUFFER *v32; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v34; // r12
  struct _NET_BUFFER *v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r12
  __int64 v39; // rcx
  char *v40; // rax
  __int64 **v41; // r9
  __int64 *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  char v45; // al
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // r8
  _DWORD *v49; // rcx
  int v50; // r8d
  char v51; // r9
  int v52; // edx
  __int64 v53; // r8
  bool v54; // zf
  KIRQL v55; // bl
  int v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+38h] [rbp-C8h]
  int v58; // [rsp+50h] [rbp-B0h] BYREF
  void *Buf2; // [rsp+58h] [rbp-A8h]
  __int128 v60; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h]
  __int64 v62; // [rsp+78h] [rbp-88h]
  _QWORD v63[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR Signature; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v66; // [rsp+A0h] [rbp-60h]
  __int128 v67; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v73; // [rsp+158h] [rbp+58h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  int v75; // [rsp+168h] [rbp+68h] BYREF

  v2 = *(_QWORD *)(a2 + 216);
  v3 = *(_QWORD *)(a2 + 208);
  v75 = 0;
  v58 = 0;
  v4 = 1;
  v60 = 0LL;
  v5 = a2;
  v6 = a1;
  v67 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(_DWORD *)v3;
  v63[0] = v3;
  if ( v8 == 1701736521 )
  {
    v9 = v3;
    if ( *(_DWORD *)(v3 + 36) != 3 || *(int *)(a1 + 19696) >= 1 )
      goto LABEL_3;
    return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0, 3, -536854268);
  }
  if ( v8 != 1634496585 )
  {
LABEL_7:
    v11 = v5;
    return IppFragmentPackets(v6, v11);
  }
  v13 = *(_DWORD *)(v3 + 24);
  if ( v13 != 4 )
  {
    if ( v13 != 3 )
      goto LABEL_72;
    if ( *(int *)(a1 + 19696) < 1 )
      return IppDiscardSendPackets(a1, a2, 129, 1, 1, 0, 3, -536854268);
  }
  v14 = *(void ***)(v3 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v14;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 304) )
    ;
  v15 = *(_QWORD *)(v7 + 344);
  v9 = 0LL;
  v16 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LODWORD(v61) = v13;
  LODWORD(v62) = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  v17 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, (unsigned int)v62);
  LODWORD(Signature) = RtlCompute37Hash(v17, v7 + 8, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&v68, 0, sizeof(v68));
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &v68);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 16), (unsigned int)Signature, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v7
        && !memcmp(p_Blink + 17, Buf2, (unsigned __int16)v62)
        && (!v9 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v9 + 64)) )
      {
        v9 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v5 = a2;
    v6 = a1;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 4) == 1 )
      {
        v20 = *(_BYTE *)(v9 + 69);
        if ( (v20 & 1) == 0 && (v20 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 344) + 56LL));
          if ( *(int *)(v7 + 316) < 0 )
            *(_DWORD *)(v7 + 316) = 0;
          v21 = *(_QWORD *)(v7 + 344);
          if ( *(int *)(v21 + 56) < 0 )
            *(_DWORD *)(v21 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v9 + 4), 1u);
    }
    v13 = v61;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
  if ( !v9 )
    v9 = IppCreateAndInitializeNeighbor(v7, 0LL, (__int64)Buf2, v13);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v9 )
  {
LABEL_72:
    v47 = *(_QWORD *)(v3 + 8);
    if ( v47 == v7 || (unsigned __int8)IppForwardPackets(v6, v7, v47, v5, v3, 0, 0, (__int64)&v75, (__int64)&v58) )
    {
      result = IppCreateLoopbackSplitList(v5, 0LL, v6, &v60);
      if ( (_BYTE)result )
        result = IppCompleteAndFreePacketList(v5, 0LL);
      if ( (_QWORD)v60 )
      {
        LOBYTE(v48) = 1;
        return IppLoopbackEnqueue(&v60, v6, v48);
      }
      return result;
    }
    v50 = v75;
    if ( v75 != 257 )
    {
      v51 = 1;
      v57 = v58;
      return IppDiscardSendPackets(v6, v5, v50, v51, 1, 0, 3, v57);
    }
    return IppCompleteAndFreePacketList(v5, 0LL);
  }
  if ( *(_QWORD *)(v3 + 8) != v7 )
    goto LABEL_102;
  v23 = *(_QWORD *)(v5 + 8);
  *((_QWORD *)&v60 + 1) = &v60;
  v62 = v23;
  if ( (*(_DWORD *)(v23 + 144) & 0xC) != 0 && *(_DWORD *)(v5 + 248) == 1 )
    *(_BYTE *)(v5 + 178) |= 8u;
  v66 = *(__int64 **)(v23 + 8);
  v24 = v66;
  Buf2 = v66;
  if ( !v66 )
    goto LABEL_102;
  while ( 1 )
  {
    v25 = *v24;
    *v24 = 0LL;
    v65 = 0LL;
    *(_QWORD *)(v23 + 8) = v24;
    v26 = *(unsigned __int16 *)(v5 + 60);
    v61 = v25;
    v73 = *(_QWORD *)(v5 + 8);
    v27 = *(struct _NET_BUFFER **)(v73 + 8);
    if ( (_DWORD)v26 )
    {
      v28 = v26 + v27->CurrentMdlOffset;
      if ( v28 >= *(_DWORD *)(v27->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v27, v26, 0, 0LL);
      }
      else
      {
        v27->DataOffset += v26;
        v27->DataLength -= v26;
        v27->CurrentMdlOffset = v28;
      }
    }
    Signature = *(_QWORD *)(v5 + 8);
    v30 = NetioAllocateAndReferenceCloneNetBufferList(Signature, 0LL, v22, v24);
    if ( v30 )
    {
      v31 = IppCopyPacket(v5);
      if ( v31 )
      {
        *(_DWORD *)(v30 + 136) |= *(_DWORD *)(Signature + 136) & 0x41000000;
        *(_QWORD *)(v31 + 8) = v30;
        goto LABEL_48;
      }
      NetioDereferenceNetBufferList(v30, 0LL);
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v29,
        L"NBL for strong clone packet (IPNG)");
    }
    v31 = 0LL;
LABEL_48:
    v32 = *(struct _NET_BUFFER **)(v73 + 8);
    CurrentMdlOffset = v32->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v26 )
    {
      NdisRetreatNetBufferDataStart(v32, v26, 0, NetioAllocateMdl);
    }
    else
    {
      v32->DataOffset -= v26;
      v32->DataLength += v26;
      v32->CurrentMdlOffset = CurrentMdlOffset - v26;
    }
    if ( !v31 )
      goto LABEL_93;
    v34 = *(_QWORD *)(v31 + 8);
    v35 = *(struct _NET_BUFFER **)(v34 + 8);
    v36 = v35->CurrentMdlOffset;
    if ( v36 >= (unsigned int)v26 )
    {
      v35->DataOffset -= v26;
      v35->DataLength += v26;
      v35->CurrentMdlOffset = v36 - v26;
    }
    else if ( NdisRetreatNetBufferDataStart(v35, v26, 0, NetioAllocateMdl) < 0 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v37,
          L"retreat strong clone (IPNG)");
      IppCompleteAndFreePacketList(v31, 0LL);
LABEL_93:
      v31 = 0LL;
      goto LABEL_56;
    }
    v38 = *(_QWORD *)(v34 + 8);
    v39 = *(_QWORD *)(v38 + 8);
    v40 = (*(_BYTE *)(v39 + 10) & 5) != 0
        ? *(char **)(v39 + 24)
        : (char *)MmMapLockedPagesSpecifyCache((PMDL)v39, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v73 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v73 + 8) + 40LL),
      &v40[*(unsigned int *)(v38 + 16)],
      v26,
      &v65);
LABEL_56:
    v41 = (__int64 **)Buf2;
    v42 = v66;
    *(_QWORD *)Buf2 = v61;
    *(_QWORD *)(v62 + 8) = v42;
    if ( !v31 )
      break;
    *(_OWORD *)(v31 + 16) = 0LL;
    v22 = *(_QWORD *)(v31 + 8);
    v74 = *(_QWORD *)(v22 + 144);
    v43 = *(_QWORD *)(v22 + 320);
    if ( (v74 & 4) != 0 )
    {
      v46 = v74 & 0xFFFFFEF0 | 0x108;
      goto LABEL_71;
    }
    if ( (v74 & 8) != 0 )
    {
      v46 = v74 & 0xFFFFFEE4 | 0x110;
LABEL_71:
      LODWORD(v74) = v46;
      *(_QWORD *)(v22 + 144) = v74;
    }
    if ( v43 )
    {
      v52 = *(_DWORD *)(*(_QWORD *)(v22 + 8) + 24LL);
      *(_WORD *)(v22 + 282) = v43;
      *(_QWORD *)(v22 + 320) = 0LL;
      *(_WORD *)(v22 + 280) = ((unsigned __int16)v43 + v52 - (((unsigned int)v43 >> 20) & 0x3FF) - 9)
                            / (unsigned __int16)v43;
    }
    v23 = v62;
    **((_QWORD **)&v60 + 1) = v31;
    *((_QWORD *)&v60 + 1) = v31;
    v24 = *v41;
    Buf2 = v24;
    if ( !v24 )
    {
      v44 = v60;
      goto LABEL_63;
    }
  }
  if ( !(_QWORD)v60 )
    goto LABEL_101;
  LOBYTE(v56) = 0;
  IppLbLogAndDropPackets(v6, v60, 264LL, 3758113087LL, v56);
  v44 = 0LL;
  *(_QWORD *)&v60 = 0LL;
  *((_QWORD *)&v60 + 1) = &v60;
LABEL_63:
  if ( v44 )
  {
    v4 = 0;
    LOBYTE(v22) = 1;
    IppLoopbackEnqueue(&v60, v6, v22);
    v3 = v63[0];
    goto LABEL_65;
  }
LABEL_101:
  v3 = v63[0];
LABEL_102:
  v4 = 1;
LABEL_65:
  v45 = *(_BYTE *)(v5 + 176);
  if ( (v45 & 0x20) != 0 )
  {
    v53 = *(_QWORD *)(v5 + 200);
    v54 = *(_DWORD *)(v53 + 80) == 0;
    *(_DWORD *)(v53 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v54 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PSLIST_ENTRY)v53);
    *(_BYTE *)(v5 + 176) &= ~0x20u;
    v45 = *(_BYTE *)(v5 + 176);
  }
  *(_QWORD *)(v5 + 200) = 0LL;
  if ( v45 < 0 )
  {
    v49 = *(_DWORD **)(v5 + 208);
    if ( *v49 == 1634496585 )
    {
      IppDereferenceLocalAddress(v49);
    }
    else if ( *v49 == 1701736521 )
    {
      IppDereferenceNeighbor(v49);
    }
  }
  *(_BYTE *)(v5 + 176) |= 0x80u;
  *(_QWORD *)(v5 + 208) = v9;
LABEL_3:
  v10 = *(_QWORD *)(v9 + 8);
  if ( v10 != v7 )
  {
    if ( (unsigned __int8)IppForwardPackets(v6, v7, v10, v5, v3, 0, 0, (__int64)&v75, (__int64)&v58) )
      goto LABEL_5;
    v50 = v75;
    if ( v75 != 257 )
    {
      v57 = v58;
      goto LABEL_112;
    }
    return IppCompleteAndFreePacketList(v5, 0LL);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v6 + 44) + *(_QWORD *)(v5 + 272)) )
  {
    v57 = -536854268;
    v50 = 128;
LABEL_112:
    v51 = v4;
    return IppDiscardSendPackets(v6, v5, v50, v51, 1, 0, 3, v57);
  }
LABEL_5:
  if ( (*(_BYTE *)(v7 + 410) & 8) != 0 && *(_DWORD *)(v5 + 248) == 3 )
  {
    v63[0] = 0LL;
    v63[1] = v63;
    v55 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v5, v63);
    KeLowerIrql(v55);
    if ( v63[0] )
      IppFragmentPackets(v6, v63[0]);
  }
  if ( *(_DWORD *)(v10 + 40) <= 1u || (unsigned int)(*(_DWORD *)(v5 + 248) - 3) > 1 )
    goto LABEL_7;
  IppCreateSubInterfaceSplitList(v5, &v67);
  v11 = v67;
  return IppFragmentPackets(v6, v11);
}
