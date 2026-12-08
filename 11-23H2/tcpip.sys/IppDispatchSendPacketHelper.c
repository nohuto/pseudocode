/*
 * XREFs of IppDispatchSendPacketHelper
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     CarAcquireCacheAwareReference
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage
 *     IppCleanupPathPrimitive
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppCreateAndInitializeNeighbor
 *     IppCreateClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDiscardSendPackets
 *     IppForwardMulticastPackets
 *     IppForwardPackets
 *     IppFragmentPackets
 *     IppInspectFillIpv4PacketChecksum
 *     IppLbLogAndDropPackets
 *     IppLoopbackEnqueue
 *     IppTranslateTransmitToReceiveOOBs
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     NET_BUFFER_LIST_IS_TCP_LSO_SET
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET
 *     PplpLazyInitializeLookasideList
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  _QWORD *v4; // rcx
  char v5; // bl
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // r15
  unsigned int v10; // r12d
  void **v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // r8d
  char v21; // r9
  __int64 v22; // rsi
  _QWORD *v23; // r12
  char *v24; // rbx
  _QWORD *v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // rdx
  _OWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  __int128 v31; // xmm0
  char v32; // al
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rax
  int v40; // ecx
  int v41; // edx
  const NET_BUFFER_LIST *v42; // rcx
  _QWORD *i; // rbx
  _QWORD *v44; // r15
  _QWORD *v45; // rbx
  _QWORD *ClonePacket; // rax
  _QWORD *v47; // r13
  __int64 v48; // rcx
  ULONG_PTR *v49; // r12
  ULONG_PTR v50; // rax
  __int64 v51; // rbx
  _NET_BUFFER *v52; // rcx
  ULONG v53; // edx
  __int64 v54; // r8
  __int64 v55; // r12
  _QWORD *v56; // r13
  _NET_BUFFER *v57; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v59; // r12
  _NET_BUFFER *v60; // rcx
  unsigned int v61; // eax
  __int64 v62; // r12
  __int64 v63; // rcx
  PVOID v64; // rax
  __int64 v65; // r8
  ULONG_PTR **v66; // r12
  ULONG_PTR *v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rax
  int v70; // ecx
  int v71; // edx
  const NET_BUFFER_LIST *v72; // rcx
  _QWORD *j; // rbx
  __int64 v74; // rax
  char v75; // al
  __int64 v76; // r8
  bool v77; // zf
  _DWORD *v78; // rcx
  __int64 v79; // r15
  KIRQL v80; // bl
  _QWORD *v81; // rdx
  __int64 v82; // [rsp+20h] [rbp-E0h]
  int v83; // [rsp+38h] [rbp-C8h]
  __int128 v84; // [rsp+50h] [rbp-B0h] BYREF
  int v85; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf2; // [rsp+68h] [rbp-98h]
  __int64 v87; // [rsp+70h] [rbp-90h]
  _QWORD *v88[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h]
  __int64 v90; // [rsp+90h] [rbp-70h]
  __int64 v91; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v92; // [rsp+A0h] [rbp-60h]
  __int128 v93; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v94; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v99; // [rsp+158h] [rbp+58h]
  __int64 v100; // [rsp+158h] [rbp+58h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  int v102; // [rsp+168h] [rbp+68h] BYREF

  v2 = *(_QWORD *)(a2 + 216);
  v102 = 0;
  v3 = a1;
  v4 = *(_QWORD **)(a2 + 208);
  v85 = 0;
  v84 = 0LL;
  v5 = 1;
  v6 = a2;
  v93 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(_DWORD *)v4;
  v88[0] = v4;
  if ( v8 == 1701736521 )
  {
    v9 = (__int64)v4;
    if ( *((_DWORD *)v4 + 9) != 3 || *(int *)(v3 + 19696) >= 1 )
    {
      goto LABEL_165;
    }
    goto LABEL_4;
  }
  if ( v8 != 1634496585 )
  {
    goto LABEL_181;
  }
  v10 = *((_DWORD *)v4 + 6);
  if ( v10 != 4 )
  {
    if ( v10 != 3 )
    {
LABEL_33:
      v19 = v4[1];
      if ( v19 != v7 && !IppForwardPackets(v3, (unsigned int *)v7, v19, v6, (__int64)v4, 0, 0, &v102, &v85) )
      {
        v20 = v102;
        if ( v102 != 257 )
        {
          v21 = 1;
          v83 = v85;
LABEL_169:
          IppDiscardSendPackets(v3, v6, v20, v21, 1, 0, 3, v83);
          return;
        }
        goto LABEL_173;
      }
      *(_QWORD *)&v84 = 0LL;
      v22 = *(_QWORD *)(v6 + 8);
      *((_QWORD *)&v84 + 1) = &v84;
      if ( (*(_DWORD *)(v22 + 144) & 0xC) != 0 && *(_DWORD *)(v6 + 248) == 1 )
      {
        *(_BYTE *)(v6 + 178) |= 8u;
      }
      v23 = *(_QWORD **)(v22 + 8);
      if ( *v23 )
      {
        v44 = *(_QWORD **)(v22 + 8);
        if ( v23 )
        {
          while ( 1 )
          {
            v45 = (_QWORD *)*v44;
            *v44 = 0LL;
            *(_QWORD *)(v22 + 8) = v44;
            ClonePacket = IppCreateClonePacket(v6);
            *v44 = v45;
            v47 = ClonePacket;
            *(_QWORD *)(v22 + 8) = v23;
            if ( !ClonePacket )
            {
              break;
            }
            *((_OWORD *)ClonePacket + 1) = 0LL;
            IppTranslateTransmitToReceiveOOBs((int *)v3, ClonePacket[1]);
            **((_QWORD **)&v84 + 1) = v47;
            *((_QWORD *)&v84 + 1) = v47;
            v44 = (_QWORD *)*v44;
            if ( !v44 )
            {
              goto LABEL_96;
            }
          }
          if ( (_QWORD)v84 )
          {
            LOBYTE(v82) = 0;
            IppLbLogAndDropPackets(v3, (_QWORD *)v84, 264, -536854209, v82);
            *(_QWORD *)&v84 = 0LL;
            *((_QWORD *)&v84 + 1) = &v84;
          }
        }
LABEL_96:
        IppCompleteAndFreePacketList((_QWORD *)v6, 0);
        goto LABEL_97;
      }
      if ( (*(_BYTE *)(v6 + 177) & 1) == 0 )
      {
        v24 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v24[176] )
        {
          PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v24 + 64));
        }
        v25 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v24 + 64));
        v27 = v25;
        if ( !v25 )
        {
          if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v26,
              L"control for pend packet (IPNG)");
          }
          LOBYTE(v82) = 0;
          IppLbLogAndDropPackets(v3, (_QWORD *)v6, 264, -536854210, v82);
LABEL_97:
          if ( (_QWORD)v84 )
          {
            IppLoopbackEnqueue(&v84, (int *)v3, 1);
          }
          return;
        }
        v28 = v25;
        v29 = v6;
        v30 = 2LL;
        do
        {
          v31 = *(_OWORD *)v29;
          v29 += 128LL;
          *v28 = v31;
          v28 += 8;
          *(v28 - 7) = *(_OWORD *)(v29 - 112);
          *(v28 - 6) = *(_OWORD *)(v29 - 96);
          *(v28 - 5) = *(_OWORD *)(v29 - 80);
          *(v28 - 4) = *(_OWORD *)(v29 - 64);
          *(v28 - 3) = *(_OWORD *)(v29 - 48);
          *(v28 - 2) = *(_OWORD *)(v29 - 32);
          *(v28 - 1) = *(_OWORD *)(v29 - 16);
          --v30;
        }
        while ( v30 );
        *v28 = *(_OWORD *)v29;
        v28[1] = *(_OWORD *)(v29 + 16);
        v28[2] = *(_OWORD *)(v29 + 32);
        v28[3] = *(_OWORD *)(v29 + 48);
        *((_QWORD *)v28 + 8) = *(_QWORD *)(v29 + 64);
        if ( *(_QWORD *)(v6 + 240) == v6 + 224 )
        {
          v27[30] = v27 + 28;
        }
        *((_BYTE *)v27 + 177) |= 1u;
        v6 = (__int64)v27;
        *v27 = 0LL;
      }
      v32 = *(_BYTE *)(v6 + 176);
      if ( (v32 & 0x10) != 0 && *(char *)(v6 + 178) >= 0 )
      {
        v33 = *(_QWORD *)(v6 + 200);
        if ( v33 )
        {
          if ( (v32 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v33 + 80), 1u);
            *(_DWORD *)(v33 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            *(_BYTE *)(v6 + 176) |= 0x20u;
            v32 = *(_BYTE *)(v6 + 176);
          }
          v34 = v32;
LABEL_66:
          v37 = *(_QWORD *)(v6 + 208);
          if ( v37 && v34 >= 0 )
          {
            if ( *(_DWORD *)v37 == 1634496585 )
            {
              v38 = *(_QWORD *)(v37 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v38
                                                + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v38 + 20)))),
                      2uLL) & 1) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
              }
            }
            else if ( *(_DWORD *)v37 == 1701736521 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v37 + 4), 1u);
            }
            *(_BYTE *)(v6 + 176) |= 0x80u;
          }
          v99 = *(_QWORD *)(v22 + 144);
          v39 = *(_QWORD *)(v22 + 320);
          if ( (v99 & 4) != 0 )
          {
            v40 = v99 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( (v99 & 8) == 0 )
            {
LABEL_79:
              if ( v39 )
              {
                v41 = *(_DWORD *)(*(_QWORD *)(v22 + 8) + 24LL);
                *(_WORD *)(v22 + 282) = v39;
                *(_QWORD *)(v22 + 320) = 0LL;
                *(_WORD *)(v22 + 280) = ((unsigned __int16)v39 + v41 - (((unsigned int)v39 >> 20) & 0x3FF) - 9)
                                      / (unsigned __int16)v39;
              }
              if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage()
                && !NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v22)
                && !NET_BUFFER_LIST_IS_TCP_LSO_SET(v42)
                && (int *)v3 == &Ipv4Global
                && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
              {
                for ( i = *(_QWORD **)(v22 + 8); i; i = (_QWORD *)*i )
                {
                  IppInspectFillIpv4PacketChecksum((__int64)i);
                }
              }
              **((_QWORD **)&v84 + 1) = v6;
              *((_QWORD *)&v84 + 1) = v6;
              goto LABEL_97;
            }
            v40 = v99 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v99) = v40;
          *(_QWORD *)(v22 + 144) = v99;
          goto LABEL_79;
        }
        v35 = *(_QWORD *)(v6 + 216);
        v34 = *(_BYTE *)(v6 + 176);
        if ( !v35 || (v32 & 0x40) != 0 )
        {
          goto LABEL_66;
        }
        CarAcquireCacheAwareReference(*(_QWORD *)(v35 + 32), 1);
      }
      else
      {
        v36 = *(_QWORD *)(v6 + 216);
        v34 = *(_BYTE *)(v6 + 176);
        if ( !v36 || (v32 & 0x40) != 0 )
        {
          goto LABEL_66;
        }
        _InterlockedAdd((volatile signed __int32 *)(v36 + 4), 1u);
      }
      *(_BYTE *)(v6 + 176) |= 0x40u;
      v34 = *(_BYTE *)(v6 + 176);
      goto LABEL_66;
    }
    if ( *(int *)(v3 + 19696) < 1 )
    {
LABEL_4:
      IppDiscardSendPackets(v3, a2, 129, 1, 1, 0, 3, -536854268);
      return;
    }
  }
  v11 = (void **)v4[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v11;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 304) )
  {
    ;
  }
  v12 = *(_QWORD *)(v7 + 344);
  v9 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LODWORD(v87) = v10;
  LODWORD(v90) = *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL);
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, (unsigned int)v90);
  LODWORD(Signature) = RtlCompute37Hash(v14, v7 + 8, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&v94, 0, sizeof(v94));
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v94);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), (unsigned int)Signature, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v7
        && !memcmp(p_Blink + 17, Buf2, (unsigned __int16)v90)
        && (!v9 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v9 + 64)) )
      {
        v9 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v6 = a2;
    v3 = a1;
    v10 = v87;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 4) == 1 )
      {
        v17 = *(_BYTE *)(v9 + 69);
        if ( (v17 & 1) == 0 && (v17 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 344) + 56LL));
          if ( *(int *)(v7 + 316) < 0 )
          {
            *(_DWORD *)(v7 + 316) = 0;
          }
          v18 = *(_QWORD *)(v7 + 344);
          if ( *(int *)(v18 + 56) < 0 )
          {
            *(_DWORD *)(v18 + 56) = 0;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
  if ( !v9 )
  {
    v9 = IppCreateAndInitializeNeighbor(v7, 0LL, Buf2, v10);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v9 )
  {
    v4 = v88[0];
    goto LABEL_33;
  }
  if ( v88[0][1] != v7 )
  {
    goto LABEL_152;
  }
  v48 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)&v84 = 0LL;
  *((_QWORD *)&v84 + 1) = &v84;
  v87 = v48;
  if ( (*(_DWORD *)(v48 + 144) & 0xC) != 0 && *(_DWORD *)(v6 + 248) == 1 )
  {
    *(_BYTE *)(v6 + 178) |= 8u;
  }
  v92 = *(ULONG_PTR **)(v48 + 8);
  v49 = v92;
  Buf2 = v92;
  if ( !v92 )
  {
    goto LABEL_152;
  }
  while ( 1 )
  {
    v50 = *v49;
    *v49 = 0LL;
    v91 = 0LL;
    *(_QWORD *)(v48 + 8) = v49;
    v51 = *(unsigned __int16 *)(v6 + 60);
    Signature = v50;
    v100 = *(_QWORD *)(v6 + 8);
    v52 = *(_NET_BUFFER **)(v100 + 8);
    if ( (_DWORD)v51 )
    {
      v53 = v51 + v52->CurrentMdlOffset;
      if ( v53 >= *(_DWORD *)(v52->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v52, v51, 0, 0LL);
      }
      else
      {
        v52->DataOffset += v51;
        v52->DataLength -= v51;
        v52->CurrentMdlOffset = v53;
      }
    }
    v90 = *(_QWORD *)(v6 + 8);
    v55 = NetioAllocateAndReferenceCloneNetBufferList(v90, 0LL);
    if ( !v55 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v54,
          L"NBL for strong clone packet (IPNG)");
      }
      goto LABEL_111;
    }
    v56 = IppCopyPacket((__int128 **)v6);
    if ( !v56 )
    {
      NetioDereferenceNetBufferList(v55, 0LL);
LABEL_111:
      v56 = 0LL;
      goto LABEL_115;
    }
    *(_DWORD *)(v55 + 136) |= *(_DWORD *)(v90 + 136) & 0x41000000;
    v56[1] = v55;
LABEL_115:
    v57 = *(_NET_BUFFER **)(v100 + 8);
    CurrentMdlOffset = v57->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v51 )
    {
      NdisRetreatNetBufferDataStart(v57, v51, 0, NetioAllocateMdl);
    }
    else
    {
      v57->DataOffset -= v51;
      v57->DataLength += v51;
      v57->CurrentMdlOffset = CurrentMdlOffset - v51;
    }
    if ( !v56 )
    {
      goto LABEL_119;
    }
    v59 = v56[1];
    v60 = *(_NET_BUFFER **)(v59 + 8);
    v61 = v60->CurrentMdlOffset;
    if ( v61 < (unsigned int)v51 )
    {
      if ( NdisRetreatNetBufferDataStart(v60, v51, 0, NetioAllocateMdl) < 0 )
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v65,
            L"retreat strong clone (IPNG)");
        }
        IppCompleteAndFreePacketList(v56, 0);
LABEL_119:
        v56 = 0LL;
        goto LABEL_130;
      }
    }
    else
    {
      v60->DataOffset -= v51;
      v60->DataLength += v51;
      v60->CurrentMdlOffset = v61 - v51;
    }
    v62 = *(_QWORD *)(v59 + 8);
    v63 = *(_QWORD *)(v62 + 8);
    v64 = (*(_BYTE *)(v63 + 10) & 5) != 0
        ? *(PVOID *)(v63 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v63, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v100 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v100 + 8) + 40LL),
      (__int64)v64 + *(unsigned int *)(v62 + 16),
      v51,
      (__int64)&v91);
LABEL_130:
    v66 = (ULONG_PTR **)Buf2;
    v67 = v92;
    *(_QWORD *)Buf2 = Signature;
    *(_QWORD *)(v87 + 8) = v67;
    if ( !v56 )
    {
      break;
    }
    *((_OWORD *)v56 + 1) = 0LL;
    v68 = v56[1];
    v101 = *(_QWORD *)(v68 + 144);
    v69 = *(_QWORD *)(v68 + 320);
    if ( (v101 & 4) != 0 )
    {
      v70 = v101 & 0xFFFFFEF0 | 0x108;
LABEL_135:
      LODWORD(v101) = v70;
      *(_QWORD *)(v68 + 144) = v101;
      goto LABEL_136;
    }
    if ( (v101 & 8) != 0 )
    {
      v70 = v101 & 0xFFFFFEE4 | 0x110;
      goto LABEL_135;
    }
LABEL_136:
    if ( v69 )
    {
      v71 = *(_DWORD *)(*(_QWORD *)(v68 + 8) + 24LL);
      *(_WORD *)(v68 + 282) = v69;
      *(_QWORD *)(v68 + 320) = 0LL;
      *(_WORD *)(v68 + 280) = ((unsigned __int16)v69 - (((unsigned int)v69 >> 20) & 0x3FF) + v71 - 9)
                            / (unsigned __int16)v69;
    }
    if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage()
      && !NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v68)
      && !NET_BUFFER_LIST_IS_TCP_LSO_SET(v72)
      && (int *)v3 == &Ipv4Global
      && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
    {
      for ( j = *(_QWORD **)(v68 + 8); j; j = (_QWORD *)*j )
      {
        IppInspectFillIpv4PacketChecksum((__int64)j);
      }
    }
    v48 = v87;
    **((_QWORD **)&v84 + 1) = v56;
    *((_QWORD *)&v84 + 1) = v56;
    v49 = *v66;
    Buf2 = v49;
    if ( !v49 )
    {
      v74 = v84;
      goto LABEL_150;
    }
  }
  if ( !(_QWORD)v84 )
  {
    goto LABEL_152;
  }
  LOBYTE(v82) = 0;
  IppLbLogAndDropPackets(v3, (_QWORD *)v84, 264, -536854209, v82);
  v74 = 0LL;
  *(_QWORD *)&v84 = 0LL;
  *((_QWORD *)&v84 + 1) = &v84;
LABEL_150:
  if ( v74 )
  {
    v5 = 0;
    IppLoopbackEnqueue(&v84, (int *)v3, 1);
    goto LABEL_153;
  }
LABEL_152:
  v5 = 1;
LABEL_153:
  v75 = *(_BYTE *)(v6 + 176);
  if ( (v75 & 0x20) != 0 )
  {
    v76 = *(_QWORD *)(v6 + 200);
    v77 = *(_DWORD *)(v76 + 80) == 0;
    *(_DWORD *)(v76 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v77 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)v76);
    }
    *(_BYTE *)(v6 + 176) &= ~0x20u;
    v75 = *(_BYTE *)(v6 + 176);
  }
  *(_QWORD *)(v6 + 200) = 0LL;
  if ( v75 < 0 )
  {
    v78 = *(_DWORD **)(v6 + 208);
    if ( *v78 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v78);
    }
    else if ( *v78 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v78);
    }
  }
  *(_BYTE *)(v6 + 176) |= 0x80u;
  v4 = v88[0];
  *(_QWORD *)(v6 + 208) = v9;
LABEL_165:
  v79 = *(_QWORD *)(v9 + 8);
  if ( v79 != v7 )
  {
    if ( IppForwardPackets(v3, (unsigned int *)v7, v79, v6, (__int64)v4, 0, 0, &v102, &v85) )
    {
      goto LABEL_174;
    }
    v20 = v102;
    if ( v102 != 257 )
    {
      v83 = v85;
LABEL_168:
      v21 = v5;
      goto LABEL_169;
    }
LABEL_173:
    IppCompleteAndFreePacketList((_QWORD *)v6, 0);
    return;
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v3 + 44) + *(_QWORD *)(v6 + 272)) )
  {
    v83 = -536854268;
    v20 = 128;
    goto LABEL_168;
  }
LABEL_174:
  if ( (*(_BYTE *)(v7 + 410) & 8) != 0 && *(_DWORD *)(v6 + 248) == 3 )
  {
    v88[0] = 0LL;
    v88[1] = v88;
    v80 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v6, (__int64)v88);
    KeLowerIrql(v80);
    if ( v88[0] )
    {
      IppFragmentPackets(v3, v88[0]);
    }
  }
  if ( *(_DWORD *)(v79 + 40) > 1u && (unsigned int)(*(_DWORD *)(v6 + 248) - 3) <= 1 )
  {
    IppCreateSubInterfaceSplitList(v6, &v93);
    v81 = (_QWORD *)v93;
    goto LABEL_182;
  }
LABEL_181:
  v81 = (_QWORD *)v6;
LABEL_182:
  IppFragmentPackets(v3, v81);
}
