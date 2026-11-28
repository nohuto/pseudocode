/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C01A3034
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C01A2EC0 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppGetCompartment @ 0x1C00D060A (IppGetCompartment.c)
 *     IppStartEchoRequestTimer @ 0x1C00D089E (IppStartEchoRequestTimer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C0191D98 (IppAllocateNetBufferListForEcho.c)
 *     IppDereferenceEchoRequest @ 0x1C019212C (IppDereferenceEchoRequest.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 *     IppInsertEchoRequest @ 0x1C019FC44 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C01A2AD4 (IppFindEchoRequest.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  unsigned int *v6; // r14
  int v7; // r9d
  int v8; // edx
  __int64 v9; // r15
  __int64 v10; // r8
  _QWORD *p_Next; // r8
  __int64 v12; // r10
  volatile signed __int32 *Compartment; // r11
  PVOID MappedSystemVa; // rax
  __int64 v15; // r8
  PVOID v16; // rax
  __int64 v17; // r8
  __int64 Pool2; // rax
  __int64 v19; // r8
  unsigned __int16 v20; // r10
  ULONG v21; // edx
  unsigned int v22; // ecx
  ULONG v23; // r9d
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  __int64 NetBufferListForEcho; // rax
  unsigned int v31; // ecx
  unsigned __int32 v32; // ecx
  __int64 v33; // r15
  unsigned int v34; // eax
  __int64 v35; // r8
  unsigned int v36; // r13d
  _DWORD *v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rcx
  KIRQL v40; // r13
  __int64 v41; // rdx
  __int64 v42; // rdx
  unsigned __int64 v43; // rdi
  int v44; // eax
  __int64 v45; // rax
  void *v46; // rcx
  _DWORD *v47; // r14
  int v49; // [rsp+60h] [rbp-248h]
  __int64 v50; // [rsp+70h] [rbp-238h]
  char v51; // [rsp+78h] [rbp-230h]
  char v52; // [rsp+79h] [rbp-22Fh]
  char v53; // [rsp+7Ah] [rbp-22Eh]
  unsigned __int16 v54; // [rsp+7Ch] [rbp-22Ch]
  volatile signed __int32 *v55; // [rsp+80h] [rbp-228h]
  unsigned int v56; // [rsp+88h] [rbp-220h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-218h]
  __int64 v58; // [rsp+98h] [rbp-210h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-208h]
  struct _MDL *Mdl; // [rsp+A8h] [rbp-200h]
  PMDL MemoryDescriptorList; // [rsp+B0h] [rbp-1F8h]
  PMDL v62; // [rsp+B8h] [rbp-1F0h]
  __int64 v63; // [rsp+C0h] [rbp-1E8h]
  void *Src; // [rsp+C8h] [rbp-1E0h]
  __int64 v65; // [rsp+D0h] [rbp-1D8h]
  __int64 v66; // [rsp+D8h] [rbp-1D0h]
  __int64 v67; // [rsp+E8h] [rbp-1C0h] BYREF
  __int128 v68; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v69[20]; // [rsp+100h] [rbp-1A8h] BYREF
  __int64 v70[33]; // [rsp+1A0h] [rbp-108h] BYREF
  unsigned __int16 NewIrql; // [rsp+2B0h] [rbp+8h]
  volatile signed __int32 NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned int v74; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v52 = 0;
  v53 = 0;
  v51 = 0;
  MemoryDescriptorList = 0LL;
  v62 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  v5 = 0LL;
  v56 = 0;
  v50 = 0LL;
  v54 = 0;
  v67 = 0LL;
  NewIrql = 0;
  v68 = 0LL;
  memset(v70, 0, 0xD0uLL);
  ListEntry = 0LL;
  memset(v69, 0, 0x98uLL);
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
  {
    v7 = 0;
    v8 = -536854149;
LABEL_92:
    Compartment = 0LL;
    v12 = 0LL;
    goto LABEL_93;
  }
  if ( !v6[7] )
  {
    v7 = 0;
    v8 = -536854148;
    goto LABEL_92;
  }
  v9 = *(_QWORD *)(a1 + 16);
  v66 = v9;
  if ( *(_DWORD *)(v9 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v7 = 0;
    v8 = -536854147;
    goto LABEL_92;
  }
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v7 = 15;
    v8 = -536854146;
    goto LABEL_92;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"IPv4 echo data MDL (IPNG)");
      v49 = -1073741801;
      v7 = 35;
      v8 = -536854145;
      v5 = 0LL;
      p_Next = 0LL;
      v12 = 0LL;
      Compartment = 0LL;
      goto LABEL_95;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v52 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v49 = -1073741670;
      v7 = 35;
      v8 = -536854144;
      v5 = 0LL;
      p_Next = 0LL;
      v12 = 0LL;
      Compartment = 0LL;
      goto LABEL_95;
    }
  }
  if ( *((_WORD *)v6 + 20) )
  {
    v62 = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
    if ( !v62 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v15,
          L"IPv4 echo options MDL (IPNG)");
      v49 = -1073741801;
      v7 = 35;
      v8 = -536854143;
      v5 = 0LL;
      p_Next = 0LL;
      v12 = 0LL;
      Compartment = 0LL;
      goto LABEL_95;
    }
    MmProbeAndLockPages(v62, 1, IoReadAccess);
    v53 = 1;
    if ( (v62->MdlFlags & 5) != 0 )
      v16 = v62->MappedSystemVa;
    else
      v16 = MmMapLockedPagesSpecifyCache(v62, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v16;
    if ( !v16 )
    {
      v49 = -1073741670;
      v7 = 35;
      v8 = -536854142;
      v5 = 0LL;
      p_Next = 0LL;
      v12 = 0LL;
      Compartment = 0LL;
      goto LABEL_95;
    }
    v54 = *((_WORD *)v6 + 20);
    v56 = ((v54 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
    v51 = 1;
    DWORD2(v68) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    Compartment = IppGetCompartment(a2, (__int64)&v68);
    v55 = Compartment;
    if ( !Compartment )
    {
      v8 = -536854139;
LABEL_36:
      v7 = 0;
      v5 = 0LL;
      v12 = 0LL;
LABEL_93:
      v49 = -1073741811;
      goto LABEL_94;
    }
    Pool2 = ExAllocatePool2(64LL, 232LL, 543503433LL);
    v4 = Pool2;
    SpinLock = (KSPIN_LOCK *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"IPv4 echo request (IPNG)");
      v8 = -536854138;
      v12 = 0LL;
      goto LABEL_41;
    }
    *(_DWORD *)(Pool2 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
    *(_QWORD *)(v4 + 24) = v4 + 16;
    *(_QWORD *)(v4 + 16) = v4 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)v4);
    Compartment = v55;
    *(_QWORD *)(v4 + 56) = v55;
    *(_QWORD *)(v4 + 72) = Mdl;
    v65 = 0LL;
    if ( *((_BYTE *)v6 + 53) )
    {
      if ( Src )
      {
        v8 = -536854137;
        goto LABEL_36;
      }
      v20 = 8;
      NewIrql = 8;
      v56 += 24;
      v65 = 1LL;
    }
    else
    {
      v20 = 0;
    }
    v21 = *v6;
    v22 = *v6 + 8;
    v23 = -1;
    v24 = -1;
    if ( v22 >= *v6 )
      v24 = *v6 + 8;
    v49 = v22 < v21 ? 0xC0000095 : 0;
    if ( v22 >= v21 )
    {
      v25 = v24 + ((v54 + 3) & 0xFFFFFFFC);
      v26 = -1;
      if ( v25 >= v24 )
        v26 = v24 + ((v54 + 3) & 0xFFFFFFFC);
      v49 = v25 < v24 ? 0xC0000095 : 0;
      if ( v25 >= v24 )
      {
        v27 = v26 + v20;
        v28 = -1;
        if ( v27 >= v26 )
          v28 = v26 + v20;
        v49 = v27 < v26 ? 0xC0000095 : 0;
        if ( v27 >= v26 )
        {
          v29 = v28 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          if ( v29 >= v28 )
            v23 = v28 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          v49 = v29 < v28 ? 0xC0000095 : 0;
          if ( v29 >= v28 )
          {
            NetBufferListForEcho = IppAllocateNetBufferListForEcho(v23, (__int64)Ipv6SendEchoRequestComplete, v4);
            v12 = NetBufferListForEcho;
            v50 = NetBufferListForEcho;
            if ( NetBufferListForEcho )
            {
              if ( *v6 )
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
                RtlCopyBufferToMdl(
                  *((_QWORD *)v6 + 1),
                  *(_QWORD *)(*(_QWORD *)(v50 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v50 + 8) + 16LL),
                  *v6,
                  &v67);
              }
              v31 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20044));
              if ( v31 < 0x10000 )
              {
                _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20044), 0x10000u);
                v31 += 0x10000;
              }
              v32 = _byteswap_ulong(v31);
              *(_DWORD *)(v4 + 64) = v32;
              HIDWORD(v70[25]) = v32;
              v63 = (__int64)(v6 + 16);
              v69[0] = *(_QWORD *)(v4 + 56);
              v69[8] = v6 + 16;
              LODWORD(v69[7]) = v6[12];
              if ( v6[15] )
              {
                LODWORD(v69[10]) = v6[11];
                v69[11] = v6 + 15;
              }
              v69[16] = *(_QWORD *)(a2 + 640);
              v69[17] = 0LL;
              v49 = IppJoinPath(a2, (__int64)v69);
              if ( v49 >= 0 )
              {
                v33 = v69[15];
                ListEntry = (PSLIST_ENTRY)v69[15];
                v34 = v56 + 24;
                if ( !*((_BYTE *)v6 + 56) )
                  v34 = v56;
                v74 = v34 + 24;
                v35 = ExAllocatePool2(64LL, v34 + 24, 543503433LL);
                v58 = v35;
                if ( v35 )
                {
                  v36 = 0;
                  v37 = (_DWORD *)(v35 + 16);
                  if ( NewIrql )
                  {
                    *(_QWORD *)v35 = ((NewIrql + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                    *(_DWORD *)(v35 + 8) = *(_DWORD *)(a2 + 24);
                    *(_DWORD *)(v35 + 12) = 1;
                    v36 = *(_DWORD *)v35;
                    *v37 = 134710017;
                    v37[v65] = v6[16];
                    v63 = **(_QWORD **)(*(_QWORD *)v33 + 16LL);
                  }
                  if ( v54 )
                  {
                    *(_QWORD *)v35 = ((v54 + 7) & 0xFFFFFFF8) + 16LL;
                    *(_DWORD *)(v35 + 8) = *(_DWORD *)(a2 + 24);
                    *(_DWORD *)(v35 + 12) = 1;
                    v36 = ((v54 + 7) & 0xFFFFFFF8) + 16;
                    memmove(v37, Src, v54);
                    v35 = v58;
                  }
                  if ( *((_BYTE *)v6 + 56) )
                  {
                    v38 = v35 + v36;
                    *(_QWORD *)v38 = 24LL;
                    *(_DWORD *)(v38 + 8) = *(_DWORD *)(a2 + 24);
                    *(_DWORD *)(v38 + 12) = 14;
                    v36 += 24;
                    *(_DWORD *)(v38 + 16) = 1;
                  }
                  v39 = v35 + v36;
                  *(_QWORD *)v39 = 24LL;
                  *(_DWORD *)(v39 + 8) = *(_DWORD *)(a2 + 24);
                  *(_DWORD *)(v39 + 12) = 21;
                  *(_DWORD *)(v39 + 16) = *((unsigned __int8 *)v6 + 52);
                  *(_OWORD *)(v4 + 88) = *(_OWORD *)v66;
                  *(_OWORD *)(v4 + 104) = *(_OWORD *)(v66 + 16);
                  *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
                  *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
                  *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
                  *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
                  *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
                  *(_DWORD *)(v4 + 120) = 259;
                  v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20016));
                  if ( !IppFindEchoRequest(a2 + 19904, v41, (_DWORD *)v66) )
                  {
                    IppInsertEchoRequest(a2 + 19904, v42, v4);
                    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
                    *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
                    v43 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                    v44 = IppMillisecondsToTicks(v6[7]);
                    IppStartEchoRequestTimer(a2, (__int64)SpinLock, v43 / 0x1F4, v44);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                    v4 = (__int64)SpinLock;
                    KeReleaseSpinLockFromDpcLevel(SpinLock);
                    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v40);
                    v70[0] = v50;
                    LOBYTE(v70[25]) = 8;
                    LOWORD(v70[7]) = 1;
                    LODWORD(v70[17]) = v6[12];
                    v70[18] = v63;
                    v70[4] = v69[15];
                    v5 = (void *)v58;
                    v70[10] = v58;
                    LODWORD(v70[9]) = v74;
                    IppSendControl(0, a2, v70);
                    v49 = 0;
                    v7 = 43;
                    v8 = -536850433;
                    p_Next = &ListEntry->Next;
                    v12 = v50;
                    Compartment = v55;
                    goto LABEL_95;
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v40);
                  v49 = -1073741270;
                  v7 = 36;
                  v8 = -536854128;
                }
                else
                {
                  if ( byte_1C0219083 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      0LL,
                      L"IPv4 echo ancillary data (IPNG)");
                  v49 = -1073741670;
                  v7 = 35;
                  v8 = -536854129;
                }
                v5 = (void *)v58;
                p_Next = &ListEntry->Next;
                v12 = v50;
                Compartment = v55;
                goto LABEL_95;
              }
              v7 = 13;
              v8 = -536854130;
              v12 = v50;
              goto LABEL_42;
            }
            v8 = -536854132;
