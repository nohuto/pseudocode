/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C003F5A0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     IppCopyPacket @ 0x1C0083ABC (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppCreateClonePacket @ 0x1C00AD178 (IppCreateClonePacket.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8 (IppTranslateTransmitToReceiveOOBs.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D3DF0 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage @ 0x1C00D3EAC (Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage.c)
 *     NET_BUFFER_LIST_IS_TCP_LSO_SET @ 0x1C00D3F00 (NET_BUFFER_LIST_IS_TCP_LSO_SET.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C018F26C (IppCreateSubInterfaceSplitList.c)
 *     IppLbLogAndDropPackets @ 0x1C0192B80 (IppLbLogAndDropPackets.c)
 *     IppForwardMulticastPackets @ 0x1C019B434 (IppForwardMulticastPackets.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C01AE570 (IppInspectFillIpv4PacketChecksum.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  unsigned __int128 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rcx
  char v5; // bl
  __int128 *v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // r15
  __int64 result; // rax
  unsigned int v11; // r12d
  void **v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  char v18; // al
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  int v23; // r8d
  char v24; // r9
  __int64 v25; // rsi
  _QWORD *v26; // r12
  char *v27; // rbx
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rcx
  __int128 *v31; // rax
  __int64 v32; // r8
  __int128 v33; // xmm0
  __int64 v34; // r8
  char v35; // cl
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ecx
  int v42; // edx
  _QWORD *i; // rbx
  _QWORD *v44; // r15
  _QWORD *v45; // rbx
  __int64 ClonePacket; // rax
  __int64 v47; // r13
  __int64 v48; // rcx
  ULONG_PTR *v49; // r12
  ULONG_PTR v50; // rax
  __int64 v51; // rbx
  struct _NET_BUFFER *v52; // rcx
  ULONG v53; // edx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r12
  __int64 v57; // r13
  struct _NET_BUFFER *v58; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v60; // r12
  struct _NET_BUFFER *v61; // rcx
  unsigned int v62; // eax
  __int64 v63; // r12
  __int64 v64; // rcx
  char *v65; // rax
  __int64 v66; // r8
  ULONG_PTR **v67; // r12
  ULONG_PTR *v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rcx
  __int64 v71; // rax
  int v72; // ecx
  unsigned int v73; // r8d
  unsigned int v74; // edx
  unsigned int v75; // eax
  _QWORD *j; // rbx
  __int64 v77; // rax
  char v78; // al
  __int64 v79; // r8
  bool v80; // zf
  _DWORD *v81; // rcx
  __int64 v82; // r15
  KIRQL v83; // bl
  int v84; // [rsp+20h] [rbp-E0h]
  int v85; // [rsp+38h] [rbp-C8h]
  __int128 v86; // [rsp+50h] [rbp-B0h] BYREF
  int v87; // [rsp+60h] [rbp-A0h] BYREF
  void *Buf2; // [rsp+68h] [rbp-98h]
  __int64 v89; // [rsp+70h] [rbp-90h]
  _QWORD v90[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h]
  __int64 v92; // [rsp+90h] [rbp-70h]
  __int64 v93; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v94; // [rsp+A0h] [rbp-60h]
  __int128 v95; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int128 *v100; // [rsp+158h] [rbp+58h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  __int64 v102; // [rsp+158h] [rbp+58h]
  __int64 v103; // [rsp+158h] [rbp+58h]
  int v104; // [rsp+168h] [rbp+68h] BYREF

  *((_QWORD *)&v2 + 1) = a2;
  v100 = (__int128 *)*((_QWORD *)&v2 + 1);
  *(_QWORD *)&v2 = *(_QWORD *)(*((_QWORD *)&v2 + 1) + 216LL);
  v104 = 0;
  v3 = a1;
  v4 = *(_QWORD *)(*((_QWORD *)&v2 + 1) + 208LL);
  v87 = 0;
  v86 = 0LL;
  v5 = 1;
  v6 = (__int128 *)*((_QWORD *)&v2 + 1);
  v95 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(_DWORD *)v4;
  v90[0] = v4;
  if ( v8 == 1701736521 )
  {
    v9 = v4;
    if ( *(_DWORD *)(v4 + 36) != 3 || *(int *)(v3 + 19696) >= 1 )
      goto LABEL_165;
    return IppDiscardSendPackets(v3, DWORD2(v2), 129, 1, 1, 0, 3, -536854268);
  }
  if ( v8 != 1634496585 )
    return IppFragmentPackets(v3);
  v11 = *(_DWORD *)(v4 + 24);
  if ( v11 != 4 )
  {
    if ( v11 != 3 )
    {
LABEL_33:
      v22 = *(_QWORD *)(v4 + 8);
      if ( v22 != v7
        && !(unsigned __int8)IppForwardPackets(v3, v7, v22, (_DWORD)v6, v4, 0, 0, (__int64)&v104, (__int64)&v87) )
      {
        v23 = v104;
        if ( v104 != 257 )
        {
          v24 = 1;
          v85 = v87;
          return IppDiscardSendPackets(v3, (_DWORD)v6, v23, v24, 1, 0, 3, v85);
        }
        return IppCompleteAndFreePacketList(v6, 0LL);
      }
      *(_QWORD *)&v86 = 0LL;
      v25 = *((_QWORD *)v6 + 1);
      *((_QWORD *)&v86 + 1) = &v86;
      if ( (*(_DWORD *)(v25 + 144) & 0xC) != 0 && *((_DWORD *)v6 + 62) == 1 )
        *((_BYTE *)v6 + 178) |= 8u;
      v26 = *(_QWORD **)(v25 + 8);
      if ( *v26 )
      {
        v44 = *(_QWORD **)(v25 + 8);
        if ( v26 )
        {
          while ( 1 )
          {
            v45 = (_QWORD *)*v44;
            *v44 = 0LL;
            *(_QWORD *)(v25 + 8) = v44;
            ClonePacket = IppCreateClonePacket(v6);
            *v44 = v45;
            v47 = ClonePacket;
            *(_QWORD *)(v25 + 8) = v26;
            if ( !ClonePacket )
              break;
            *(_OWORD *)(ClonePacket + 16) = 0LL;
            IppTranslateTransmitToReceiveOOBs(v3, *(_QWORD *)(ClonePacket + 8));
            **((_QWORD **)&v86 + 1) = v47;
            *((_QWORD *)&v86 + 1) = v47;
            v44 = (_QWORD *)*v44;
            if ( !v44 )
              goto LABEL_96;
          }
          if ( (_QWORD)v86 )
          {
            LOBYTE(v84) = 0;
            IppLbLogAndDropPackets(v3, v86, 264LL, 3758113087LL, v84);
            *(_QWORD *)&v86 = 0LL;
            *((_QWORD *)&v86 + 1) = &v86;
          }
        }
LABEL_96:
        result = IppCompleteAndFreePacketList(v6, 0LL);
        goto LABEL_97;
      }
      if ( (*((_BYTE *)v6 + 177) & 1) == 0 )
      {
        v27 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v27[176] )
          PplpLazyInitializeLookasideList(IppControlPool, v27 + 64);
        *(_QWORD *)&v2 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
        *((_QWORD *)&v2 + 1) = v2;
        if ( !(_QWORD)v2 )
        {
          if ( byte_1C0222703 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v28,
              L"control for pend packet (IPNG)");
          LOBYTE(v84) = 0;
          result = IppLbLogAndDropPackets(v3, v6, 264LL, 3758113086LL, v84);
LABEL_97:
          if ( (_QWORD)v86 )
          {
            LOBYTE(v29) = 1;
            return IppLoopbackEnqueue(&v86, v3, v29);
          }
          return result;
        }
        v30 = v2;
        v31 = v6;
        v32 = 2LL;
        do
        {
          v33 = *v31;
          v31 += 8;
          *(_OWORD *)v30 = v33;
          v30 += 128LL;
          *(_OWORD *)(v30 - 112) = *(v31 - 7);
          *(_OWORD *)(v30 - 96) = *(v31 - 6);
          *(_OWORD *)(v30 - 80) = *(v31 - 5);
          *(_OWORD *)(v30 - 64) = *(v31 - 4);
          *(_OWORD *)(v30 - 48) = *(v31 - 3);
          *(_OWORD *)(v30 - 32) = *(v31 - 2);
          *(_OWORD *)(v30 - 16) = *(v31 - 1);
          --v32;
        }
        while ( v32 );
        *(_OWORD *)v30 = *v31;
        *(_OWORD *)(v30 + 16) = v31[1];
        *(_OWORD *)(v30 + 32) = v31[2];
        *(_OWORD *)(v30 + 48) = v31[3];
        *(_QWORD *)(v30 + 64) = *((_QWORD *)v31 + 8);
        if ( *((__int128 **)v6 + 30) == v6 + 14 )
          *(_QWORD *)(*((_QWORD *)&v2 + 1) + 240LL) = *((_QWORD *)&v2 + 1) + 224LL;
        *(_BYTE *)(*((_QWORD *)&v2 + 1) + 177LL) |= 1u;
        v6 = (__int128 *)*((_QWORD *)&v2 + 1);
        **((_QWORD **)&v2 + 1) = 0LL;
      }
      LOBYTE(v2) = *((_BYTE *)v6 + 176);
      if ( (v2 & 0x10) != 0 && *((char *)v6 + 178) >= 0 )
      {
        v34 = *((_QWORD *)v6 + 25);
        if ( v34 )
        {
          if ( (v2 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v34 + 80), 1u);
            v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
            *(_DWORD *)(v34 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            *((_BYTE *)v6 + 176) |= 0x20u;
            LOBYTE(v2) = *((_BYTE *)v6 + 176);
          }
          v35 = v2;
LABEL_66:
          v37 = *((_QWORD *)v6 + 26);
          if ( v37 && v35 >= 0 )
          {
            if ( *(_DWORD *)v37 == 1634496585 )
            {
              v38 = *(_QWORD *)(v37 + 32);
              *((_QWORD *)&v2 + 1) = (unsigned int)(*(_DWORD *)(v38 + 16)
                                                  * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)));
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v38 + *((_QWORD *)&v2 + 1)), 2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v37 == 1701736521 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v37 + 4), 1u);
            }
            *((_BYTE *)v6 + 176) |= 0x80u;
          }
          v101 = *(_QWORD *)(v25 + 144);
          v39 = (unsigned int)v101;
          v40 = *(_QWORD *)(v25 + 320);
          if ( (v101 & 4) != 0 )
          {
            v41 = v101 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( (v101 & 8) == 0 )
            {
LABEL_79:
              if ( v40 )
              {
                v42 = *(_DWORD *)(*(_QWORD *)(v25 + 8) + 24LL);
                *(_WORD *)(v25 + 282) = v40;
                v39 = (unsigned __int16)v40;
                LODWORD(v2) = v42 - (((unsigned int)v40 >> 20) & 0x3FF) - 9;
                HIDWORD(v2) = 0;
                DWORD2(v2) = ((int)v39 + (int)v2) % (unsigned int)v39;
                *(_QWORD *)(v25 + 320) = 0LL;
                *(_WORD *)(v25 + 280) = ((int)v39 + (int)v2) / (unsigned int)v39;
              }
              if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(
                                   v39,
                                   *((_QWORD *)&v2 + 1))
                && !(unsigned __int8)NET_BUFFER_LIST_IS_TCP_RSC_SET(v25)
                && !(unsigned __int8)NET_BUFFER_LIST_IS_TCP_LSO_SET()
                && (int *)v3 == &Ipv4Global
                && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
              {
                for ( i = *(_QWORD **)(v25 + 8); i; i = (_QWORD *)*i )
                  IppInspectFillIpv4PacketChecksum(i);
              }
              result = *((_QWORD *)&v86 + 1);
              **((_QWORD **)&v86 + 1) = v6;
              *((_QWORD *)&v86 + 1) = v6;
              goto LABEL_97;
            }
            v41 = v101 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v101) = v41;
          v39 = v101;
          *(_QWORD *)(v25 + 144) = v101;
          goto LABEL_79;
        }
        v36 = *((_QWORD *)v6 + 27);
        v35 = *((_BYTE *)v6 + 176);
        if ( !v36 || (v2 & 0x40) != 0 )
          goto LABEL_66;
        CarAcquireCacheAwareReference(*(_QWORD *)(v36 + 32), 1LL);
      }
      else
      {
        *((_QWORD *)&v2 + 1) = *((_QWORD *)v6 + 27);
        v35 = *((_BYTE *)v6 + 176);
        if ( !*((_QWORD *)&v2 + 1) || (v2 & 0x40) != 0 )
          goto LABEL_66;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v2 + 1) + 4LL), 1u);
      }
      *((_BYTE *)v6 + 176) |= 0x40u;
      v35 = *((_BYTE *)v6 + 176);
      goto LABEL_66;
    }
    if ( *(int *)(v3 + 19696) < 1 )
      return IppDiscardSendPackets(v3, DWORD2(v2), 129, 1, 1, 0, 3, -536854268);
  }
  v12 = *(void ***)(v4 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v12;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 304) )
    ;
  v13 = *(_QWORD *)(v7 + 344);
  v9 = 0LL;
  v14 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LODWORD(v89) = v11;
  LODWORD(v92) = *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL);
  v15 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, (unsigned int)v92);
  LODWORD(Signature) = RtlCompute37Hash(v15, v7 + 8, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&v96, 0, sizeof(v96));
  _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v13) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &v96);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), (unsigned int)Signature, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v7
        && !memcmp(p_Blink + 17, Buf2, (unsigned __int16)v92)
        && (!v9 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v9 + 64)) )
      {
        v9 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v6 = v100;
    v3 = a1;
    v11 = v89;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 4) == 1 )
      {
        v18 = *(_BYTE *)(v9 + 69);
        if ( (v18 & 1) == 0 && (v18 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 344) + 56LL));
          if ( *(int *)(v7 + 316) < 0 )
            *(_DWORD *)(v7 + 316) = 0;
          v19 = *(_QWORD *)(v7 + 344);
          if ( *(int *)(v19 + 56) < 0 )
            *(_DWORD *)(v19 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
  if ( !v9 )
    v9 = IppCreateAndInitializeNeighbor(v7, 0LL, (__int64)Buf2, v11);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v9 )
  {
    v4 = v90[0];
    goto LABEL_33;
  }
  if ( *(_QWORD *)(v90[0] + 8LL) != v7 )
    goto LABEL_152;
  v48 = *((_QWORD *)v6 + 1);
  *(_QWORD *)&v86 = 0LL;
  *((_QWORD *)&v86 + 1) = &v86;
  v89 = v48;
  if ( (*(_DWORD *)(v48 + 144) & 0xC) != 0 && *((_DWORD *)v6 + 62) == 1 )
    *((_BYTE *)v6 + 178) |= 8u;
  v94 = *(ULONG_PTR **)(v48 + 8);
  v49 = v94;
  Buf2 = v94;
  if ( !v94 )
    goto LABEL_152;
  while ( 1 )
  {
    v50 = *v49;
    *v49 = 0LL;
    v93 = 0LL;
    *(_QWORD *)(v48 + 8) = v49;
    v51 = *((unsigned __int16 *)v6 + 30);
    Signature = v50;
    v102 = *((_QWORD *)v6 + 1);
    v52 = *(struct _NET_BUFFER **)(v102 + 8);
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
    v92 = *((_QWORD *)v6 + 1);
    v56 = NetioAllocateAndReferenceCloneNetBufferList(v92, 0LL, v20, v21);
    if ( !v56 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v55,
          L"NBL for strong clone packet (IPNG)");
      goto LABEL_111;
    }
    v57 = IppCopyPacket(v6);
    if ( !v57 )
    {
      NetioDereferenceNetBufferList(v56, 0LL);
LABEL_111:
      v57 = 0LL;
      goto LABEL_115;
    }
    *(_DWORD *)(v56 + 136) |= *(_DWORD *)(v92 + 136) & 0x41000000;
    *(_QWORD *)(v57 + 8) = v56;
