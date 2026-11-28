/*
 * XREFs of IppSendError @ 0x1C0040A60
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C0040860 (IppSendErrorListForDiscardReason.c)
 *     Ipv6pProcessOptions @ 0x1C007DF74 (Ipv6pProcessOptions.c)
 *     IppSendErrorForDiscardReason @ 0x1C00D3E3C (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C01915B0 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C01B285C (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C01B7D10 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C01B7E70 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C01B8A90 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C004D480 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppFindPathUnderLock @ 0x1C0074144 (IppFindPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086A24 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

void __fastcall IppSendError(unsigned __int8 a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  __int64 v7; // rbx
  __int64 v10; // r9
  __int64 v11; // rax
  bool v12; // zf
  __int64 v13; // rsi
  __int64 v14; // r13
  volatile signed __int64 *v15; // r12
  bool v16; // di
  unsigned int v17; // ebx
  struct _NET_BUFFER *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r9
  char *DataBuffer; // rax
  char v22; // cl
  int v23; // r9d
  int v24; // r10d
  _DWORD *v25; // rax
  unsigned __int64 v26; // rax
  signed __int64 v27; // r8
  unsigned __int64 v28; // rax
  int v29; // eax
  signed __int64 v30; // rcx
  __int64 v31; // r14
  int v32; // eax
  __int64 v33; // rcx
  _DWORD *v34; // rcx
  volatile signed __int64 v35; // rdi
  unsigned int v36; // ebx
  signed __int64 v37; // r14
  volatile signed __int32 *v38; // rdi
  __int64 PathUnderLock; // rax
  KIRQL v40; // cl
  __int64 v41; // rsi
  bool v42; // di
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // r14
  volatile signed __int32 *v46; // rbx
  __int64 v47; // rbx
  __int64 v48; // r8
  KIRQL v49; // cl
  __int64 v50; // r9
  __int64 v51; // r8
  char v52; // al
  int InterfaceScopeZoneInline; // eax
  int v54; // ebx
  volatile signed __int64 v55; // rdi
  int v56; // r8d
  int v57; // r14d
  KIRQL v58; // si
  int NextHopAndSourceAtDpc; // ebx
  int v60; // esi
  ULONG *v61; // rax
  ULONG DataLength; // ebx
  __int64 v63; // rax
  struct _NET_BUFFER *v64; // rdi
  _BYTE *v65; // rax
  int v66; // ecx
  int v67; // ebx
  ULONG v68; // eax
  int v69; // edi
  __int64 v70; // rsi
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // r8
  _BYTE *v75; // rax
  _BYTE *v76; // rdi
  struct _NET_BUFFER *v77; // r13
  __int64 v78; // rbx
  char v79; // al
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  int v83; // r11d
  __int64 v84; // rax
  volatile signed __int32 *v85; // r8
  __int64 v86; // rdx
  void *v87; // r9
  int v88; // [rsp+30h] [rbp-D8h]
  int v89; // [rsp+38h] [rbp-D0h]
  char v90; // [rsp+68h] [rbp-A0h] BYREF
  KIRQL v91; // [rsp+69h] [rbp-9Fh]
  unsigned __int8 v92; // [rsp+6Ah] [rbp-9Eh]
  char v93; // [rsp+6Bh] [rbp-9Dh]
  __int64 v94; // [rsp+70h] [rbp-98h]
  __int64 v95; // [rsp+78h] [rbp-90h]
  unsigned __int64 v96; // [rsp+80h] [rbp-88h]
  unsigned int v97; // [rsp+88h] [rbp-80h] BYREF
  int v98; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v99; // [rsp+90h] [rbp-78h] BYREF
  __int64 v100; // [rsp+98h] [rbp-70h]
  unsigned __int64 v101; // [rsp+A0h] [rbp-68h]
  __int64 LockArray_high; // [rsp+A8h] [rbp-60h]
  __int64 v103; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-50h] BYREF
  struct _NET_BUFFER *v105; // [rsp+C0h] [rbp-48h]
  __int64 v106; // [rsp+C8h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v109[26]; // [rsp+108h] [rbp+0h] BYREF
  __int64 Storage; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v111; // [rsp+1E0h] [rbp+D8h] BYREF
  int v112; // [rsp+1F0h] [rbp+E8h]

  v94 = a2;
  v92 = a1;
  v93 = a4;
  memset(v109, 0, sizeof(v109));
  v11 = *(_QWORD *)(a3 + 216);
  v12 = (*(_BYTE *)(a3 + 176) & 1) == 0;
  v13 = 0LL;
  v14 = *(_QWORD *)(a3 + 8);
  v100 = 0LL;
  v15 = *(volatile signed __int64 **)(v11 + 8);
  v105 = *(struct _NET_BUFFER **)(v14 + 8);
  BYTE1(v109[25]) = a5;
  HIDWORD(v109[25]) = a6;
  v99 = 0LL;
  v95 = 0LL;
  LOBYTE(v109[25]) = a4;
  if ( !v12 )
    goto LABEL_114;
  v16 = 0;
  v97 = 0;
  v12 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v17 = 0;
  Storage = 0LL;
  v90 = 0;
  v18 = *(struct _NET_BUFFER **)(v14 + 8);
  if ( v12 )
    v17 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v14, v17, 0LL, v10);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, _QWORD, _DWORD))(v94 + 264))(
         v18,
         1LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &v90,
         &v97,
         0LL,
         0) >= 0
    && (v90 == 1 || v90 == 58)
    && v18->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v18, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v22 = *DataBuffer;
      if ( v90 == 1 )
      {
        if ( (unsigned __int8)(v22 - 3) <= 2u || (unsigned __int8)(v22 - 11) <= 1u )
          v16 = 1;
      }
      else
      {
        v16 = v22 >= 0;
      }
    }
  }
  if ( v97 <= v17 )
  {
    if ( v97 < v17 )
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v17 - v97);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v97 - v17, 0LL, v20);
  }
  if ( v16 )
  {
LABEL_114:
    v23 = 9;
    v24 = -536853964;
    goto LABEL_115;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v14 + 136) & 0x40000000) != 0) )
  {
    v23 = 10;
    v24 = -536853963;
LABEL_115:
    LODWORD(v31) = v94;
    goto LABEL_116;
  }
  v109[18] = *(_QWORD *)(a3 + 256);
  v25 = *(_DWORD **)(a3 + 208);
  if ( v25 && *v25 == 1634496585 )
  {
    if ( v25[6] == 1 )
      v13 = *(_QWORD *)(a3 + 208);
    v100 = v13;
  }
  v26 = *((_QWORD *)v15 + 64);
  do
  {
    v27 = v26;
    v96 = v26;
    v28 = HIDWORD(v26);
    if ( (unsigned int)v28 >= 0x64 )
    {
      v19 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v29 = HIDWORD(v96);
      LODWORD(v96) = (v19 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v19) >> 1)) >> 8;
      if ( (_DWORD)v27 != (_DWORD)v96 )
        v29 = 1;
    }
    else
    {
      v29 = v28 + 1;
    }
    HIDWORD(v96) = v29;
    v30 = v96;
    v26 = _InterlockedCompareExchange64(v15 + 64, v96, v27);
  }
  while ( v27 != v26 );
  LODWORD(v31) = v94;
  if ( v27 == v30 )
  {
    v23 = 11;
    v24 = -536853962;
LABEL_116:
    NextHopAndSourceAtDpc = -1073741285;
    goto LABEL_117;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, signed __int64, __int64))(v94 + 176))(v109[18], v19, v27, 1LL) )
  {
    v23 = 13;
    v24 = -536853961;
    goto LABEL_116;
  }
  if ( v13 && v15 != *(volatile signed __int64 **)(v13 + 8) )
  {
    v13 = 0LL;
    v100 = 0LL;
  }
  v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*v15 + 40) + 168LL))(v109[18]);
  v33 = v32 & 0xF;
  if ( (unsigned int)v33 > 1 )
  {
    if ( (unsigned int)v33 < 0xE )
      v34 = (_DWORD *)v15 + v33 + 196;
    else
      v34 = (_DWORD *)*v15;
  }
  else
  {
    v34 = v15 + 1;
  }
  v35 = *v15;
  v36 = (v32 << 28) | *v34 & 0xFFFFFFF;
  v101 = v35;
  v106 = v109[18];
  v37 = v35 + 768;
  LODWORD(v96) = RtlCompute37Hash(
                   (unsigned int)g_37HashSeed,
                   v109[18],
                   *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v35 + 40) + 16LL) + 6LL)) | 0x80000000;
  v91 = KfRaiseIrql(2u);
  LODWORD(v35) = *(_DWORD *)(v35 + 776);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v38 = (volatile signed __int32 *)(v37 + (((LockArray_high & v35) + 1) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v38);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v37) )
  {
    _InterlockedDecrement(v38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v37, &LockHandle);
    _InterlockedIncrement(v38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  LOBYTE(v89) = 0;
  PathUnderLock = IppFindPathUnderLock(v101, (unsigned int)v96, v106, v36, v15, v13, v89);
  v40 = v91;
  v41 = PathUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v37 + 8)) + 1LL) << 6)
                                                  + v37));
  KeLowerIrql(v40);
  v109[4] = v41;
  if ( v41 )
  {
    v42 = 0;
    v43 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v44 = *(_QWORD *)v41;
    v101 = (v43 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v43) >> 1)) >> 8;
    v45 = **(_QWORD **)(v44 + 8) + 768LL;
    v91 = KfRaiseIrql(2u);
    LODWORD(v7) = *(_DWORD *)(v45 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v46 = (volatile signed __int32 *)(v45 + (((LockArray_high & v7) + 1) << 6));
    memset(&v108, 0, sizeof(v108));
    _InterlockedIncrement(v46);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
    {
      _InterlockedDecrement(v46);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v108);
      _InterlockedIncrement(v46);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
    }
    v47 = *(_QWORD *)(v41 + 168);
    if ( v47 )
    {
      if ( *(_DWORD *)v47 == 1634496585 )
      {
        v48 = *(_QWORD *)(v47 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v48
                                          + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v47 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v47 + 4));
      }
    }
    v49 = v91;
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v45 + 8)) + 1LL) << 6)
                                                    + v45));
    KeLowerIrql(v49);
    if ( v47 )
    {
      v42 = *(_DWORD *)v47 == 1634496585;
      if ( *(_DWORD *)v47 == 1634496585 )
      {
        if ( *(_DWORD *)(v47 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress((PVOID)v47);
        }
        else
        {
          v51 = *(_QWORD *)(v47 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v51
                                            + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress((PVOID)v47);
          }
        }
      }
      else if ( *(_DWORD *)v47 == 1701736521 )
      {
        IppDereferenceNeighbor(v47);
      }
    }
    if ( (unsigned int)(v101 - *(_DWORD *)(v41 + 88)) <= 1 && !v42 )
    {
      v23 = 12;
      v24 = -536853960;
      goto LABEL_115;
    }
    *(_DWORD *)(v41 + 88) = v101;
  }
  else
  {
    v103 = 0LL;
    v104 = 0LL;
    v98 = 0;
    v52 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*v15 + 40) + 168LL))(v109[18]);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v15, v52 & 0xF);
    v54 = v109[18];
    v55 = *v15;
    v57 = v56 | InterfaceScopeZoneInline & 0xFFFFFFF;
    v58 = KfRaiseIrql(2u);
    NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(
                              v55,
                              (_DWORD)v15,
                              v54,
                              v57,
                              v100,
                              (__int64)&v103,
                              (__int64)&v104,
                              0LL,
                              (__int64)&v98);
    KeLowerIrql(v58);
    if ( NextHopAndSourceAtDpc < 0 )
    {
      LODWORD(v31) = v94;
      v23 = 13;
      v24 = -536853959;
LABEL_117:
      *(_DWORD *)(v14 + 140) = -1073741285;
      goto LABEL_118;
    }
    v109[5] = v103;
    v109[14] = v104;
  }
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v60 = HIDWORD(v95);
  }
  else
  {
    NetioRetreatNetBufferList(v14, *(unsigned int *)(a3 + 48), 0LL, v50);
    v60 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
    HIDWORD(v95) = v60;
  }
  if ( *(char *)(a3 + 177) >= 0 )
  {
    v61 = *(ULONG **)(a3 + 320);
    if ( v61 )
    {
      DataLength = *v61;
      v31 = v94;
      goto LABEL_92;
    }
  }
  v31 = v94;
  v112 = 0;
  v63 = *(_QWORD *)(a3 + 8);
  v111 = 0LL;
  v64 = *(struct _NET_BUFFER **)(v63 + 8);
  if ( (int *)v94 == &Ipv4Global && !v60 )
  {
    DataLength = v64->DataLength;
    goto LABEL_92;
  }
  DataLength = v64->DataLength;
  if ( (int *)v94 == &Ipv4Global )
  {
    if ( DataLength < 0x14 )
      goto LABEL_92;
    v65 = NdisGetDataBuffer(v64, 0x14u, &v111, 4u, 0);
    if ( !v65 )
    {
      DataLength = v64->DataLength;
      goto LABEL_92;
    }
    v66 = (unsigned __int8)(4 * (*v65 & 0xF));
  }
  else
  {
    if ( DataLength < 0x28 )
      goto LABEL_92;
    v66 = 40;
  }
  v67 = v66;
  v68 = v64->DataLength - v60;
  LODWORD(v95) = v66;
  if ( *(char *)(a3 + 177) >= 0 )
    v67 = v60;
  DataLength = v68 + v67;
LABEL_92:
  v69 = *(unsigned __int16 *)(v31 + 40);
  if ( DataLength >= *(_DWORD *)(v31 + 19688) )
    DataLength = *(_DWORD *)(v31 + 19688);
  v70 = DataLength;
  if ( _InterlockedIncrement(&dword_1C0224014) <= 1000 )
  {
    LOBYTE(v88) = 0;
    v71 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v88);
    v109[0] = v71;
    if ( v71 )
    {
      if ( (int)NetioRetreatNetBufferList(v71, DataLength, (unsigned int)(v69 + 24), v73) >= 0 )
      {
        v75 = NdisGetDataBuffer(*(PNET_BUFFER *)(v109[0] + 8LL), DataLength, 0LL, 1u, 0);
        v76 = v75;
        if ( *(char *)(a3 + 177) >= 0 )
        {
          v81 = *(_QWORD *)(a3 + 320);
          if ( v81 )
          {
            memmove(v75, (const void *)(v81 + 16), DataLength);
            v99 = DataLength;
          }
          else
          {
            RtlCopyMdlToBuffer(v105->MdlChain, v105->DataOffset, v75, DataLength, &v99);
          }
          IppSendControl(v92, v31, v109);
        }
        else
        {
          v77 = v105;
          v78 = (unsigned int)v95;
          RtlCopyMdlToBuffer(v105->MdlChain, v105->DataOffset, v75, (unsigned int)v95, &v99);
          NetioAdvanceNetBuffer(v77, HIDWORD(v95));
          RtlCopyMdlToBuffer(v77->MdlChain, v77->DataOffset, &v76[v78], v70 - v78, &v99);
          NetioRetreatNetBuffer(v77, HIDWORD(v95), 0);
          v79 = *(_BYTE *)(a3 + 44);
          v80 = v92;
          if ( (int *)v31 == &Ipv4Global )
            v76[9] = v79;
          else
            v76[6] = v79;
          IppSendControl(v80, v31, v109);
        }
        goto LABEL_130;
      }
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v74,
          L"retreat ICMP error packet (IPNG)");
      NetioDereferenceNetBufferList(v109[0], 0LL);
      v109[0] = 0LL;
      goto LABEL_104;
    }
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v72,
        L"ICMP error packet (IPNG)");
  }
  _InterlockedDecrement(&dword_1C0224014);
LABEL_104:
  NextHopAndSourceAtDpc = -1073741670;
  v23 = 35;
  v24 = -536853958;
LABEL_118:
  if ( (byte_1C022270B & 2) != 0 || byte_1C0222880 )
  {
    v82 = 0LL;
    if ( v15 )
      v83 = **(_DWORD **)v15;
    else
      v83 = 0;
    if ( v109[4] )
    {
      v82 = **(_QWORD **)(*(_QWORD *)v109[4] + 16LL);
    }
    else
    {
      v84 = v109[14];
      if ( v109[14] || (v84 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v84 == 1634496585 )
        v82 = **(_QWORD **)(v84 + 16);
    }
    LogIcmpSendDrop(v31, v93, a5, v23, NextHopAndSourceAtDpc, v83, v82, *(void **)(a3 + 256), (int)v15, 0, 0, v24);
  }
LABEL_130:
  v85 = (volatile signed __int32 *)v109[4];
  if ( v109[4] )
  {
    v86 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v12 = *(_DWORD *)(v109[4] + 80LL) == 0;
    *(_DWORD *)(v109[4] + 84LL) = (v86 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v86) >> 1)) >> 8;
    if ( v12 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v85 + 20, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PVOID)v85);
  }
  if ( v109[5] )
  {
    if ( *(_DWORD *)v109[5] == 1634496585 )
    {
      if ( *(_DWORD *)(v109[5] + 24LL) == 3 )
      {
        IppDereferenceLocalMulticastAddress((PVOID)v109[5]);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v109[5] + 32LL)) )
      {
        IppCleanupLocalAddress(v87);
      }
    }
    else if ( *(_DWORD *)v109[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v109[5]);
    }
  }
  if ( v109[14] )
    IppDereferenceLocalAddress(v109[14]);
}
