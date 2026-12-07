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
  unsigned __int128 v2; // rax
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
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  __int128 v29; // xmm0
  __int64 v30; // r8
  char v31; // cl
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ecx
  int v38; // edx
  const NET_BUFFER_LIST *v39; // rcx
  _QWORD *i; // rbx
  _QWORD *v41; // r15
  _QWORD *v42; // rbx
  _QWORD *ClonePacket; // rax
  _QWORD *v44; // r13
  __int64 v45; // rcx
  ULONG_PTR *v46; // r12
  ULONG_PTR v47; // rax
  __int64 v48; // rbx
  _NET_BUFFER *v49; // rcx
  ULONG v50; // edx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r12
  _QWORD *v54; // r13
  _NET_BUFFER *v55; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v57; // r12
  _NET_BUFFER *v58; // rcx
  unsigned int v59; // eax
  __int64 v60; // r12
  __int64 v61; // rcx
  PVOID v62; // rax
  __int64 v63; // r8
  ULONG_PTR **v64; // r12
  ULONG_PTR *v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // ecx
  unsigned int v70; // r8d
  unsigned int v71; // edx
  unsigned int v72; // eax
  const NET_BUFFER_LIST *v73; // rcx
  _QWORD *j; // rbx
  __int64 v75; // rax
  char v76; // al
  __int64 v77; // r8
  bool v78; // zf
  _DWORD *v79; // rcx
  __int64 v80; // r15
  KIRQL v81; // bl
  _QWORD *v82; // rdx
  __int64 v83; // [rsp+20h] [rbp-E0h]
  int v84; // [rsp+38h] [rbp-C8h]
  __int128 v85; // [rsp+50h] [rbp-B0h] BYREF
  int v86; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf2; // [rsp+68h] [rbp-98h]
  __int64 v88; // [rsp+70h] [rbp-90h]
  _QWORD *v89[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h]
  __int64 v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v93; // [rsp+A0h] [rbp-60h]
  __int128 v94; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v95; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v99; // [rsp+158h] [rbp+58h]
  __int64 v100; // [rsp+158h] [rbp+58h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  __int64 v102; // [rsp+158h] [rbp+58h]
  int v103; // [rsp+168h] [rbp+68h] BYREF

  *((_QWORD *)&v2 + 1) = a2;
  v99 = *((_QWORD *)&v2 + 1);
  *(_QWORD *)&v2 = *(_QWORD *)(*((_QWORD *)&v2 + 1) + 216LL);
  v103 = 0;
  v3 = a1;
  v4 = *(_QWORD **)(*((_QWORD *)&v2 + 1) + 208LL);
  v86 = 0;
  v85 = 0LL;
  v5 = 1;
  v6 = *((_QWORD *)&v2 + 1);
  v94 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(_DWORD *)v4;
  v89[0] = v4;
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
      if ( v19 != v7 && !IppForwardPackets(v3, (unsigned int *)v7, v19, v6, (__int64)v4, 0, 0, &v103, &v86) )
      {
        v20 = v103;
        if ( v103 != 257 )
        {
          v21 = 1;
          v84 = v86;
LABEL_169:
          IppDiscardSendPackets(v3, v6, v20, v21, 1, 0, 3, v84);
          return;
        }
        goto LABEL_173;
      }
      *(_QWORD *)&v85 = 0LL;
      v22 = *(_QWORD *)(v6 + 8);
      *((_QWORD *)&v85 + 1) = &v85;
      if ( (*(_DWORD *)(v22 + 144) & 0xC) != 0 && *(_DWORD *)(v6 + 248) == 1 )
      {
        *(_BYTE *)(v6 + 178) |= 8u;
      }
      v23 = *(_QWORD **)(v22 + 8);
      if ( *v23 )
      {
        v41 = *(_QWORD **)(v22 + 8);
        if ( v23 )
        {
          while ( 1 )
          {
            v42 = (_QWORD *)*v41;
            *v41 = 0LL;
            *(_QWORD *)(v22 + 8) = v41;
            ClonePacket = IppCreateClonePacket(v6);
            *v41 = v42;
            v44 = ClonePacket;
            *(_QWORD *)(v22 + 8) = v23;
            if ( !ClonePacket )
            {
              break;
            }
            *((_OWORD *)ClonePacket + 1) = 0LL;
            IppTranslateTransmitToReceiveOOBs(v3, ClonePacket[1]);
            **((_QWORD **)&v85 + 1) = v44;
            *((_QWORD *)&v85 + 1) = v44;
            v41 = (_QWORD *)*v41;
            if ( !v41 )
            {
              goto LABEL_96;
            }
          }
          if ( (_QWORD)v85 )
          {
            LOBYTE(v83) = 0;
            IppLbLogAndDropPackets(v3, (_QWORD *)v85, 264, -536854209, v83);
            *(_QWORD *)&v85 = 0LL;
            *((_QWORD *)&v85 + 1) = &v85;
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
        *(_QWORD *)&v2 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v24 + 64));
        *((_QWORD *)&v2 + 1) = v2;
        if ( !(_QWORD)v2 )
        {
          if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v25,
              L"control for pend packet (IPNG)");
          }
          LOBYTE(v83) = 0;
          IppLbLogAndDropPackets(v3, (_QWORD *)v6, 264, -536854210, v83);
