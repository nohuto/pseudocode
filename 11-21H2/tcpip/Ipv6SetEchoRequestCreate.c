/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C01AA934
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01AA7C0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0064358 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int *v5; // r14
  int v6; // r9d
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rdi
  _QWORD *p_Next; // r8
  __int64 v11; // r10
  volatile signed __int32 *Compartment; // r11
  PVOID MappedSystemVa; // rax
  __int64 v14; // r8
  PVOID v15; // rax
  __int64 v16; // r8
  __int64 Pool2; // rax
  __int64 v18; // r8
  KIRQL v19; // r15
  ULONG v20; // edx
  unsigned int v21; // ecx
  ULONG v22; // r9d
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  unsigned int v25; // r10d
  unsigned int v26; // edx
  unsigned int v27; // r8d
  unsigned int v28; // edx
  __int64 NetBufferListForEcho; // rax
  unsigned int v30; // ecx
  unsigned __int32 v31; // ecx
  __int64 v32; // rcx
  __int64 v33; // r15
  __int64 v34; // rax
  __int64 v35; // r8
  char *v36; // r11
  unsigned int v37; // r13d
  char *v38; // rcx
  char *v39; // rcx
  KIRQL v40; // r13
  __int64 v41; // rdx
  __int64 v42; // rdx
  unsigned __int64 v43; // rdi
  int v44; // eax
  unsigned __int64 v45; // r8
  __int64 v46; // rax
  void *v47; // rcx
  _DWORD *v48; // r14
  int v50; // [rsp+60h] [rbp-248h]
  __int64 v51; // [rsp+70h] [rbp-238h]
  char v52; // [rsp+78h] [rbp-230h]
  char v53; // [rsp+79h] [rbp-22Fh]
  char v54; // [rsp+7Ah] [rbp-22Eh]
  unsigned __int16 v55; // [rsp+7Ch] [rbp-22Ch]
  volatile signed __int32 *v56; // [rsp+80h] [rbp-228h]
  unsigned int v57; // [rsp+88h] [rbp-220h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-218h]
  char *P; // [rsp+98h] [rbp-210h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-208h]
  struct _MDL *Mdl; // [rsp+A8h] [rbp-200h]
  PMDL MemoryDescriptorList; // [rsp+B0h] [rbp-1F8h]
  PMDL v63; // [rsp+B8h] [rbp-1F0h]
  const IN6_ADDR *v64; // [rsp+C0h] [rbp-1E8h]
  void *Src; // [rsp+D0h] [rbp-1D8h]
  __int64 v66; // [rsp+D8h] [rbp-1D0h]
  __int64 v67; // [rsp+E8h] [rbp-1C0h] BYREF
  __int128 v68; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v69[20]; // [rsp+100h] [rbp-1A8h] BYREF
  __int64 v70[33]; // [rsp+1A0h] [rbp-108h] BYREF
  KIRQL NewIrql; // [rsp+2B0h] [rbp+8h]
  volatile signed __int32 NewIrqla; // [rsp+2B0h] [rbp+8h]
  int v74; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v53 = 0;
  v54 = 0;
  v52 = 0;
  MemoryDescriptorList = 0LL;
  v63 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v57 = 0;
  v51 = 0LL;
  v55 = 0;
  v67 = 0LL;
  v68 = 0LL;
  memset(v70, 0, 0xD0uLL);
  ListEntry = 0LL;
  memset(v69, 0, 0x98uLL);
  v5 = *(unsigned int **)(a1 + 32);
  if ( !v5 )
  {
    v6 = 0;
    v7 = -536854096;
LABEL_86:
    Compartment = 0LL;
    v11 = 0LL;
    goto LABEL_87;
  }
  if ( !v5[7] )
  {
    v6 = 0;
    v7 = -536854095;
    goto LABEL_86;
  }
  v66 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v66 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v6 = 0;
    v7 = -536854094;
    goto LABEL_86;
  }
  if ( !*((_QWORD *)v5 + 2) || v5[6] > v5[1] )
  {
    v6 = 15;
    v7 = -536854093;
    goto LABEL_86;
  }
  if ( *v5 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 1), *v5, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"IPv6 echo data MDL (IPNG)");
      v50 = -1073741801;
      v6 = 35;
      v7 = -536854092;
      v9 = a2;
      p_Next = 0LL;
      v11 = 0LL;
      Compartment = 0LL;
      goto LABEL_90;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v53 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v50 = -1073741670;
      v6 = 35;
      v7 = -536854091;
      v9 = a2;
      p_Next = 0LL;
      v11 = 0LL;
      Compartment = 0LL;
      goto LABEL_90;
    }
  }
  if ( *((_WORD *)v5 + 20) )
  {
    v63 = IoAllocateMdl(*((PVOID *)v5 + 4), *((unsigned __int16 *)v5 + 20), 0, 1u, 0LL);
    if ( !v63 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPv6 echo options MDL (IPNG)");
      v50 = -1073741801;
      v6 = 35;
      v7 = -536854090;
      v9 = a2;
      p_Next = 0LL;
      v11 = 0LL;
      Compartment = 0LL;
      goto LABEL_90;
    }
    MmProbeAndLockPages(v63, 1, IoReadAccess);
    v54 = 1;
    if ( (v63->MdlFlags & 5) != 0 )
      v15 = v63->MappedSystemVa;
    else
      v15 = MmMapLockedPagesSpecifyCache(v63, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v15;
    if ( !v15 )
    {
      v50 = -1073741670;
      v6 = 35;
      v7 = -536854089;
      v9 = a2;
      p_Next = 0LL;
      v11 = 0LL;
      Compartment = 0LL;
      goto LABEL_90;
    }
    v55 = *((_WORD *)v5 + 20);
    v57 = ((v55 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
    v52 = 1;
    DWORD2(v68) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    Compartment = IppGetCompartment(a2, (__int64)&v68);
    v56 = Compartment;
    if ( !Compartment )
    {
      v6 = 0;
      v7 = -536854086;
      v11 = 0LL;
LABEL_87:
      v50 = -1073741811;
      goto LABEL_88;
    }
    Pool2 = ExAllocatePool2(64LL, 256LL, 543503945LL);
    v4 = Pool2;
    SpinLock = (KSPIN_LOCK *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v18,
          L"IPv6 echo request (IPNG)");
      v7 = -536854085;
      v11 = 0LL;
      goto LABEL_40;
    }
    *(_DWORD *)(Pool2 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
    *(_QWORD *)(v4 + 24) = v4 + 16;
    *(_QWORD *)(v4 + 16) = v4 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)v4);
    Compartment = v56;
    *(_QWORD *)(v4 + 56) = v56;
    *(_QWORD *)(v4 + 72) = Mdl;
    v19 = *((_BYTE *)v5 + 53);
    NewIrql = v19;
    if ( v19 )
      v57 += 40;
    v20 = *v5;
    v21 = *v5 + 8;
    v22 = -1;
    v23 = -1;
    if ( v21 >= *v5 )
      v23 = *v5 + 8;
    v50 = v21 < v20 ? 0xC0000095 : 0;
    if ( v21 >= v20 )
    {
      v74 = v55 + 7;
      v24 = (v74 & 0xFFFFFFF8) + v23;
      v25 = -1;
      if ( v24 >= v23 )
        v25 = (v74 & 0xFFFFFFF8) + v23;
      v50 = v24 < v23 ? 0xC0000095 : 0;
      if ( v24 >= v23 )
      {
        v26 = (v19 != 0 ? 0x18 : 0) + v25;
        v27 = -1;
        if ( v26 >= v25 )
          v27 = (v19 != 0 ? 0x18 : 0) + v25;
        v50 = v26 < v25 ? 0xC0000095 : 0;
        if ( v26 >= v25 )
        {
          v28 = v27 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          if ( v28 >= v27 )
            v22 = v27 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          v50 = v28 < v27 ? 0xC0000095 : 0;
          if ( v28 >= v27 )
          {
            NetBufferListForEcho = IppAllocateNetBufferListForEcho(v22, (__int64)Ipv6SendEchoRequestComplete, v4);
            v11 = NetBufferListForEcho;
            v51 = NetBufferListForEcho;
            if ( NetBufferListForEcho )
            {
              if ( *v5 )
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
                RtlCopyBufferToMdl(
                  *((_QWORD *)v5 + 1),
                  *(_QWORD *)(*(_QWORD *)(v51 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v51 + 8) + 16LL),
                  *v5,
                  &v67);
              }
              v30 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20044));
              if ( v30 < 0x10000 )
              {
                _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20044), 0x10000u);
                v30 += 0x10000;
              }
              v31 = _byteswap_ulong(v30);
              *(_DWORD *)(v4 + 64) = v31;
              HIDWORD(v70[25]) = v31;
              v64 = (const IN6_ADDR *)(v5 + 18);
              v69[0] = *(_QWORD *)(v4 + 56);
              v69[8] = v5 + 18;
              LODWORD(v69[7]) = v5[12];
              if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v5 + 14)) )
              {
                LODWORD(v69[10]) = v5[11];
                v69[11] = v32;
              }
              v69[16] = *(_QWORD *)(a2 + 4744);
              v69[17] = 0LL;
              v50 = IppJoinPath(a2, (__int64)v69);
              if ( v50 >= 0 )
              {
                v33 = v69[15];
                ListEntry = (PSLIST_ENTRY)v69[15];
                v34 = ExAllocatePool2(64LL, v57 + 24, 543503945LL);
                v36 = (char *)v34;
                P = (char *)v34;
                if ( v34 )
                {
                  v37 = 0;
                  if ( NewIrql )
                  {
                    *(_QWORD *)v34 = NewIrql != 0 ? 40LL : 16LL;
                    *(_DWORD *)(v34 + 8) = *(_DWORD *)(a2 + 24);
                    *(_DWORD *)(v34 + 12) = 32;
                    v37 = NewIrql != 0 ? 40 : 16;
                    *(_BYTE *)(v34 + 17) = NewIrql != 0 ? 2 : -1;
                    *(_WORD *)(v34 + 18) = 256;
                    *(_OWORD *)(v34 + 24) = *(_OWORD *)(v5 + 18);
                    v64 = **(const IN6_ADDR ***)(*(_QWORD *)v33 + 16LL);
                    IN6_UNCANONICALIZE_SCOPE_ID(v64);
                  }
                  if ( v55 )
                  {
                    v38 = &v36[v37];
                    *(_QWORD *)v38 = (v74 & 0xFFFFFFF8) + 16LL;
                    *((_DWORD *)v38 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v38 + 3) = 1;
                    v37 += *(_DWORD *)v38;
                    memmove(v38 + 16, Src, v55);
                    v36 = P;
                  }
                  if ( *((_BYTE *)v5 + 52) )
                  {
                    v39 = &v36[v37];
                    *(_QWORD *)v39 = 24LL;
                    *((_DWORD *)v39 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v39 + 3) = 21;
                    *((_DWORD *)v39 + 4) = *((unsigned __int8 *)v5 + 52);
                  }
                  *(_OWORD *)(v4 + 88) = *(_OWORD *)v66;
                  *(_OWORD *)(v4 + 104) = *(_OWORD *)(v66 + 16);
                  *(_OWORD *)(v4 + 168) = *(_OWORD *)v5;
                  *(_OWORD *)(v4 + 184) = *((_OWORD *)v5 + 1);
                  *(_OWORD *)(v4 + 200) = *((_OWORD *)v5 + 2);
                  *(_OWORD *)(v4 + 216) = *((_OWORD *)v5 + 3);
                  *(_OWORD *)(v4 + 232) = *((_OWORD *)v5 + 4);
                  *(_QWORD *)(v4 + 248) = *((_QWORD *)v5 + 10);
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
                    v44 = IppMillisecondsToTicks(v5[7]);
                    v45 = v43 / 0x1F4;
                    v9 = a2;
                    IppStartEchoRequestTimer(a2, (__int64)SpinLock, v45, v44);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20016));
                    v4 = (__int64)SpinLock;
                    KeReleaseSpinLock(SpinLock, v40);
                    v70[0] = v51;
                    LOBYTE(v70[25]) = 0x80;
                    LOWORD(v70[7]) = 58;
                    LODWORD(v70[17]) = v5[12];
                    v70[18] = (__int64)v64;
                    v70[4] = v69[15];
                    v70[10] = (__int64)P;
                    LODWORD(v70[9]) = v57 + 24;
                    IppSendControl(0, a2, v70);
                    v50 = 0;
                    v6 = 43;
                    v7 = -536850433;
                    p_Next = &ListEntry->Next;
                    v11 = v51;
                    Compartment = v56;
                    goto LABEL_90;
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v40);
                  v50 = -1073741270;
                  v6 = 36;
                  v7 = -536854076;
                }
                else
                {
                  if ( byte_1C0219083 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v35,
                      L"IPv6 echo ancillary data (IPNG)");
                  v50 = -1073741670;
                  v6 = 35;
                  v7 = -536854077;
                }
                p_Next = &ListEntry->Next;
                v11 = v51;
                Compartment = v56;
                goto LABEL_89;
              }
              v6 = 13;
              v7 = -536854078;
              v11 = v51;
              goto LABEL_41;
            }
            v7 = -536854080;
