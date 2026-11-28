/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C00B8820
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B8760 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppMillisecondsToTicks @ 0x1C00AAAE4 (IppMillisecondsToTicks.c)
 *     IppGetCompartment @ 0x1C00B9F98 (IppGetCompartment.c)
 *     IppFindEchoRequest @ 0x1C00BA080 (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00BA0F0 (IppAllocateNetBufferListForEcho.c)
 *     IppInsertEchoRequest @ 0x1C00BA1D8 (IppInsertEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1C00BA230 (IppStartEchoRequestTimer.c)
 *     IppDereferenceEchoRequest @ 0x1C00BAB98 (IppDereferenceEchoRequest.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  unsigned int *v6; // r14
  __int64 v7; // r15
  struct _MDL *v8; // rax
  __int64 v9; // r8
  struct _MDL *v10; // r15
  PVOID MappedSystemVa; // rax
  __int64 v12; // r8
  int v13; // r9d
  int v14; // edx
  _QWORD *v15; // r8
  int v16; // r10d
  int *v17; // r11
  __int64 v18; // r8
  PVOID v19; // rax
  __int64 Compartment; // rax
  __int64 Pool2; // rax
  __int64 v22; // r8
  unsigned __int16 v23; // r10
  ULONG v24; // edx
  unsigned int v25; // ecx
  ULONG v26; // r9d
  unsigned int v27; // r8d
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  unsigned int v32; // edx
  __int64 NetBufferListForEcho; // rax
  unsigned int v34; // ecx
  unsigned __int32 v35; // ecx
  __int64 v36; // r15
  unsigned int v37; // eax
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r10
  unsigned int v41; // r13d
  __int64 v42; // rcx
  KIRQL v43; // r13
  __int64 v44; // rdx
  __int64 v45; // rdx
  unsigned __int64 v46; // rdi
  unsigned int v47; // eax
  __int64 v48; // r9
  __int64 v50; // rcx
  __int64 v51; // rax
  void *v52; // rcx
  __int64 v53; // r14
  signed int v54; // [rsp+60h] [rbp-248h]
  __int64 v55; // [rsp+70h] [rbp-238h]
  char v56; // [rsp+78h] [rbp-230h]
  char v57; // [rsp+79h] [rbp-22Fh]
  char v58; // [rsp+7Ah] [rbp-22Eh]
  unsigned __int16 v59; // [rsp+7Ch] [rbp-22Ch]
  int *v60; // [rsp+80h] [rbp-228h]
  unsigned int v61; // [rsp+88h] [rbp-220h]
  PVOID Entry; // [rsp+90h] [rbp-218h]
  __int64 v63; // [rsp+98h] [rbp-210h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-208h]
  struct _MDL *v65; // [rsp+A8h] [rbp-200h]
  struct _MDL *Mdl; // [rsp+B0h] [rbp-1F8h]
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp-1F0h]
  __int64 v68; // [rsp+C0h] [rbp-1E8h]
  void *Src; // [rsp+C8h] [rbp-1E0h]
  __int64 v70; // [rsp+D0h] [rbp-1D8h]
  _OWORD *v71; // [rsp+D8h] [rbp-1D0h]
  __int64 v72; // [rsp+E8h] [rbp-1C0h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v74[20]; // [rsp+100h] [rbp-1A8h] BYREF
  __int64 v75[33]; // [rsp+1A0h] [rbp-108h] BYREF
  unsigned __int16 NewIrql; // [rsp+2B0h] [rbp+8h]
  int NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned int v79; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v57 = 0;
  v58 = 0;
  v56 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v65 = 0LL;
  Src = 0LL;
  v5 = 0LL;
  v61 = 0;
  v55 = 0LL;
  v59 = 0;
  v72 = 0LL;
  NewIrql = 0;
  v73 = 0LL;
  memset(v75, 0, 0xD0uLL);
  Entry = 0LL;
  memset(v74, 0, 0x98uLL);
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
  {
    v13 = 0;
    v14 = -536854149;
LABEL_106:
    v17 = 0LL;
    v16 = 0;
    goto LABEL_107;
  }
  if ( !v6[7] )
  {
    v13 = 0;
    v14 = -536854148;
    goto LABEL_106;
  }
  v7 = *(_QWORD *)(a1 + 16);
  v71 = (_OWORD *)v7;
  if ( *(_DWORD *)(v7 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v13 = 0;
    v14 = -536854147;
    goto LABEL_106;
  }
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v13 = 15;
    v14 = -536854146;
    goto LABEL_106;
  }
  if ( *v6 )
  {
    v8 = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    Mdl = v8;
    if ( !v8 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv4 echo data MDL (IPNG)");
      v54 = -1073741801;
      v13 = 35;
      v14 = -536854145;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v17 = 0LL;
      goto LABEL_67;
    }
    v10 = v8;
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v57 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
      MappedSystemVa = v10->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v54 = -1073741670;
      v13 = 35;
      v14 = -536854144;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v17 = 0LL;
      goto LABEL_67;
    }
  }
  if ( *((_WORD *)v6 + 20) )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v18,
          L"IPv4 echo options MDL (IPNG)");
      v54 = -1073741801;
      v13 = 35;
      v14 = -536854143;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v17 = 0LL;
      goto LABEL_67;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v58 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      v19 = MemoryDescriptorList->MappedSystemVa;
    else
      v19 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v19;
    if ( !v19 )
    {
      v54 = -1073741670;
      v13 = 35;
      v14 = -536854142;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0;
      v17 = 0LL;
      goto LABEL_67;
    }
    v59 = *((_WORD *)v6 + 20);
    v61 = ((v59 + 7) & 0xFFFFFFF8) + 16;
  }
  v65 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !v65 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv4 echo reply MDL (IPNG)");
    v54 = -1073741801;
    v13 = 35;
    v14 = -536854141;
    v5 = 0LL;
    v15 = 0LL;
    v16 = 0;
    v17 = 0LL;
    goto LABEL_67;
  }
  MmProbeAndLockPages(v65, 1, IoWriteAccess);
  v56 = 1;
  DWORD2(v73) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, &v73);
  v17 = (int *)Compartment;
  v60 = (int *)Compartment;
  if ( !Compartment )
  {
    v14 = -536854139;
LABEL_85:
    v13 = 0;
    v5 = 0LL;
    v16 = 0;
LABEL_107:
    v54 = -1073741811;
    goto LABEL_108;
  }
  Pool2 = ExAllocatePool2(64LL, 232LL, 543503433LL);
  v4 = Pool2;
  SpinLock = (KSPIN_LOCK *)Pool2;
  if ( !Pool2 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v22,
        L"IPv4 echo request (IPNG)");
    v14 = -536854138;
    v16 = 0;
    goto LABEL_90;
  }
  *(_DWORD *)(Pool2 + 8) = 1;
  RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
  *(_QWORD *)(v4 + 24) = v4 + 16;
  *(_QWORD *)(v4 + 16) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4);
  v17 = v60;
  *(_QWORD *)(v4 + 56) = v60;
  *(_QWORD *)(v4 + 72) = v65;
  v70 = 0LL;
  if ( !*((_BYTE *)v6 + 53) )
  {
    v23 = 0;
    goto LABEL_36;
  }
  if ( Src )
  {
    v14 = -536854137;
    goto LABEL_85;
  }
  v23 = 8;
  NewIrql = 8;
  v61 += 24;
  v70 = 4LL;
