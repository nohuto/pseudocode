/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C00B8A84
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00B9690 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A0D0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppSendControl @ 0x1C0082F0C (IppSendControl.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppMillisecondsToTicks @ 0x1C00AA264 (IppMillisecondsToTicks.c)
 *     IppGetCompartment @ 0x1C00B9668 (IppGetCompartment.c)
 *     IppFindEchoRequest @ 0x1C00B9750 (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00B97C0 (IppAllocateNetBufferListForEcho.c)
 *     IppInsertEchoRequest @ 0x1C00B98A8 (IppInsertEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1C00B9900 (IppStartEchoRequestTimer.c)
 *     IppDereferenceEchoRequest @ 0x1C00BA268 (IppDereferenceEchoRequest.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C019F910 (LogIcmpSendDrop.c)
 */

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int *v5; // r14
  struct _MDL *v6; // rax
  __int64 v7; // r8
  struct _MDL *v8; // r15
  PVOID MappedSystemVa; // rax
  __int64 v10; // r8
  int v11; // r9d
  int v12; // edx
  int v13; // edi
  _QWORD *v14; // r8
  int v15; // r10d
  int *v16; // r11
  __int64 v17; // r8
  PVOID v18; // rax
  __int64 Compartment; // rax
  __int64 Pool2; // rax
  __int64 v21; // r8
  KIRQL v22; // r10
  ULONG v23; // edx
  unsigned int v24; // ecx
  ULONG v25; // r9d
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // ecx
  unsigned int v30; // r8d
  unsigned int v31; // edx
  __int64 NetBufferListForEcho; // rax
  unsigned int v33; // ecx
  unsigned __int32 v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // r15
  __int64 v37; // rax
  __int64 v38; // r8
  char *v39; // r10
  unsigned int v40; // r13d
  char *v41; // rcx
  KIRQL v42; // r13
  __int64 v43; // rdx
  __int64 v44; // rdx
  unsigned __int64 v45; // rdi
  unsigned int v46; // eax
  unsigned __int64 v47; // r8
  __int64 v48; // r9
  __int64 v50; // rcx
  char *v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  __int64 v54; // r14
  signed int v55; // [rsp+60h] [rbp-258h]
  __int64 v56; // [rsp+70h] [rbp-248h]
  char v57; // [rsp+78h] [rbp-240h]
  char v58; // [rsp+79h] [rbp-23Fh]
  char v59; // [rsp+7Ah] [rbp-23Eh]
  unsigned __int16 v60; // [rsp+7Ch] [rbp-23Ch]
  int *v61; // [rsp+80h] [rbp-238h]
  unsigned int v62; // [rsp+88h] [rbp-230h]
  PVOID Entry; // [rsp+90h] [rbp-228h]
  char *P; // [rsp+98h] [rbp-220h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-218h]
  struct _MDL *v66; // [rsp+A8h] [rbp-210h]
  struct _MDL *Mdl; // [rsp+B0h] [rbp-208h]
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp-200h]
  __m128i *v69; // [rsp+C0h] [rbp-1F8h]
  int v70; // [rsp+D0h] [rbp-1E8h]
  void *Src; // [rsp+D8h] [rbp-1E0h]
  __int64 v72; // [rsp+E0h] [rbp-1D8h]
  __int64 v73; // [rsp+F0h] [rbp-1C8h] BYREF
  __int128 v74; // [rsp+F8h] [rbp-1C0h] BYREF
  _QWORD v75[20]; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v76[33]; // [rsp+1B0h] [rbp-108h] BYREF
  KIRQL NewIrql; // [rsp+2C0h] [rbp+8h]
  int NewIrqla; // [rsp+2C0h] [rbp+8h]
  int v80; // [rsp+2D0h] [rbp+18h]
  unsigned int *v81; // [rsp+2D8h] [rbp+20h] BYREF

  v4 = 0LL;
  v58 = 0;
  v59 = 0;
  v57 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v66 = 0LL;
  Src = 0LL;
  P = 0LL;
  v62 = 0;
  v56 = 0LL;
  v60 = 0;
  v73 = 0LL;
  v74 = 0LL;
  memset(v76, 0, 0xD0uLL);
  Entry = 0LL;
  memset(v75, 0, 0x98uLL);
  v5 = *(unsigned int **)(a1 + 32);
  v81 = v5;
  if ( !v5 )
  {
    v11 = 0;
    v12 = -536854096;
LABEL_100:
    v16 = 0LL;
    v15 = 0;
    goto LABEL_101;
  }
  if ( !v5[7] )
  {
    v11 = 0;
    v12 = -536854095;
    goto LABEL_100;
  }
  v72 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v72 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v11 = 0;
    v12 = -536854094;
    goto LABEL_100;
  }
  if ( !*((_QWORD *)v5 + 2) || v5[6] > v5[1] )
  {
    v11 = 15;
    v12 = -536854093;
    goto LABEL_100;
  }
  if ( *v5 )
  {
    v6 = IoAllocateMdl(*((PVOID *)v5 + 1), *v5, 0, 1u, 0LL);
    Mdl = v6;
    if ( !v6 )
    {
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 echo data MDL (IPNG)");
      v55 = -1073741801;
      v11 = 35;
      v12 = -536854092;
      v13 = a2;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      goto LABEL_65;
    }
    v8 = v6;
    MmProbeAndLockPages(v6, 1, IoReadAccess);
    v58 = 1;
    if ( (v8->MdlFlags & 5) != 0 )
      MappedSystemVa = v8->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v55 = -1073741670;
      v11 = 35;
      v12 = -536854091;
      v13 = a2;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      goto LABEL_65;
    }
  }
  if ( *((_WORD *)v5 + 20) )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 4), *((unsigned __int16 *)v5 + 20), 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"IPv6 echo options MDL (IPNG)");
      v55 = -1073741801;
      v11 = 35;
      v12 = -536854090;
      v13 = a2;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      goto LABEL_65;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v59 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      v18 = MemoryDescriptorList->MappedSystemVa;
    else
      v18 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v18;
    if ( !v18 )
    {
      v55 = -1073741670;
      v11 = 35;
      v12 = -536854089;
      v13 = a2;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      goto LABEL_65;
    }
    v60 = *((_WORD *)v5 + 20);
    v62 = ((v60 + 7) & 0xFFFFFFF8) + 16;
  }
  v66 = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( v66 )
  {
    MmProbeAndLockPages(v66, 1, IoWriteAccess);
    v57 = 1;
    DWORD2(v74) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    Compartment = IppGetCompartment(a2, &v74);
    v16 = (int *)Compartment;
    v61 = (int *)Compartment;
    if ( Compartment )
    {
      Pool2 = ExAllocatePool2(64LL, 256LL, 543503945LL);
      v4 = Pool2;
      SpinLock = (KSPIN_LOCK *)Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 8) = 1;
        RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
        *(_QWORD *)(v4 + 24) = v4 + 16;
        *(_QWORD *)(v4 + 16) = v4 + 16;
        KeInitializeSpinLock((PKSPIN_LOCK)v4);
        v16 = v61;
        *(_QWORD *)(v4 + 56) = v61;
        *(_QWORD *)(v4 + 72) = v66;
        v22 = *((_BYTE *)v5 + 53);
        NewIrql = v22;
        if ( v22 )
          v62 += 40;
        v23 = *v5;
        v24 = *v5 + 8;
        v25 = -1;
        v26 = -1;
        if ( v24 >= *v5 )
          v26 = *v5 + 8;
        v55 = v24 < v23 ? 0xC0000095 : 0;
        if ( v24 < v23 )
        {
          v12 = -536854084;
        }
        else
        {
          v70 = v60 + 7;
          v27 = (v70 & 0xFFFFFFF8) + v26;
          v28 = -1;
          if ( v27 >= v26 )
            v28 = (v70 & 0xFFFFFFF8) + v26;
          v55 = v27 < v26 ? 0xC0000095 : 0;
          if ( v27 < v26 )
          {
            v12 = -536854083;
          }
          else
          {
            v80 = v22 != 0 ? 0x18 : 0;
            v29 = v80 + v28;
            v30 = -1;
            if ( v80 + v28 >= v28 )
              v30 = v80 + v28;
            v55 = v29 < v28 ? 0xC0000095 : 0;
            if ( v29 < v28 )
            {
              v12 = -536854082;
            }
            else
            {
              v31 = v30 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              if ( v31 >= v30 )
                v25 = v30 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              v55 = v31 < v30 ? 0xC0000095 : 0;
              if ( v31 >= v30 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v25);
                v15 = NetBufferListForEcho;
                v56 = NetBufferListForEcho;
                if ( NetBufferListForEcho )
                {
                  if ( *v5 )
                  {
                    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
                    RtlCopyBufferToMdl(
                      *((_QWORD *)v5 + 1),
                      *(_QWORD *)(*(_QWORD *)(v56 + 8) + 8LL),
                      *(unsigned int *)(*(_QWORD *)(v56 + 8) + 16LL),
                      *v5,
                      &v73);
                  }
                  v33 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20044));
                  if ( v33 < 0x10000 )
                  {
                    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20044), 0x10000u);
                    v33 += 0x10000;
                  }
                  v34 = _byteswap_ulong(v33);
                  *(_DWORD *)(v4 + 64) = v34;
                  HIDWORD(v76[25]) = v34;
                  v69 = (__m128i *)(v5 + 18);
                  v75[0] = *(_QWORD *)(v4 + 56);
                  v75[8] = v5 + 18;
                  LODWORD(v75[7]) = v5[12];
                  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v5 + 14)) )
                  {
                    LODWORD(v75[10]) = v5[11];
                    v75[11] = v35;
                  }
                  v75[16] = *(_QWORD *)(a2 + 4744);
                  v75[17] = 0LL;
                  v55 = IppJoinPath(a2, (__int64)v75);
                  if ( v55 >= 0 )
                  {
                    v36 = v75[15];
                    Entry = (PVOID)v75[15];
                    v37 = ExAllocatePool2(64LL, v62 + 24, 543503945LL);
                    v39 = (char *)v37;
                    P = (char *)v37;
                    if ( v37 )
                    {
                      v40 = 0;
                      if ( NewIrql )
                      {
                        *(_QWORD *)v37 = ((v80 + 7) & 0xFFFFFFF8) + 16LL;
                        *(_DWORD *)(v37 + 8) = *(_DWORD *)(a2 + 24);
                        *(_DWORD *)(v37 + 12) = 32;
                        v40 = ((v80 + 7) & 0xFFFFFFF8) + 16;
                        *(_BYTE *)(v37 + 17) = NewIrql != 0 ? 2 : -1;
                        *(_WORD *)(v37 + 18) = 256;
                        *(_OWORD *)(v37 + 24) = *(_OWORD *)(v5 + 18);
                        v50 = *(_QWORD *)(*(_QWORD *)v36 + 16LL);
                        v69 = *(__m128i **)v50;
                        LODWORD(v81) = *(_DWORD *)(v50 + 8);
                        IN6_UNCANONICALIZE_SCOPE_ID(v69, &v81);
                        v39 = P;
                      }
                      if ( v60 )
                      {
                        v51 = &v39[v40];
                        *(_QWORD *)v51 = (v70 & 0xFFFFFFF8) + 16LL;
                        *((_DWORD *)v51 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v51 + 3) = 1;
                        v40 += *(_DWORD *)v51;
                        memmove(v51 + 16, Src, v60);
                      }
                      if ( *((_BYTE *)v5 + 52) )
                      {
                        v41 = &P[v40];
                        *(_QWORD *)v41 = 24LL;
                        *((_DWORD *)v41 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v41 + 3) = 21;
                        *((_DWORD *)v41 + 4) = *((unsigned __int8 *)v5 + 52);
                      }
                      *(_OWORD *)(v4 + 88) = *(_OWORD *)v72;
                      *(_OWORD *)(v4 + 104) = *(_OWORD *)(v72 + 16);
                      *(_OWORD *)(v4 + 168) = *(_OWORD *)v5;
                      *(_OWORD *)(v4 + 184) = *((_OWORD *)v5 + 1);
                      *(_OWORD *)(v4 + 200) = *((_OWORD *)v5 + 2);
                      *(_OWORD *)(v4 + 216) = *((_OWORD *)v5 + 3);
                      *(_OWORD *)(v4 + 232) = *((_OWORD *)v5 + 4);
                      *(_QWORD *)(v4 + 248) = *((_QWORD *)v5 + 10);
                      *(_DWORD *)(v4 + 120) = 259;
                      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20016));
                      if ( !IppFindEchoRequest(a2 + 19904, v43, v72) )
                      {
                        IppInsertEchoRequest(a2 + 19904, v44, v4);
                        _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
                        *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
                        v45 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                        v46 = IppMillisecondsToTicks(v5[7]);
                        v47 = v45 / 0x1F4;
                        v13 = a2;
                        IppStartEchoRequestTimer(a2, SpinLock, v47, v46);
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20016));
                        v4 = (__int64)SpinLock;
                        KeReleaseSpinLock(SpinLock, v42);
                        v76[0] = v56;
                        LOBYTE(v76[25]) = 0x80;
                        LOWORD(v76[7]) = 58;
                        LODWORD(v76[17]) = v5[12];
                        v76[18] = (__int64)v69;
                        v76[4] = v75[15];
                        v76[10] = (__int64)P;
                        LODWORD(v76[9]) = v62 + 24;
                        IppSendControl(0, a2, v76, v48);
                        v55 = 0;
                        v11 = 43;
                        v12 = -536850433;
                        v14 = Entry;
                        v15 = v56;
                        v16 = v61;
                        goto LABEL_65;
                      }
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v42);
                      v55 = -1073741270;
                      v11 = 36;
                      v12 = -536854076;
                    }
                    else
                    {
                      if ( byte_1C0221743 < 0 )
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v38,
                          L"IPv6 echo ancillary data (IPNG)");
                      v55 = -1073741670;
                      v11 = 35;
                      v12 = -536854077;
                    }
                    v14 = Entry;
                    v15 = v56;
                    v16 = v61;
                    goto LABEL_103;
                  }
                  v11 = 13;
                  v12 = -536854078;
                  v15 = v56;
                  goto LABEL_88;
                }
                v12 = -536854080;