LABEL_97:
          if ( (_QWORD)v85 )
          {
            IppLoopbackEnqueue(&v85, (int *)v3, 1);
          }
          return;
        }
        v26 = v2;
        v27 = v6;
        v28 = 2LL;
        do
        {
          v29 = *(_OWORD *)v27;
          v27 += 128LL;
          *(_OWORD *)v26 = v29;
          v26 += 128LL;
          *(_OWORD *)(v26 - 112) = *(_OWORD *)(v27 - 112);
          *(_OWORD *)(v26 - 96) = *(_OWORD *)(v27 - 96);
          *(_OWORD *)(v26 - 80) = *(_OWORD *)(v27 - 80);
          *(_OWORD *)(v26 - 64) = *(_OWORD *)(v27 - 64);
          *(_OWORD *)(v26 - 48) = *(_OWORD *)(v27 - 48);
          *(_OWORD *)(v26 - 32) = *(_OWORD *)(v27 - 32);
          *(_OWORD *)(v26 - 16) = *(_OWORD *)(v27 - 16);
          --v28;
        }
        while ( v28 );
        *(_OWORD *)v26 = *(_OWORD *)v27;
        *(_OWORD *)(v26 + 16) = *(_OWORD *)(v27 + 16);
        *(_OWORD *)(v26 + 32) = *(_OWORD *)(v27 + 32);
        *(_OWORD *)(v26 + 48) = *(_OWORD *)(v27 + 48);
        *(_QWORD *)(v26 + 64) = *(_QWORD *)(v27 + 64);
        if ( *(_QWORD *)(v6 + 240) == v6 + 224 )
        {
          *(_QWORD *)(*((_QWORD *)&v2 + 1) + 240LL) = *((_QWORD *)&v2 + 1) + 224LL;
        }
        *(_BYTE *)(*((_QWORD *)&v2 + 1) + 177LL) |= 1u;
        v6 = *((_QWORD *)&v2 + 1);
        **((_QWORD **)&v2 + 1) = 0LL;
      }
      LOBYTE(v2) = *(_BYTE *)(v6 + 176);
      if ( (v2 & 0x10) != 0 && *(char *)(v6 + 178) >= 0 )
      {
        v30 = *(_QWORD *)(v6 + 200);
        if ( v30 )
        {
          if ( (v2 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v30 + 80), 1u);
            v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
            *(_DWORD *)(v30 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            *(_BYTE *)(v6 + 176) |= 0x20u;
            LOBYTE(v2) = *(_BYTE *)(v6 + 176);
          }
          v31 = v2;
LABEL_66:
          v33 = *(_QWORD *)(v6 + 208);
          if ( v33 && v31 >= 0 )
          {
            if ( *(_DWORD *)v33 == 1634496585 )
            {
              v34 = *(_QWORD *)(v33 + 32);
              *((_QWORD *)&v2 + 1) = (unsigned int)(*(_DWORD *)(v34 + 16)
                                                  * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)));
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v34 + *((_QWORD *)&v2 + 1)), 2uLL) & 1) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
              }
            }
            else if ( *(_DWORD *)v33 == 1701736521 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v33 + 4), 1u);
            }
            *(_BYTE *)(v6 + 176) |= 0x80u;
          }
          v100 = *(_QWORD *)(v22 + 144);
          v35 = (unsigned int)v100;
          v36 = *(_QWORD *)(v22 + 320);
          if ( (v100 & 4) != 0 )
          {
            v37 = v100 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( (v100 & 8) == 0 )
            {
LABEL_79:
              if ( v36 )
              {
                v38 = *(_DWORD *)(*(_QWORD *)(v22 + 8) + 24LL);
                *(_WORD *)(v22 + 282) = v36;
                v35 = (unsigned __int16)v36;
                LODWORD(v2) = v38 - (((unsigned int)v36 >> 20) & 0x3FF) - 9;
                HIDWORD(v2) = 0;
                DWORD2(v2) = ((int)v35 + (int)v2) % (unsigned int)v35;
                *(_QWORD *)(v22 + 320) = 0LL;
                *(_WORD *)(v22 + 280) = ((int)v35 + (int)v2) / (unsigned int)v35;
              }
              if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(
                                   v35,
                                   *((__int64 *)&v2 + 1))
                && !NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v22)
                && !NET_BUFFER_LIST_IS_TCP_LSO_SET(v39)
                && (int *)v3 == &Ipv4Global
                && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
              {
                for ( i = *(_QWORD **)(v22 + 8); i; i = (_QWORD *)*i )
                {
                  IppInspectFillIpv4PacketChecksum((__int64)i);
                }
              }
              **((_QWORD **)&v85 + 1) = v6;
              *((_QWORD *)&v85 + 1) = v6;
              goto LABEL_97;
            }
            v37 = v100 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v100) = v37;
          v35 = v100;
          *(_QWORD *)(v22 + 144) = v100;
          goto LABEL_79;
        }
        v32 = *(_QWORD *)(v6 + 216);
        v31 = *(_BYTE *)(v6 + 176);
        if ( !v32 || (v2 & 0x40) != 0 )
        {
          goto LABEL_66;
        }
        CarAcquireCacheAwareReference(*(_QWORD *)(v32 + 32), 1);
      }
      else
      {
        *((_QWORD *)&v2 + 1) = *(_QWORD *)(v6 + 216);
        v31 = *(_BYTE *)(v6 + 176);
        if ( !*((_QWORD *)&v2 + 1) || (v2 & 0x40) != 0 )
        {
          goto LABEL_66;
        }
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v2 + 1) + 4LL), 1u);
      }
      *(_BYTE *)(v6 + 176) |= 0x40u;
      v31 = *(_BYTE *)(v6 + 176);
      goto LABEL_66;
    }
    if ( *(int *)(v3 + 19696) < 1 )
    {
LABEL_4:
      IppDiscardSendPackets(v3, DWORD2(v2), 129, 1, 1, 0, 3, -536854268);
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
  LODWORD(v88) = v10;
  LODWORD(v91) = *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL);
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, (unsigned int)v91);
  LODWORD(Signature) = RtlCompute37Hash(v14, v7 + 8, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&v95, 0, sizeof(v95));
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v95);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), (unsigned int)Signature, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v7
        && !memcmp(p_Blink + 17, Buf2, (unsigned __int16)v91)
        && (!v9 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v9 + 64)) )
      {
        v9 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v6 = v99;
    v3 = a1;
    v10 = v88;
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
    v4 = v89[0];
    goto LABEL_33;
  }
  if ( v89[0][1] != v7 )
  {
    goto LABEL_152;
  }
  v45 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)&v85 = 0LL;
  *((_QWORD *)&v85 + 1) = &v85;
  v88 = v45;
  if ( (*(_DWORD *)(v45 + 144) & 0xC) != 0 && *(_DWORD *)(v6 + 248) == 1 )
  {
    *(_BYTE *)(v6 + 178) |= 8u;
  }
  v93 = *(ULONG_PTR **)(v45 + 8);
  v46 = v93;
  Buf2 = v93;
  if ( !v93 )
  {
    goto LABEL_152;
  }
  while ( 1 )
  {
    v47 = *v46;
    *v46 = 0LL;
    v92 = 0LL;
    *(_QWORD *)(v45 + 8) = v46;
    v48 = *(unsigned __int16 *)(v6 + 60);
    Signature = v47;
    v101 = *(_QWORD *)(v6 + 8);
    v49 = *(_NET_BUFFER **)(v101 + 8);
    if ( (_DWORD)v48 )
    {
      v50 = v48 + v49->CurrentMdlOffset;
      if ( v50 >= *(_DWORD *)(v49->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v49, v48, 0, 0LL);
      }
      else
      {
        v49->DataOffset += v48;
        v49->DataLength -= v48;
        v49->CurrentMdlOffset = v50;
      }
    }
    v91 = *(_QWORD *)(v6 + 8);
    v53 = NetioAllocateAndReferenceCloneNetBufferList(v91, 0LL);
    if ( !v53 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v52,
          L"NBL for strong clone packet (IPNG)");
      }
      goto LABEL_111;
    }
    v54 = IppCopyPacket((__int128 **)v6);
    if ( !v54 )
    {
      NetioDereferenceNetBufferList(v53, 0LL);
LABEL_111:
      v54 = 0LL;
      goto LABEL_115;
    }
    *(_DWORD *)(v53 + 136) |= *(_DWORD *)(v91 + 136) & 0x41000000;
    v54[1] = v53;