LABEL_40:
            v6 = 35;
            v50 = -1073741670;
LABEL_41:
            Compartment = v56;
LABEL_88:
            p_Next = 0LL;
LABEL_89:
            v9 = a2;
            goto LABEL_90;
          }
          v7 = -536854081;
        }
        else
        {
          v7 = -536854082;
        }
      }
      else
      {
        v7 = -536854083;
      }
    }
    else
    {
      v7 = -536854084;
    }
    v6 = 0;
    v11 = 0LL;
    goto LABEL_88;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"IPv6 echo reply MDL (IPNG)");
  v50 = -1073741801;
  v6 = 35;
  v7 = -536854088;
  v9 = a2;
  p_Next = 0LL;
  v11 = 0LL;
  Compartment = 0LL;
LABEL_90:
  if ( v50 < 0 )
  {
    if ( (byte_1C021908B & 2) != 0 || byte_1C02191B8 )
    {
      v46 = 0LL;
      v47 = 0LL;
      LOBYTE(NewIrqla) = 0;
      if ( p_Next )
      {
        v46 = **(_QWORD **)(*p_Next + 16LL);
        v48 = *(_DWORD **)(*p_Next + 8LL);
        v47 = (void *)p_Next[2];
      }
      else
      {
        if ( v5 )
        {
          v46 = (__int64)(v5 + 14);
          v47 = v5 + 18;
        }
        v48 = 0LL;
      }
      if ( Compartment )
        NewIrqla = *Compartment;
      LogIcmpSendDrop(v9, 128, SBYTE1(v70[25]), v6, v50, NewIrqla, v46, v47, v48, v11, 0, v7);
    }
    if ( v51 )
    {
      *(_DWORD *)(v51 + 140) = v50;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v51, 0LL);
    }
    else
    {
      if ( Mdl )
      {
        if ( v52 )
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
    if ( v53 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v63 )
  {
    if ( v54 )
      MmUnlockPages(v63);
    IoFreeMdl(v63);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v50;
}