LABEL_115:
    v58 = *(struct _NET_BUFFER **)(v102 + 8);
    CurrentMdlOffset = v58->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v51 )
    {
      NdisRetreatNetBufferDataStart(v58, v51, 0, NetioAllocateMdl);
    }
    else
    {
      v58->DataOffset -= v51;
      v58->DataLength += v51;
      v58->CurrentMdlOffset = CurrentMdlOffset - v51;
    }
    if ( !v57 )
      goto LABEL_119;
    v60 = *(_QWORD *)(v57 + 8);
    v61 = *(struct _NET_BUFFER **)(v60 + 8);
    v62 = v61->CurrentMdlOffset;
    if ( v62 < (unsigned int)v51 )
    {
      if ( NdisRetreatNetBufferDataStart(v61, v51, 0, NetioAllocateMdl) < 0 )
      {
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v66,
            L"retreat strong clone (IPNG)");
        IppCompleteAndFreePacketList(v57, 0LL);
LABEL_119:
        v57 = 0LL;
        goto LABEL_130;
      }
    }
    else
    {
      v61->DataOffset -= v51;
      v61->DataLength += v51;
      v61->CurrentMdlOffset = v62 - v51;
    }
    v63 = *(_QWORD *)(v60 + 8);
    v64 = *(_QWORD *)(v63 + 8);
    v65 = (*(_BYTE *)(v64 + 10) & 5) != 0
        ? *(char **)(v64 + 24)
        : (char *)MmMapLockedPagesSpecifyCache((PMDL)v64, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v102 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v102 + 8) + 40LL),
      &v65[*(unsigned int *)(v63 + 16)],
      v51,
      &v93);