LABEL_115:
    v55 = *(_NET_BUFFER **)(v101 + 8);
    CurrentMdlOffset = v55->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v48 )
    {
      NdisRetreatNetBufferDataStart(v55, v48, 0, NetioAllocateMdl);
    }
    else
    {
      v55->DataOffset -= v48;
      v55->DataLength += v48;
      v55->CurrentMdlOffset = CurrentMdlOffset - v48;
    }
    if ( !v54 )
    {
      goto LABEL_119;
    }
    v57 = v54[1];
    v58 = *(_NET_BUFFER **)(v57 + 8);
    v59 = v58->CurrentMdlOffset;
    if ( v59 < (unsigned int)v48 )
    {
      if ( NdisRetreatNetBufferDataStart(v58, v48, 0, NetioAllocateMdl) < 0 )
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v63,
            L"retreat strong clone (IPNG)");
        }
        IppCompleteAndFreePacketList(v54, 0);
LABEL_119:
        v54 = 0LL;
        goto LABEL_130;
      }
    }
    else
    {
      v58->DataOffset -= v48;
      v58->DataLength += v48;
      v58->CurrentMdlOffset = v59 - v48;
    }
    v60 = *(_QWORD *)(v57 + 8);
    v61 = *(_QWORD *)(v60 + 8);
    v62 = (*(_BYTE *)(v61 + 10) & 5) != 0
        ? *(PVOID *)(v61 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v61, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v101 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v101 + 8) + 40LL),
      (__int64)v62 + *(unsigned int *)(v60 + 16),
      v48,
      (__int64)&v92);
