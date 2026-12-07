/*
 * XREFs of Ipv4SetEchoRequestCreate
 * Callers:
 *     Ipv4SetAllEchoRequestParameters
 * Callees:
 *     IppAllocateNetBufferListForEcho
 *     IppCleanupPathPrimitive
 *     IppDereferenceEchoRequest
 *     IppFindEchoRequest
 *     IppGetCompartment
 *     IppInsertEchoRequest
 *     IppJoinPath
 *     IppMillisecondsToTicks
 *     IppSendControl
 *     IppStartEchoRequestTimer
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  unsigned int *v6; // r14
  __int64 v7; // r15
  _MDL *v8; // rax
  __int64 v9; // r8
  _MDL *v10; // r15
  PVOID MappedSystemVa; // rax
  __int64 v12; // r8
  int v13; // r9d
  int v14; // edx
  _QWORD *v15; // r8
  __int64 v16; // r10
  volatile signed __int32 *v17; // r11
  __int64 v18; // r8
  PVOID v19; // rax
  volatile signed __int32 *Compartment; // rax
  KSPIN_LOCK *Pool2; // rax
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
  _DWORD *v38; // rax
  __int64 v39; // r8
  _DWORD *v40; // r10
  unsigned int v41; // r13d
  char *v42; // rcx
  KIRQL v43; // r13
  __int64 v44; // rdx
  __int64 v45; // rdx
  int v46; // eax
  char *v48; // rcx
  __int64 v49; // rax
  void *v50; // rcx
  _DWORD *v51; // r14
  int v52; // [rsp+60h] [rbp-248h]
  __int64 v53; // [rsp+70h] [rbp-238h]
  char v54; // [rsp+78h] [rbp-230h]
  char v55; // [rsp+79h] [rbp-22Fh]
  char v56; // [rsp+7Ah] [rbp-22Eh]
  unsigned __int16 v57; // [rsp+7Ch] [rbp-22Ch]
  volatile signed __int32 *v58; // [rsp+80h] [rbp-228h]
  unsigned int v59; // [rsp+88h] [rbp-220h]
  PVOID Entry; // [rsp+90h] [rbp-218h]
  _DWORD *v61; // [rsp+98h] [rbp-210h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-208h]
  _MDL *v63; // [rsp+A8h] [rbp-200h]
  _MDL *Mdl; // [rsp+B0h] [rbp-1F8h]
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp-1F0h]
  unsigned int *v66; // [rsp+C0h] [rbp-1E8h]
  void *Src; // [rsp+C8h] [rbp-1E0h]
  __int64 v68; // [rsp+D0h] [rbp-1D8h]
  __int64 v69; // [rsp+D8h] [rbp-1D0h]
  __int64 v70; // [rsp+E8h] [rbp-1C0h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v72[20]; // [rsp+100h] [rbp-1A8h] BYREF
  _QWORD v73[33]; // [rsp+1A0h] [rbp-108h] BYREF
  unsigned __int16 NewIrql; // [rsp+2B0h] [rbp+8h]
  volatile signed __int32 NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned int v77; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v55 = 0;
  v56 = 0;
  v54 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v63 = 0LL;
  Src = 0LL;
  v5 = 0LL;
  v59 = 0;
  v53 = 0LL;
  v57 = 0;
  v70 = 0LL;
  NewIrql = 0;
  v71 = 0LL;
  memset(v73, 0, 0xD0uLL);
  Entry = 0LL;
  memset(v72, 0, 0x98uLL);
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
  {
    v13 = 0;
    v14 = -536854149;
LABEL_106:
    v17 = 0LL;
    v16 = 0LL;
    goto LABEL_107;
  }
  if ( !v6[7] )
  {
    v13 = 0;
    v14 = -536854148;
    goto LABEL_106;
  }
  v7 = *(_QWORD *)(a1 + 16);
  v69 = v7;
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
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv4 echo data MDL (IPNG)");
      }
      v52 = -1073741801;
      v13 = 35;
      v14 = -536854145;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      goto LABEL_67;
    }
    v10 = v8;
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v55 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v10->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MappedSystemVa )
    {
      v52 = -1073741670;
      v13 = 35;
      v14 = -536854144;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      goto LABEL_67;
    }
  }
  if ( *((_WORD *)v6 + 20) )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v18,
          L"IPv4 echo options MDL (IPNG)");
      }
      v52 = -1073741801;
      v13 = 35;
      v14 = -536854143;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      goto LABEL_67;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v56 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      v19 = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      v19 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    Src = v19;
    if ( !v19 )
    {
      v52 = -1073741670;
      v13 = 35;
      v14 = -536854142;
      v5 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      goto LABEL_67;
    }
    v57 = *((_WORD *)v6 + 20);
    v59 = ((v57 + 7) & 0xFFFFFFF8) + 16;
  }
  v63 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !v63 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv4 echo reply MDL (IPNG)");
    }
    v52 = -1073741801;
    v13 = 35;
    v14 = -536854141;
    v5 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    goto LABEL_67;
  }
  MmProbeAndLockPages(v63, 1, IoWriteAccess);
  v54 = 1;
  DWORD2(v71) = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v71);
  v17 = Compartment;
  v58 = Compartment;
  if ( !Compartment )
  {
    v14 = -536854139;
LABEL_85:
    v13 = 0;
    v5 = 0LL;
    v16 = 0LL;
LABEL_107:
    v52 = -1073741811;
    goto LABEL_108;
  }
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, ' e4I');
  v4 = (__int64)Pool2;
  SpinLock = Pool2;
  if ( !Pool2 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v22,
        L"IPv4 echo request (IPNG)");
    }
    v14 = -536854138;
    v16 = 0LL;
    goto LABEL_90;
  }
  *((_DWORD *)Pool2 + 2) = 1;
  RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 4), 0LL, 0LL);
  *(_QWORD *)(v4 + 24) = v4 + 16;
  *(_QWORD *)(v4 + 16) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4);
  v17 = v58;
  *(_QWORD *)(v4 + 56) = v58;
  *(_QWORD *)(v4 + 72) = v63;
  v68 = 0LL;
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
  v59 += 24;
  v68 = 1LL;
LABEL_36:
  v24 = *v6;
  v25 = *v6 + 8;
  v26 = -1;
  v27 = -1;
  if ( v25 >= *v6 )
  {
    v27 = *v6 + 8;
  }
  v52 = v25 < v24 ? 0xC0000095 : 0;
  if ( v25 < v24 )
  {
    v14 = -536854136;
LABEL_97:
    v13 = 0;
    v5 = 0LL;
    v16 = 0LL;
    goto LABEL_108;
  }
  v28 = v27 + ((v57 + 3) & 0xFFFFFFFC);
  v29 = -1;
  if ( v28 >= v27 )
  {
    v29 = v27 + ((v57 + 3) & 0xFFFFFFFC);
  }
  v52 = v28 < v27 ? 0xC0000095 : 0;
  if ( v28 < v27 )
  {
    v14 = -536854135;
    goto LABEL_97;
  }
  v30 = v29 + v23;
  v31 = -1;
  if ( v30 >= v29 )
  {
    v31 = v29 + v23;
  }
  v52 = v30 < v29 ? 0xC0000095 : 0;
  if ( v30 < v29 )
  {
    v14 = -536854134;
    goto LABEL_97;
  }
  v32 = v31 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v32 >= v31 )
  {
    v26 = v31 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  }
  v52 = v32 < v31 ? 0xC0000095 : 0;
  if ( v32 < v31 )
  {
    v14 = -536854133;
    goto LABEL_97;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v26, (__int64)Ipv4SendEchoRequestComplete, v4);
  v16 = NetBufferListForEcho;
  v53 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
  {
    v14 = -536854132;
LABEL_90:
    v13 = 35;
    v52 = -1073741670;
LABEL_92:
    v5 = 0LL;
    v17 = v58;
LABEL_108:
    v15 = 0LL;
    goto LABEL_67;
  }
  if ( *v6 )
  {
    NetioRetreatNetBuffer(*(_NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v53 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v53 + 8) + 16LL),
      *v6,
      (__int64)&v70);
  }
  v34 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20044));
  if ( v34 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20044), 0x10000u);
    v34 += 0x10000;
  }
  v35 = _byteswap_ulong(v34);
  *(_DWORD *)(v4 + 64) = v35;
  HIDWORD(v73[25]) = v35;
  v66 = v6 + 16;
  v72[0] = *(_QWORD *)(v4 + 56);
  v72[8] = v6 + 16;
  LODWORD(v72[7]) = v6[12];
  if ( v6[15] )
  {
    LODWORD(v72[10]) = v6[11];
    v72[11] = v6 + 15;
  }
  v72[16] = *(_QWORD *)(a2 + 640);
  v72[17] = 0LL;
  v52 = IppJoinPath(a2, (__int64)v72);
  if ( v52 < 0 )
  {
    v13 = 13;
    v14 = -536854130;
    v16 = v53;
    goto LABEL_92;
  }
  v36 = v72[15];
  Entry = (PVOID)v72[15];
  v37 = v59 + 24;
  if ( !*((_BYTE *)v6 + 56) )
  {
    v37 = v59;
  }
  v77 = v37 + 24;
  v38 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v37 + 24, ' e4I');
  v40 = v38;
  v61 = v38;
  if ( v38 )
  {
    v41 = 0;
    if ( NewIrql )
    {
      *(_QWORD *)v38 = ((NewIrql + 7) & 0xFFFFFFF8) + 16LL;
      v38[2] = *(_DWORD *)(a2 + 24);
      v38[3] = 1;
      v41 = ((NewIrql + 7) & 0xFFFFFFF8) + 16;
      v38[4] = 134710017;
      v38[v68 + 4] = v6[16];
      v66 = **(unsigned int ***)(*(_QWORD *)v36 + 16LL);
    }
    if ( v57 )
    {
      *(_QWORD *)v38 = ((v57 + 7) & 0xFFFFFFF8) + 16LL;
      v38[2] = *(_DWORD *)(a2 + 24);
      v38[3] = 1;
      v41 = ((v57 + 7) & 0xFFFFFFF8) + 16;
      memmove(v38 + 4, Src, v57);
      v40 = v61;
    }
    if ( *((_BYTE *)v6 + 56) )
    {
      v48 = (char *)v40 + v41;
      *(_QWORD *)v48 = 24LL;
      *((_DWORD *)v48 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v48 + 3) = 14;
      v41 += 24;
      *((_DWORD *)v48 + 4) = 1;
    }
    v42 = (char *)v40 + v41;
    *(_QWORD *)v42 = 24LL;
    *((_DWORD *)v42 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v42 + 3) = 21;
    *((_DWORD *)v42 + 4) = *((unsigned __int8 *)v6 + 52);
    *(_OWORD *)(v4 + 88) = *(_OWORD *)v69;
    *(_OWORD *)(v4 + 104) = *(_OWORD *)(v69 + 16);
    *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
    *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
    *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
    *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
    *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
    *(_DWORD *)(v4 + 120) = 259;
    v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20016));
    if ( !IppFindEchoRequest(a2 + 19904, v44, (_DWORD *)v69) )
    {
      IppInsertEchoRequest(a2 + 19904, v45, v4);
      _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
      *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20032));
      v46 = IppMillisecondsToTicks(v6[7]);
      IppStartEchoRequestTimer(
        a2,
        (__int64)SpinLock,
        *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
        v46);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20032));
      v4 = (__int64)SpinLock;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v43);
      v73[0] = v53;
      LOBYTE(v73[25]) = 8;
      LOWORD(v73[7]) = 1;
      LODWORD(v73[17]) = v6[12];
      v73[18] = v66;
      v73[4] = v72[15];
      v5 = v61;
      v73[10] = v61;
      LODWORD(v73[9]) = v77;
      IppSendControl(0, a2, (__int64)v73);
      v52 = 0;
      v13 = 43;
      v14 = -536850433;
      v15 = Entry;
      v16 = v53;
      v17 = v58;
      goto LABEL_67;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v43);
    v52 = -1073741270;
    v13 = 36;
    v14 = -536854128;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v39,
        L"IPv4 echo ancillary data (IPNG)");
    }
    v52 = -1073741670;
    v13 = 35;
    v14 = -536854129;
  }
  v5 = v61;
  v15 = Entry;
  v16 = v53;
  v17 = v58;
LABEL_67:
  if ( v52 < 0 )
  {
    if ( (unk_1C022270B & 2) != 0 || byte_1C0222880 )
    {
      v49 = 0LL;
      v50 = 0LL;
      LOBYTE(NewIrqla) = 0;
      if ( v15 )
      {
        v49 = **(_QWORD **)(*v15 + 16LL);
        v51 = *(_DWORD **)(*v15 + 8LL);
        v50 = (void *)v15[2];
      }
      else
      {
        if ( v6 )
        {
          v49 = (__int64)(v6 + 15);
          v50 = v6 + 16;
        }
        v51 = 0LL;
      }
      if ( v17 )
      {
        NewIrqla = *v17;
      }
      LogIcmpSendDrop(a2, 8, SBYTE1(v73[25]), v13, v52, NewIrqla, v49, v50, v51, v16, 0, v14);
    }
    if ( v53 )
    {
      *(_DWORD *)(v53 + 140) = v52;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v53, 0LL);
    }
    else
    {
      if ( v63 )
      {
        if ( v54 )
        {
          MmUnlockPages(v63);
        }
        IoFreeMdl(v63);
      }
      if ( v4 )
      {
        IppDereferenceEchoRequest((PVOID)v4);
      }
    }
  }
  if ( Entry )
  {
    *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)Entry + 20) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)Entry);
    }
  }
  if ( Mdl )
  {
    if ( v55 )
    {
      MmUnlockPages(Mdl);
    }
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v56 )
    {
      MmUnlockPages(MemoryDescriptorList);
    }
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)v52;
}