LABEL_130:
    v67 = (ULONG_PTR **)Buf2;
    v68 = v94;
    *(_QWORD *)Buf2 = Signature;
    *(_QWORD *)(v89 + 8) = v68;
    if ( !v57 )
      break;
    *(_OWORD *)(v57 + 16) = 0LL;
    v69 = *(_QWORD *)(v57 + 8);
    v103 = *(_QWORD *)(v69 + 144);
    v70 = (unsigned int)v103;
    v71 = *(_QWORD *)(v69 + 320);
    if ( (v103 & 4) != 0 )
    {
      v72 = v103 & 0xFFFFFEF0 | 0x108;
LABEL_135:
      LODWORD(v103) = v72;
      v70 = v103;
      *(_QWORD *)(v69 + 144) = v103;
      goto LABEL_136;
    }
    if ( (v103 & 8) != 0 )
    {
      v72 = v103 & 0xFFFFFEE4 | 0x110;
      goto LABEL_135;
    }
LABEL_136:
    if ( v71 )
    {
      v73 = (unsigned __int16)v71;
      v74 = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 24LL);
      *(_WORD *)(v69 + 282) = v71;
      v70 = (unsigned __int16)v71 - (((unsigned int)v71 >> 20) & 0x3FF);
      v75 = v70 + v74 - 9;
      v54 = v74;
      LODWORD(v54) = v75 % v73;
      *(_QWORD *)(v69 + 320) = 0LL;
      *(_WORD *)(v69 + 280) = v75 / v73;
    }
    if ( (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage(v70, v54)
      && !(unsigned __int8)NET_BUFFER_LIST_IS_TCP_RSC_SET(v69)
      && !(unsigned __int8)NET_BUFFER_LIST_IS_TCP_LSO_SET()
      && (int *)v3 == &Ipv4Global
      && !(unsigned __int8)KfdAreAllIpv4InLayersEmpty() )
    {
      for ( j = *(_QWORD **)(v69 + 8); j; j = (_QWORD *)*j )
        IppInspectFillIpv4PacketChecksum(j);
    }
    v48 = v89;
    **((_QWORD **)&v86 + 1) = v57;
    *((_QWORD *)&v86 + 1) = v57;
    v49 = *v67;
    Buf2 = v49;
    if ( !v49 )
    {
      v77 = v86;
      goto LABEL_150;
    }
  }
  if ( !(_QWORD)v86 )
    goto LABEL_152;
  LOBYTE(v84) = 0;
  IppLbLogAndDropPackets(v3, v86, 264LL, 3758113087LL, v84);
  v77 = 0LL;
  *(_QWORD *)&v86 = 0LL;
  *((_QWORD *)&v86 + 1) = &v86;