LABEL_130:
    v64 = (ULONG_PTR **)Buf2;
    v65 = v93;
    *(_QWORD *)Buf2 = Signature;
    *(_QWORD *)(v88 + 8) = v65;
    if ( !v54 )
    {
      break;
    }
    *((_OWORD *)v54 + 1) = 0LL;
    v66 = v54[1];
    v102 = *(_QWORD *)(v66 + 144);
    v67 = (unsigned int)v102;
    v68 = *(_QWORD *)(v66 + 320);
    if ( (v102 & 4) != 0 )
    {
      v69 = v102 & 0xFFFFFEF0 | 0x108;
LABEL_135:
      LODWORD(v102) = v69;
      v67 = v102;
      *(_QWORD *)(v66 + 144) = v102;
      goto LABEL_136;
    }
    if ( (v102 & 8) != 0 )
    {
      v69 = v102 & 0xFFFFFEE4 | 0x110;
      goto LABEL_135;
    }
LABEL_136:
    if ( v68 )
    {
      v70 = (unsigned __int16)v68;
      v71 = *(_DWORD *)(*(_QWORD *)(v66 + 8) + 24LL);
      *(_WORD *)(v66 + 282) = v68;
      v67 = (unsigned __int16)v68 - (((unsigned int)v68 >> 20) & 0x3FF);
      v72 = v67 + v71 - 9;
      v51 = v71;
      LODWORD(v51) = v72 % v70;
      *(_QWORD *)(v66 + 320) = 0LL;
      *(_WORD *)(v66 + 280) = v72 / v70;
    }
    if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(v67, v51)
      && !NET_BUFFER_LIST_IS_TCP_RSC_SET((const NET_BUFFER_LIST *)v66)
      && !NET_BUFFER_LIST_IS_TCP_LSO_SET(v73)
      && (int *)v3 == &Ipv4Global
      && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
    {
      for ( j = *(_QWORD **)(v66 + 8); j; j = (_QWORD *)*j )
      {
        IppInspectFillIpv4PacketChecksum((__int64)j);
      }
    }
    v45 = v88;
    **((_QWORD **)&v85 + 1) = v54;
    *((_QWORD *)&v85 + 1) = v54;
    v46 = *v64;
    Buf2 = v46;
    if ( !v46 )
    {
      v75 = v85;
      goto LABEL_150;
    }
  }
  if ( !(_QWORD)v85 )
  {
    goto LABEL_152;
  }
  LOBYTE(v83) = 0;
  IppLbLogAndDropPackets(v3, (_QWORD *)v85, 264, -536854209, v83);
  v75 = 0LL;
  *(_QWORD *)&v85 = 0LL;
  *((_QWORD *)&v85 + 1) = &v85;