LABEL_36:
  v24 = *v6;
  v25 = *v6 + 8;
  v26 = -1;
  v27 = -1;
  if ( v25 >= *v6 )
    v27 = *v6 + 8;
  v54 = v25 < v24 ? 0xC0000095 : 0;
  if ( v25 < v24 )
  {
    v14 = -536854136;
LABEL_97:
    v13 = 0;
    v5 = 0LL;
    v16 = 0;
    goto LABEL_108;
  }
  v28 = v27 + ((v59 + 3) & 0xFFFFFFFC);
  v29 = -1;
  if ( v28 >= v27 )
    v29 = v27 + ((v59 + 3) & 0xFFFFFFFC);
  v54 = v28 < v27 ? 0xC0000095 : 0;
  if ( v28 < v27 )
  {
    v14 = -536854135;
    goto LABEL_97;
  }
  v30 = v29 + v23;
  v31 = -1;
  if ( v30 >= v29 )
    v31 = v29 + v23;
  v54 = v30 < v29 ? 0xC0000095 : 0;
  if ( v30 < v29 )
  {
    v14 = -536854134;
    goto LABEL_97;
  }
  v32 = v31 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v32 >= v31 )
    v26 = v31 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v54 = v32 < v31 ? 0xC0000095 : 0;
  if ( v32 < v31 )
  {
    v14 = -536854133;
    goto LABEL_97;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v26);
  v16 = NetBufferListForEcho;
  v55 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
  {
    v14 = -536854132;
LABEL_90:
    v13 = 35;
    v54 = -1073741670;
LABEL_92:
    v5 = 0LL;
    v17 = v60;
LABEL_108:
    v15 = 0LL;
    goto LABEL_67;
  }
  if ( *v6 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v55 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v55 + 8) + 16LL),
      *v6,
      &v72);
  }
  v34 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20044));
  if ( v34 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20044), 0x10000u);
    v34 += 0x10000;
  }
  v35 = _byteswap_ulong(v34);
  *(_DWORD *)(v4 + 64) = v35;
  HIDWORD(v75[25]) = v35;
  v68 = (__int64)(v6 + 16);
  v74[0] = *(_QWORD *)(v4 + 56);
  v74[8] = v6 + 16;
  LODWORD(v74[7]) = v6[12];
  if ( v6[15] )
  {
    LODWORD(v74[10]) = v6[11];
    v74[11] = v6 + 15;
  }
  v74[16] = *(_QWORD *)(a2 + 640);
  v74[17] = 0LL;
  v54 = IppJoinPath(a2, (__int64)v74);
  if ( v54 < 0 )
  {
    v13 = 13;
    v14 = -536854130;
    v16 = v55;
    goto LABEL_92;
  }
  v36 = v74[15];
  Entry = (PVOID)v74[15];
  v37 = v61 + 24;
  if ( !*((_BYTE *)v6 + 56) )
    v37 = v61;
  v79 = v37 + 24;
  v38 = ExAllocatePool2(64LL, v37 + 24, 543503433LL);
  v40 = v38;
  v63 = v38;
  if ( v38 )
  {
    v41 = 0;
    if ( NewIrql )
    {
      *(_QWORD *)v38 = ((NewIrql + 7) & 0xFFFFFFF8) + 16LL;
      *(_DWORD *)(v38 + 8) = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(v38 + 12) = 1;
      v41 = ((NewIrql + 7) & 0xFFFFFFF8) + 16;
      *(_DWORD *)(v38 + 16) = 134710017;
      *(_DWORD *)(v70 + v38 + 16) = v6[16];
      v68 = **(_QWORD **)(*(_QWORD *)v36 + 16LL);
    }
    if ( v59 )
    {
      *(_QWORD *)v38 = ((v59 + 7) & 0xFFFFFFF8) + 16LL;
      *(_DWORD *)(v38 + 8) = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(v38 + 12) = 1;
      v41 = ((v59 + 7) & 0xFFFFFFF8) + 16;
      memmove((void *)(v38 + 16), Src, v59);
      v40 = v63;
    }
    if ( *((_BYTE *)v6 + 56) )
    {
      v50 = v40 + v41;
      *(_QWORD *)v50 = 24LL;
      *(_DWORD *)(v50 + 8) = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(v50 + 12) = 14;
      v41 += 24;
      *(_DWORD *)(v50 + 16) = 1;
    }
    v42 = v40 + v41;
    *(_QWORD *)v42 = 24LL;
    *(_DWORD *)(v42 + 8) = *(_DWORD *)(a2 + 24);
    *(_DWORD *)(v42 + 12) = 21;
    *(_DWORD *)(v42 + 16) = *((unsigned __int8 *)v6 + 52);
    *(_OWORD *)(v4 + 88) = *v71;
    *(_OWORD *)(v4 + 104) = v71[1];
    *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
    *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
    *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
    *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
    *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
    *(_DWORD *)(v4 + 120) = 259;
    v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20016));
    if ( !IppFindEchoRequest(a2 + 19904, v44, v71) )
    {
      IppInsertEchoRequest(a2 + 19904, v45, v4);
      _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
      *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
      v46 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20032));
      v47 = IppMillisecondsToTicks(v6[7]);
      IppStartEchoRequestTimer(a2, SpinLock, v46 / 0x1F4, v47);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20032));
      v4 = (__int64)SpinLock;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v43);
      v75[0] = v55;
      LOBYTE(v75[25]) = 8;
      LOWORD(v75[7]) = 1;
      LODWORD(v75[17]) = v6[12];
      v75[18] = v68;
      v75[4] = v74[15];
      v5 = (void *)v63;
      v75[10] = v63;
      LODWORD(v75[9]) = v79;
      IppSendControl(0, a2, v75, v48);
      v54 = 0;
      v13 = 43;
      v14 = -536850433;
      v15 = Entry;
      v16 = v55;
      v17 = v60;
      goto LABEL_67;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v43);
    v54 = -1073741270;
    v13 = 36;
    v14 = -536854128;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v39,
        L"IPv4 echo ancillary data (IPNG)");
    v54 = -1073741670;
    v13 = 35;
    v14 = -536854129;
  }
  v5 = (void *)v63;
  v15 = Entry;
  v16 = v55;
  v17 = v60;