LABEL_150:
  if ( v77 )
  {
    v5 = 0;
    LOBYTE(v20) = 1;
    IppLoopbackEnqueue(&v86, v3, v20);
    goto LABEL_153;
  }
LABEL_152:
  v5 = 1;
LABEL_153:
  v78 = *((_BYTE *)v6 + 176);
  if ( (v78 & 0x20) != 0 )
  {
    v79 = *((_QWORD *)v6 + 25);
    v80 = *(_DWORD *)(v79 + 80) == 0;
    *(_DWORD *)(v79 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v80 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PVOID)v79);
    *((_BYTE *)v6 + 176) &= ~0x20u;
    v78 = *((_BYTE *)v6 + 176);
  }
  *((_QWORD *)v6 + 25) = 0LL;
  if ( v78 < 0 )
  {
    v81 = (_DWORD *)*((_QWORD *)v6 + 26);
    if ( *v81 == 1634496585 )
    {
      IppDereferenceLocalAddress(v81);
    }
    else if ( *v81 == 1701736521 )
    {
      IppDereferenceNeighbor(v81);
    }
  }
  *((_BYTE *)v6 + 176) |= 0x80u;
  v4 = v90[0];
  *((_QWORD *)v6 + 26) = v9;
LABEL_165:
  v82 = *(_QWORD *)(v9 + 8);
  if ( v82 != v7 )
  {
    if ( (unsigned __int8)IppForwardPackets(v3, v7, v82, (_DWORD)v6, v4, 0, 0, (__int64)&v104, (__int64)&v87) )
      goto LABEL_174;
    v23 = v104;
    if ( v104 != 257 )
    {
      v85 = v87;
LABEL_168:
      v24 = v5;
      return IppDiscardSendPackets(v3, (_DWORD)v6, v23, v24, 1, 0, 3, v85);
    }
    return IppCompleteAndFreePacketList(v6, 0LL);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v3 + 44) + *((_QWORD *)v6 + 34)) )
  {
    v85 = -536854268;
    v23 = 128;
    goto LABEL_168;
  }
LABEL_174:
  if ( (*(_BYTE *)(v7 + 410) & 8) != 0 && *((_DWORD *)v6 + 62) == 3 )
  {
    v90[0] = 0LL;
    v90[1] = v90;
    v83 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v6, v90);
    KeLowerIrql(v83);
    if ( v90[0] )
      IppFragmentPackets(v3);
  }
  if ( *(_DWORD *)(v82 + 40) > 1u && (unsigned int)(*((_DWORD *)v6 + 62) - 3) <= 1 )
    IppCreateSubInterfaceSplitList(v6, &v95);
  return IppFragmentPackets(v3);
}