LABEL_41:
            v7 = 35;
            v49 = -1073741670;
LABEL_42:
            v5 = 0LL;
            Compartment = v55;
LABEL_94:
            p_Next = 0LL;
            goto LABEL_95;
          }
          v8 = -536854133;
        }
        else
        {
          v8 = -536854134;
        }
      }
      else
      {
        v8 = -536854135;
      }
    }
    else
    {
      v8 = -536854136;
    }
    v7 = 0;
    v5 = 0LL;
    v12 = 0LL;
    goto LABEL_94;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"IPv4 echo reply MDL (IPNG)");
  v49 = -1073741801;
  v7 = 35;
  v8 = -536854141;
  v5 = 0LL;
  p_Next = 0LL;
  v12 = 0LL;
  Compartment = 0LL;
LABEL_95:
  if ( v49 < 0 )
  {
    if ( (byte_1C021908B & 2) != 0 || byte_1C02191B8 )
    {
      v45 = 0LL;
      v46 = 0LL;
      LOBYTE(NewIrqla) = 0;
      if ( p_Next )
      {
        v45 = **(_QWORD **)(*p_Next + 16LL);
        v47 = *(_DWORD **)(*p_Next + 8LL);
        v46 = (void *)p_Next[2];
      }
      else
      {
        if ( v6 )
        {
          v45 = (__int64)(v6 + 15);
          v46 = v6 + 16;
        }
        v47 = 0LL;
      }
      if ( Compartment )
        NewIrqla = *Compartment;
      LogIcmpSendDrop(a2, 8, SBYTE1(v70[25]), v7, v49, NewIrqla, v45, v46, v47, v12, 0, v8);
    }
    if ( v50 )
    {
      *(_DWORD *)(v50 + 140) = v49;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v50, 0LL);
    }
    else
    {
      if ( Mdl )
      {
        if ( v51 )
          MmUnlockPages(Mdl);
        IoFreeMdl(Mdl);
      }
      if ( v4 )
        IppDereferenceEchoRequest((PVOID)v4);
    }
  }
  if ( ListEntry )
  {
    HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !LODWORD(ListEntry[5].Next) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[5], 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(ListEntry);
  }
  if ( MemoryDescriptorList )
  {
    if ( v52 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v62 )
  {
    if ( v53 )
      MmUnlockPages(v62);
    IoFreeMdl(v62);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v49;
}