LABEL_67:
  if ( v54 < 0 )
  {
    if ( (byte_1C022270B & 2) != 0 || byte_1C0222880 )
    {
      v51 = 0LL;
      v52 = 0LL;
      NewIrqla = 0;
      if ( v15 )
      {
        v51 = **(_QWORD **)(*v15 + 16LL);
        v53 = *(_QWORD *)(*v15 + 8LL);
        v52 = (void *)v15[2];
      }
      else
      {
        if ( v6 )
        {
          v51 = (__int64)(v6 + 15);
          v52 = v6 + 16;
        }
        LODWORD(v53) = 0;
      }
      if ( v17 )
        NewIrqla = *v17;
      LogIcmpSendDrop(a2, 8, SBYTE1(v75[25]), v13, v54, NewIrqla, v51, v52, v53, v16, 0, v14);
    }
    if ( v55 )
    {
      *(_DWORD *)(v55 + 140) = v54;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v55, 0LL);
    }
    else
    {
      if ( v65 )
      {
        if ( v56 )
          MmUnlockPages(v65);
        IoFreeMdl(v65);
      }
      if ( v4 )
        IppDereferenceEchoRequest((PVOID)v4);
    }
  }
  if ( Entry )
  {
    *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)Entry + 20) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 20, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((unsigned int *)Entry);
  }
  if ( Mdl )
  {
    if ( v57 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v58 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v54;
}