LABEL_150:
  if ( v75 )
  {
    v5 = 0;
    IppLoopbackEnqueue(&v85, (int *)v3, 1);
    goto LABEL_153;
  }
LABEL_152:
  v5 = 1;
LABEL_153:
  v76 = *(_BYTE *)(v6 + 176);
  if ( (v76 & 0x20) != 0 )
  {
    v77 = *(_QWORD *)(v6 + 200);
    v78 = *(_DWORD *)(v77 + 80) == 0;
    *(_DWORD *)(v77 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v78 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)v77);
    }
    *(_BYTE *)(v6 + 176) &= ~0x20u;
    v76 = *(_BYTE *)(v6 + 176);
  }
  *(_QWORD *)(v6 + 200) = 0LL;
  if ( v76 < 0 )
  {
    v79 = *(_DWORD **)(v6 + 208);
    if ( *v79 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v79);
    }
    else if ( *v79 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v79);
    }
  }
  *(_BYTE *)(v6 + 176) |= 0x80u;
  v4 = v89[0];
  *(_QWORD *)(v6 + 208) = v9;
LABEL_165:
  v80 = *(_QWORD *)(v9 + 8);
  if ( v80 != v7 )
  {
    if ( IppForwardPackets(v3, (unsigned int *)v7, v80, v6, (__int64)v4, 0, 0, &v103, &v86) )
    {
      goto LABEL_174;
    }
    v20 = v103;
    if ( v103 != 257 )
    {
      v84 = v86;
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
    v84 = -536854268;
    v20 = 128;
    goto LABEL_168;
  }
LABEL_174:
  if ( (*(_BYTE *)(v7 + 410) & 8) != 0 && *(_DWORD *)(v6 + 248) == 3 )
  {
    v89[0] = 0LL;
    v89[1] = v89;
    v81 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v6, (__int64)v89);
    KeLowerIrql(v81);
    if ( v89[0] )
    {
      IppFragmentPackets(v3, v89[0]);
    }
  }
  if ( *(_DWORD *)(v80 + 40) > 1u && (unsigned int)(*(_DWORD *)(v6 + 248) - 3) <= 1 )
  {
    IppCreateSubInterfaceSplitList(v6, &v94);
    v82 = (_QWORD *)v94;
    goto LABEL_182;
  }
LABEL_181:
  v82 = (_QWORD *)v6;
LABEL_182:
  IppFragmentPackets(v3, v82);
}
