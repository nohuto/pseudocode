/*
 * XREFs of IppSendError
 * Callers:
 *     IppSendErrorForDiscardReason
 *     IppSendErrorList
 *     IppSendErrorListForDiscardReason
 *     Ipv4pReceiveFragment
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pProcessOptions
 *     Ipv6pReceiveFragment
 *     Ipv6pReceiveHopByHopOptions
 *     Ipv6pReceiveRoutingHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarReleaseCacheAwareReference
 *     IppCleanupLocalAddress
 *     IppCleanupPathPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindPathUnderLock
 *     IppGetInterfaceScopeZoneInline
 *     IppSendControl
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall IppSendError(char a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  __int64 v7; // rbx
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rsi
  __int64 v13; // r13
  volatile signed __int64 *v14; // r12
  bool v15; // di
  unsigned int v16; // ebx
  _NET_BUFFER *v17; // r14
  __int64 v18; // rdx
  char *DataBuffer; // rax
  char v20; // cl
  int v21; // r9d
  int v22; // r10d
  _DWORD *v23; // rax
  unsigned __int64 v24; // rax
  signed __int64 v25; // r8
  unsigned __int64 v26; // rax
  int v27; // eax
  signed __int64 v28; // rcx
  __int64 v29; // r14
  int v30; // eax
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  unsigned __int64 v33; // rdi
  unsigned int v34; // ebx
  unsigned __int64 v35; // r14
  volatile signed __int32 *v36; // rdi
  __int64 PathUnderLock; // rax
  KIRQL v38; // cl
  __int64 v39; // rsi
  bool v40; // di
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // r14
  volatile signed __int32 *v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // r8
  KIRQL v47; // cl
  __int64 v48; // r8
  char v49; // al
  int InterfaceScopeZoneInline; // eax
  unsigned __int8 *v51; // rbx
  _QWORD *v52; // rdi
  int v53; // r8d
  unsigned int v54; // r14d
  KIRQL v55; // si
  int NextHopAndSourceAtDpc; // ebx
  int v57; // esi
  ULONG *v58; // rax
  ULONG DataLength; // ebx
  __int64 v60; // rax
  _NET_BUFFER *v61; // rdi
  _BYTE *v62; // rax
  int v63; // ecx
  int v64; // ebx
  ULONG v65; // eax
  int v66; // edi
  __int64 v67; // rsi
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // r8
  _BYTE *v71; // rax
  _BYTE *v72; // rdi
  __int64 v73; // r13
  __int64 v74; // rbx
  char v75; // al
  char v76; // cl
  __int64 v77; // rdx
  __int64 v78; // rcx
  int v79; // r11d
  __int64 v80; // rax
  __int64 v81; // r8
  __int64 v82; // rdx
  void *v83; // r9
  __int64 AlignOffset; // [rsp+28h] [rbp-E0h]
  __int64 v85; // [rsp+30h] [rbp-D8h]
  char v86; // [rsp+68h] [rbp-A0h] BYREF
  KIRQL v87; // [rsp+69h] [rbp-9Fh]
  char v88; // [rsp+6Ah] [rbp-9Eh]
  char v89; // [rsp+6Bh] [rbp-9Dh]
  __int64 v90; // [rsp+70h] [rbp-98h]
  __int64 v91; // [rsp+78h] [rbp-90h]
  unsigned __int64 v92; // [rsp+80h] [rbp-88h]
  unsigned int v93; // [rsp+88h] [rbp-80h] BYREF
  int v94; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v95; // [rsp+90h] [rbp-78h] BYREF
  __int64 v96; // [rsp+98h] [rbp-70h]
  unsigned __int64 v97; // [rsp+A0h] [rbp-68h]
  __int64 LockArray_high; // [rsp+A8h] [rbp-60h]
  __int64 v99; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v100; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-48h]
  const void *v102; // [rsp+C8h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v104; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v105[26]; // [rsp+108h] [rbp+0h] BYREF
  __int64 Storage; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v107; // [rsp+1E0h] [rbp+D8h] BYREF
  int v108; // [rsp+1F0h] [rbp+E8h]

  v90 = a2;
  v88 = a1;
  v89 = a4;
  memset(v105, 0, sizeof(v105));
  v10 = *(_QWORD *)(a3 + 216);
  v11 = (*(_BYTE *)(a3 + 176) & 1) == 0;
  v12 = 0LL;
  v13 = *(_QWORD *)(a3 + 8);
  v96 = 0LL;
  v14 = *(volatile signed __int64 **)(v10 + 8);
  v101 = *(_QWORD *)(v13 + 8);
  BYTE1(v105[25]) = a5;
  HIDWORD(v105[25]) = a6;
  v95 = 0LL;
  v91 = 0LL;
  LOBYTE(v105[25]) = a4;
  if ( !v11 )
  {
    goto LABEL_114;
  }
  v15 = 0;
  v93 = 0;
  v11 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v16 = 0;
  Storage = 0LL;
  v86 = 0;
  v17 = *(_NET_BUFFER **)(v13 + 8);
  if ( v11 )
  {
    v16 = *(_DWORD *)(a3 + 48);
  }
  NetioRetreatNetBufferList(v13, v16, 0LL);
  if ( (*(int (__fastcall **)(_NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, _QWORD, _DWORD))(v90 + 264))(
         v17,
         1LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &v86,
         &v93,
         0LL,
         0) >= 0
    && (v86 == 1 || v86 == 58)
    && v17->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v17, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v20 = *DataBuffer;
      if ( v86 == 1 )
      {
        if ( (unsigned __int8)(v20 - 3) <= 2u || (unsigned __int8)(v20 - 11) <= 1u )
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = v20 >= 0;
      }
    }
  }
  if ( v93 <= v16 )
  {
    if ( v93 < v16 )
    {
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v16 - v93);
    }
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v93 - v16, 0LL);
  }
  if ( v15 )
  {
LABEL_114:
    v21 = 9;
    v22 = -536853964;
    goto LABEL_115;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v13 + 136) & 0x40000000) != 0) )
  {
    v21 = 10;
    v22 = -536853963;
LABEL_115:
    v29 = v90;
    goto LABEL_116;
  }
  v105[18] = *(_QWORD *)(a3 + 256);
  v23 = *(_DWORD **)(a3 + 208);
  if ( v23 && *v23 == 1634496585 )
  {
    if ( v23[6] == 1 )
    {
      v12 = *(_QWORD *)(a3 + 208);
    }
    v96 = v12;
  }
  v24 = *((_QWORD *)v14 + 64);
  do
  {
    v25 = v24;
    v92 = v24;
    v26 = HIDWORD(v24);
    if ( (unsigned int)v26 >= 0x64 )
    {
      v18 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v27 = HIDWORD(v92);
      LODWORD(v92) = (v18 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v18) >> 1)) >> 8;
      if ( (_DWORD)v25 != (_DWORD)v92 )
      {
        v27 = 1;
      }
    }
    else
    {
      v27 = v26 + 1;
    }
    HIDWORD(v92) = v27;
    v28 = v92;
    v24 = _InterlockedCompareExchange64(v14 + 64, v92, v25);
  }
  while ( v25 != v24 );
  v29 = v90;
  if ( v25 == v28 )
  {
    v21 = 11;
    v22 = -536853962;
LABEL_116:
    LOBYTE(NextHopAndSourceAtDpc) = 27;
    goto LABEL_117;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, signed __int64, __int64))(v90 + 176))(v105[18], v18, v25, 1LL) )
  {
    v21 = 13;
    v22 = -536853961;
    goto LABEL_116;
  }
  if ( v12 && v14 != *(volatile signed __int64 **)(v12 + 8) )
  {
    v12 = 0LL;
    v96 = 0LL;
  }
  v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*v14 + 40) + 168LL))(v105[18]);
  v31 = v30 & 0xF;
  if ( (unsigned int)v31 > 1 )
  {
    if ( (unsigned int)v31 < 0xE )
    {
      v32 = (_DWORD *)v14 + v31 + 196;
    }
    else
    {
      v32 = (_DWORD *)*v14;
    }
  }
  else
  {
    v32 = v14 + 1;
  }
  v33 = *v14;
  v34 = (v30 << 28) | *v32 & 0xFFFFFFF;
  v97 = v33;
  v102 = (const void *)v105[18];
  v35 = v33 + 768;
  LODWORD(v92) = RtlCompute37Hash(
                   (unsigned int)g_37HashSeed,
                   v105[18],
                   *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v33 + 40) + 16LL) + 6LL)) | 0x80000000;
  v87 = KfRaiseIrql(2u);
  LODWORD(v33) = *(_DWORD *)(v33 + 776);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v36 = (volatile signed __int32 *)(v35 + (((LockArray_high & v33) + 1) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v36);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v35) )
  {
    _InterlockedDecrement(v36);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35, &LockHandle);
    _InterlockedIncrement(v36);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  PathUnderLock = IppFindPathUnderLock(v97, v92, v102, v34, (__int64)v14, v12, 0);
  v38 = v87;
  v39 = PathUnderLock;
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v35 + 8)) + 1LL) << 6)
                                                  + v35));
  KeLowerIrql(v38);
  v105[4] = v39;
  if ( v39 )
  {
    v40 = 0;
    v41 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v42 = *(_QWORD *)v39;
    v97 = (v41 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v41) >> 1)) >> 8;
    v43 = **(_QWORD **)(v42 + 8) + 768LL;
    v87 = KfRaiseIrql(2u);
    LODWORD(v7) = *(_DWORD *)(v43 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v44 = (volatile signed __int32 *)(v43 + (((LockArray_high & v7) + 1) << 6));
    memset(&v104, 0, sizeof(v104));
    _InterlockedIncrement(v44);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
    {
      _InterlockedDecrement(v44);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v104);
      _InterlockedIncrement(v44);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v104);
    }
    v45 = *(_QWORD *)(v39 + 168);
    if ( v45 )
    {
      if ( *(_DWORD *)v45 == 1634496585 )
      {
        v46 = *(_QWORD *)(v45 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v46
                                          + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v46 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 24), 2uLL);
        }
      }
      else if ( *(_DWORD *)v45 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v45 + 4));
      }
    }
    v47 = v87;
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v43 + 8)) + 1LL) << 6)
                                                    + v43));
    KeLowerIrql(v47);
    if ( v45 )
    {
      v40 = *(_DWORD *)v45 == 1634496585;
      if ( *(_DWORD *)v45 == 1634496585 )
      {
        if ( *(_DWORD *)(v45 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress((char *)v45);
        }
        else
        {
          v48 = *(_QWORD *)(v45 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v48
                                            + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress((PVOID)v45);
          }
        }
      }
      else if ( *(_DWORD *)v45 == 1701736521 )
      {
        IppDereferenceNeighbor(v45);
      }
    }
    if ( (unsigned int)(v97 - *(_DWORD *)(v39 + 88)) <= 1 && !v40 )
    {
      v21 = 12;
      v22 = -536853960;
      goto LABEL_115;
    }
    *(_DWORD *)(v39 + 88) = v97;
  }
  else
  {
    v99 = 0LL;
    v100 = 0LL;
    v94 = 0;
    v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*v14 + 40) + 168LL))(v105[18]);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v14, v49 & 0xF);
    v51 = (unsigned __int8 *)v105[18];
    v52 = (_QWORD *)*v14;
    v54 = v53 | InterfaceScopeZoneInline & 0xFFFFFFF;
    v55 = KfRaiseIrql(2u);
    NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(
                              v52,
                              (__int64)v14,
                              v51,
                              v54,
                              v96,
                              &v99,
                              (__int64)&v100,
                              0LL,
                              &v94);
    KeLowerIrql(v55);
    if ( NextHopAndSourceAtDpc < 0 )
    {
      v29 = v90;
      v21 = 13;
      v22 = -536853959;
LABEL_117:
      *(_DWORD *)(v13 + 140) = -1073741285;
      goto LABEL_118;
    }
    v105[5] = v99;
    v105[14] = v100;
  }
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v57 = HIDWORD(v91);
  }
  else
  {
    NetioRetreatNetBufferList(v13, *(unsigned int *)(a3 + 48), 0LL);
    v57 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
    HIDWORD(v91) = v57;
  }
  if ( *(char *)(a3 + 177) >= 0 )
  {
    v58 = *(ULONG **)(a3 + 320);
    if ( v58 )
    {
      DataLength = *v58;
      v29 = v90;
      goto LABEL_92;
    }
  }
  v29 = v90;
  v108 = 0;
  v60 = *(_QWORD *)(a3 + 8);
  v107 = 0LL;
  v61 = *(_NET_BUFFER **)(v60 + 8);
  if ( (int *)v90 == &Ipv4Global && !v57 )
  {
    DataLength = v61->DataLength;
    goto LABEL_92;
  }
  DataLength = v61->DataLength;
  if ( (int *)v90 == &Ipv4Global )
  {
    if ( DataLength < 0x14 )
    {
      goto LABEL_92;
    }
    v62 = NdisGetDataBuffer(v61, 0x14u, &v107, 4u, 0);
    if ( !v62 )
    {
      DataLength = v61->DataLength;
      goto LABEL_92;
    }
    v63 = (unsigned __int8)(4 * (*v62 & 0xF));
  }
  else
  {
    if ( DataLength < 0x28 )
    {
      goto LABEL_92;
    }
    v63 = 40;
  }
  v64 = v63;
  v65 = v61->DataLength - v57;
  LODWORD(v91) = v63;
  if ( *(char *)(a3 + 177) >= 0 )
  {
    v64 = v57;
  }
  DataLength = v65 + v64;
LABEL_92:
  v66 = *(unsigned __int16 *)(v29 + 40);
  if ( DataLength >= *(_DWORD *)(v29 + 19688) )
  {
    DataLength = *(_DWORD *)(v29 + 19688);
  }
  v67 = DataLength;
  if ( _InterlockedIncrement(&dword_1C0224014) <= 1000 )
  {
    LOBYTE(v85) = 0;
    LODWORD(AlignOffset) = 0;
    v68 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)IppCompleteIcmpErrorChain,
            0LL,
            0LL,
            0LL,
            AlignOffset,
            v85);
    v105[0] = v68;
    if ( v68 )
    {
      if ( (int)NetioRetreatNetBufferList(v68, DataLength, (unsigned int)(v66 + 24)) >= 0 )
      {
        v71 = NdisGetDataBuffer(*(PNET_BUFFER *)(v105[0] + 8), DataLength, 0LL, 1u, 0);
        v72 = v71;
        if ( *(char *)(a3 + 177) >= 0 )
        {
          v77 = *(_QWORD *)(a3 + 320);
          if ( v77 )
          {
            memmove(v71, (const void *)(v77 + 16), DataLength);
            v95 = DataLength;
          }
          else
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(v101 + 32),
              *(unsigned int *)(v101 + 40),
              (__int64)v71,
              DataLength,
              (__int64)&v95);
          }
          IppSendControl(v88, v29, (__int64)v105);
        }
        else
        {
          v73 = v101;
          v74 = (unsigned int)v91;
          RtlCopyMdlToBuffer(
            *(_QWORD *)(v101 + 32),
            *(unsigned int *)(v101 + 40),
            (__int64)v71,
            (unsigned int)v91,
            (__int64)&v95);
          NetioAdvanceNetBuffer((_NET_BUFFER *)v73, HIDWORD(v91));
          RtlCopyMdlToBuffer(
            *(_QWORD *)(v73 + 32),
            *(unsigned int *)(v73 + 40),
            (__int64)&v72[v74],
            v67 - v74,
            (__int64)&v95);
          NetioRetreatNetBuffer((_NET_BUFFER *)v73, HIDWORD(v91), 0);
          v75 = *(_BYTE *)(a3 + 44);
          v76 = v88;
          if ( (int *)v29 == &Ipv4Global )
          {
            v72[9] = v75;
          }
          else
          {
            v72[6] = v75;
          }
          IppSendControl(v76, v29, (__int64)v105);
        }
        goto LABEL_130;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v70,
          L"retreat ICMP error packet (IPNG)");
      }
      NetioDereferenceNetBufferList(v105[0], 0LL);
      v105[0] = 0LL;
      goto LABEL_104;
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v69,
        L"ICMP error packet (IPNG)");
    }
  }
  _InterlockedDecrement(&dword_1C0224014);
LABEL_104:
  LOBYTE(NextHopAndSourceAtDpc) = -102;
  v21 = 35;
  v22 = -536853958;
LABEL_118:
  if ( (unk_1C022270B & 2) != 0 || byte_1C0222880 )
  {
    v78 = 0LL;
    if ( v14 )
    {
      v79 = **(_DWORD **)v14;
    }
    else
    {
      LOBYTE(v79) = 0;
    }
    if ( v105[4] )
    {
      v78 = **(_QWORD **)(*(_QWORD *)v105[4] + 16LL);
    }
    else
    {
      v80 = v105[14];
      if ( v105[14] || (v80 = *(_QWORD *)(a3 + 208)) != 0 && *(_DWORD *)v80 == 1634496585 )
      {
        v78 = **(_QWORD **)(v80 + 16);
      }
    }
    LogIcmpSendDrop(v29, v89, a5, v21, NextHopAndSourceAtDpc, v79, v78, *(void **)(a3 + 256), v14, 0LL, 0, v22);
  }
LABEL_130:
  v81 = v105[4];
  if ( v105[4] )
  {
    v82 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v11 = *(_DWORD *)(v105[4] + 80) == 0;
    *(_DWORD *)(v105[4] + 84) = (v82 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v82) >> 1)) >> 8;
    if ( v11 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)v81);
    }
  }
  if ( v105[5] )
  {
    if ( *(_DWORD *)v105[5] == 1634496585 )
    {
      if ( *(_DWORD *)(v105[5] + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress((char *)v105[5]);
      }
      else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v105[5] + 32)) )
      {
        IppCleanupLocalAddress(v83);
      }
    }
    else if ( *(_DWORD *)v105[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v105[5]);
    }
  }
  if ( v105[14] )
  {
    IppDereferenceLocalAddress(v105[14]);
  }
}