LABEL_86:
                v11 = 35;
                v55 = -1073741670;
LABEL_88:
                v16 = v61;
LABEL_102:
                v14 = 0LL;
LABEL_103:
                v13 = a2;
                goto LABEL_65;
              }
              v12 = -536854081;
            }
          }
        }
        v11 = 0;
        v15 = 0;
        goto LABEL_102;
      }
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv6 echo request (IPNG)");
      v12 = -536854085;
      v15 = 0;
      goto LABEL_86;
    }
    v11 = 0;
    v12 = -536854086;
    v15 = 0;
LABEL_101:
    v55 = -1073741811;
    goto LABEL_102;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"IPv6 echo reply MDL (IPNG)");
  v55 = -1073741801;
  v11 = 35;
  v12 = -536854088;
  v13 = a2;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
LABEL_65:
  if ( v55 < 0 )
  {
    if ( (byte_1C022174B & 2) != 0 || byte_1C02218C0 )
    {
      v52 = 0LL;
      v53 = 0LL;
      NewIrqla = 0;
      if ( v14 )
      {
        v52 = **(_QWORD **)(*v14 + 16LL);
        v54 = *(_QWORD *)(*v14 + 8LL);
        v53 = (void *)v14[2];
      }
      else
      {
        if ( v5 )
        {
          v52 = (__int64)(v5 + 14);
          v53 = v5 + 18;
        }
        LODWORD(v54) = 0;
      }
      if ( v16 )
        NewIrqla = *v16;
      LogIcmpSendDrop(v13, 128, SBYTE1(v76[25]), v11, v55, NewIrqla, v52, v53, v54, v15, 0, v12);
    }
    if ( v56 )
    {
      *(_DWORD *)(v56 + 140) = v55;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v56, 0LL);
    }
    else
    {
      if ( v66 )
      {
        if ( v57 )
          MmUnlockPages(v66);
        IoFreeMdl(v66);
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
    if ( v58 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v59 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v55;
}
