/*
 * XREFs of Ipv6SetEchoRequestCreate
 * Callers:
 *     Ipv6SetAllEchoRequestParameters
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IN6_UNCANONICALIZE_SCOPE_ID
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int *v5; // r14
  _MDL *v6; // rax
  __int64 v7; // r8
  _MDL *v8; // r15
  PVOID MappedSystemVa; // rax
  __int64 v10; // r8
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rdi
  _QWORD *v14; // r8
  __int64 v15; // r10
  volatile signed __int32 *v16; // r11
  __int64 v17; // r8
  PVOID v18; // rax
  volatile signed __int32 *Compartment; // rax
  KSPIN_LOCK *Pool2; // rax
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
  char *v37; // rax
  __int64 v38; // r8
  char *v39; // r10
  unsigned int v40; // r13d
  char *v41; // rcx
  KIRQL v42; // r13
  __int64 v43; // rdx
  __int64 v44; // rdx
  int v45; // eax
  __int64 v47; // rcx
  char *v48; // rcx
  __int64 v49; // rax
  void *v50; // rcx
  _DWORD *v51; // r14
  int v52; // [rsp+60h] [rbp-258h]
  __int64 v53; // [rsp+70h] [rbp-248h]
  char v54; // [rsp+78h] [rbp-240h]
  char v55; // [rsp+79h] [rbp-23Fh]
  char v56; // [rsp+7Ah] [rbp-23Eh]
  unsigned __int16 v57; // [rsp+7Ch] [rbp-23Ch]
  volatile signed __int32 *v58; // [rsp+80h] [rbp-238h]
  unsigned int v59; // [rsp+88h] [rbp-230h]
  PVOID Entry; // [rsp+90h] [rbp-228h]
  char *P; // [rsp+98h] [rbp-220h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-218h]
  _MDL *v63; // [rsp+A8h] [rbp-210h]
  _MDL *Mdl; // [rsp+B0h] [rbp-208h]
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp-200h]
  const IN6_ADDR *v66; // [rsp+C0h] [rbp-1F8h]
  int v67; // [rsp+D0h] [rbp-1E8h]
  void *Src; // [rsp+D8h] [rbp-1E0h]
  __int64 v69; // [rsp+E0h] [rbp-1D8h]
  __int64 v70; // [rsp+F0h] [rbp-1C8h] BYREF
  __int128 v71; // [rsp+F8h] [rbp-1C0h] BYREF
  _QWORD v72[20]; // [rsp+110h] [rbp-1A8h] BYREF
  _QWORD v73[33]; // [rsp+1B0h] [rbp-108h] BYREF
  KIRQL NewIrql; // [rsp+2C0h] [rbp+8h]
  volatile signed __int32 NewIrqla; // [rsp+2C0h] [rbp+8h]
  int v77; // [rsp+2D0h] [rbp+18h]
  unsigned int *ScopeId; // [rsp+2D8h] [rbp+20h] BYREF

  v4 = 0LL;
  v55 = 0;
  v56 = 0;
  v54 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v63 = 0LL;
  Src = 0LL;
  P = 0LL;
  v59 = 0;
  v53 = 0LL;
  v57 = 0;
  v70 = 0LL;
  v71 = 0LL;
  memset(v73, 0, 0xD0uLL);
  Entry = 0LL;
  memset(v72, 0, 0x98uLL);
  v5 = *(unsigned int **)(a1 + 32);
  ScopeId = v5;
  if ( !v5 )
  {
    v11 = 0;
    v12 = -536854096;
LABEL_100:
    v16 = 0LL;
    v15 = 0LL;
    goto LABEL_101;
  }
  if ( !v5[7] )
  {
    v11 = 0;
    v12 = -536854095;
    goto LABEL_100;
  }
  v69 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v69 + 8) != (unsigned int)PsGetCurrentProcessId() )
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
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 echo data MDL (IPNG)");
      }
      v52 = -1073741801;
      v11 = 35;
      v12 = -536854092;
      v13 = a2;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      goto LABEL_65;
    }
    v8 = v6;
    MmProbeAndLockPages(v6, 1, IoReadAccess);
    v55 = 1;
    if ( (v8->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v8->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MappedSystemVa )
    {
      v52 = -1073741670;
      v11 = 35;
      v12 = -536854091;
      v13 = a2;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      goto LABEL_65;
    }
  }
  if ( *((_WORD *)v5 + 20) )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 4), *((unsigned __int16 *)v5 + 20), 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"IPv6 echo options MDL (IPNG)");
      }
      v52 = -1073741801;
      v11 = 35;
      v12 = -536854090;
      v13 = a2;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      goto LABEL_65;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v56 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      v18 = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      v18 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    Src = v18;
    if ( !v18 )
    {
      v52 = -1073741670;
      v11 = 35;
      v12 = -536854089;
      v13 = a2;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      goto LABEL_65;
    }
    v57 = *((_WORD *)v5 + 20);
    v59 = ((v57 + 7) & 0xFFFFFFF8) + 16;
  }
  v63 = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( v63 )
  {
    MmProbeAndLockPages(v63, 1, IoWriteAccess);
    v54 = 1;
    DWORD2(v71) = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    Compartment = IppGetCompartment(a2, (__int64)&v71);
    v16 = Compartment;
    v58 = Compartment;
    if ( Compartment )
    {
      Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, ' e6I');
      v4 = (__int64)Pool2;
      SpinLock = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 2) = 1;
        RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 4), 0LL, 0LL);
        *(_QWORD *)(v4 + 24) = v4 + 16;
        *(_QWORD *)(v4 + 16) = v4 + 16;
        KeInitializeSpinLock((PKSPIN_LOCK)v4);
        v16 = v58;
        *(_QWORD *)(v4 + 56) = v58;
        *(_QWORD *)(v4 + 72) = v63;
        v22 = *((_BYTE *)v5 + 53);
        NewIrql = v22;
        if ( v22 )
        {
          v59 += 40;
        }
        v23 = *v5;
        v24 = *v5 + 8;
        v25 = -1;
        v26 = -1;
        if ( v24 >= *v5 )
        {
          v26 = *v5 + 8;
        }
        v52 = v24 < v23 ? 0xC0000095 : 0;
        if ( v24 < v23 )
        {
          v12 = -536854084;
        }
        else
        {
          v67 = v57 + 7;
          v27 = (v67 & 0xFFFFFFF8) + v26;
          v28 = -1;
          if ( v27 >= v26 )
          {
            v28 = (v67 & 0xFFFFFFF8) + v26;
          }
          v52 = v27 < v26 ? 0xC0000095 : 0;
          if ( v27 < v26 )
          {
            v12 = -536854083;
          }
          else
          {
            v77 = v22 != 0 ? 0x18 : 0;
            v29 = v77 + v28;
            v30 = -1;
            if ( v77 + v28 >= v28 )
            {
              v30 = v77 + v28;
            }
            v52 = v29 < v28 ? 0xC0000095 : 0;
            if ( v29 < v28 )
            {
              v12 = -536854082;
            }
            else
            {
              v31 = v30 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              if ( v31 >= v30 )
              {
                v25 = v30 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              }
              v52 = v31 < v30 ? 0xC0000095 : 0;
              if ( v31 >= v30 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v25, (__int64)Ipv6SendEchoRequestComplete, v4);
                v15 = NetBufferListForEcho;
                v53 = NetBufferListForEcho;
                if ( NetBufferListForEcho )
                {
                  if ( *v5 )
                  {
                    NetioRetreatNetBuffer(*(_NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
                    RtlCopyBufferToMdl(
                      *((_QWORD *)v5 + 1),
                      *(_QWORD *)(*(_QWORD *)(v53 + 8) + 8LL),
                      *(unsigned int *)(*(_QWORD *)(v53 + 8) + 16LL),
                      *v5,
                      (__int64)&v70);
                  }
                  v33 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20044));
                  if ( v33 < 0x10000 )
                  {
                    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20044), 0x10000u);
                    v33 += 0x10000;
                  }
                  v34 = _byteswap_ulong(v33);
                  *(_DWORD *)(v4 + 64) = v34;
                  HIDWORD(v73[25]) = v34;
                  v66 = (const IN6_ADDR *)(v5 + 18);
                  v72[0] = *(_QWORD *)(v4 + 56);
                  v72[8] = v5 + 18;
                  LODWORD(v72[7]) = v5[12];
                  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v5 + 14)) )
                  {
                    LODWORD(v72[10]) = v5[11];
                    v72[11] = v35;
                  }
                  v72[16] = *(_QWORD *)(a2 + 4744);
                  v72[17] = 0LL;
                  v52 = IppJoinPath(a2, (__int64)v72);
                  if ( v52 >= 0 )
                  {
                    v36 = v72[15];
                    Entry = (PVOID)v72[15];
                    v37 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v59 + 24, ' e6I');
                    v39 = v37;
                    P = v37;
                    if ( v37 )
                    {
                      v40 = 0;
                      if ( NewIrql )
                      {
                        *(_QWORD *)v37 = ((v77 + 7) & 0xFFFFFFF8) + 16LL;
                        *((_DWORD *)v37 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v37 + 3) = 32;
                        v40 = ((v77 + 7) & 0xFFFFFFF8) + 16;
                        v37[17] = NewIrql != 0 ? 2 : -1;
                        *((_WORD *)v37 + 9) = 256;
                        *(_OWORD *)(v37 + 24) = *(_OWORD *)(v5 + 18);
                        v47 = *(_QWORD *)(*(_QWORD *)v36 + 16LL);
                        v66 = *(const IN6_ADDR **)v47;
                        LODWORD(ScopeId) = *(_DWORD *)(v47 + 8);
                        IN6_UNCANONICALIZE_SCOPE_ID(v66, (SCOPE_ID *)&ScopeId);
                        v39 = P;
                      }
                      if ( v57 )
                      {
                        v48 = &v39[v40];
                        *(_QWORD *)v48 = (v67 & 0xFFFFFFF8) + 16LL;
                        *((_DWORD *)v48 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v48 + 3) = 1;
                        v40 += *(_DWORD *)v48;
                        memmove(v48 + 16, Src, v57);
                      }
                      if ( *((_BYTE *)v5 + 52) )
                      {
                        v41 = &P[v40];
                        *(_QWORD *)v41 = 24LL;
                        *((_DWORD *)v41 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v41 + 3) = 21;
                        *((_DWORD *)v41 + 4) = *((unsigned __int8 *)v5 + 52);
                      }
                      *(_OWORD *)(v4 + 88) = *(_OWORD *)v69;
                      *(_OWORD *)(v4 + 104) = *(_OWORD *)(v69 + 16);
                      *(_OWORD *)(v4 + 168) = *(_OWORD *)v5;
                      *(_OWORD *)(v4 + 184) = *((_OWORD *)v5 + 1);
                      *(_OWORD *)(v4 + 200) = *((_OWORD *)v5 + 2);
                      *(_OWORD *)(v4 + 216) = *((_OWORD *)v5 + 3);
                      *(_OWORD *)(v4 + 232) = *((_OWORD *)v5 + 4);
                      *(_QWORD *)(v4 + 248) = *((_QWORD *)v5 + 10);
                      *(_DWORD *)(v4 + 120) = 259;
                      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20016));
                      if ( !IppFindEchoRequest(a2 + 19904, v43, (_DWORD *)v69) )
                      {
                        IppInsertEchoRequest(a2 + 19904, v44, v4);
                        _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
                        *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                        v45 = IppMillisecondsToTicks(v5[7]);
                        v13 = a2;
                        IppStartEchoRequestTimer(
                          a2,
                          (__int64)SpinLock,
                          *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                          v45);
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20032));
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20016));
                        v4 = (__int64)SpinLock;
                        KeReleaseSpinLock(SpinLock, v42);
                        v73[0] = v53;
                        LOBYTE(v73[25]) = 0x80;
                        LOWORD(v73[7]) = 58;
                        LODWORD(v73[17]) = v5[12];
                        v73[18] = v66;
                        v73[4] = v72[15];
                        v73[10] = P;
                        LODWORD(v73[9]) = v59 + 24;
                        IppSendControl(0, a2, (__int64)v73);
                        v52 = 0;
                        v11 = 43;
                        v12 = -536850433;
                        v14 = Entry;
                        v15 = v53;
                        v16 = v58;
                        goto LABEL_65;
                      }
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20016), v42);
                      v52 = -1073741270;
                      v11 = 36;
                      v12 = -536854076;
                    }
                    else
                    {
                      if ( unk_1C0222703 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v38,
                          L"IPv6 echo ancillary data (IPNG)");
                      }
                      v52 = -1073741670;
                      v11 = 35;
                      v12 = -536854077;
                    }
                    v14 = Entry;
                    v15 = v53;
                    v16 = v58;
                    goto LABEL_103;
                  }
                  v11 = 13;
                  v12 = -536854078;
                  v15 = v53;
                  goto LABEL_88;
                }
                v12 = -536854080;
LABEL_86:
                v11 = 35;
                v52 = -1073741670;
LABEL_88:
                v16 = v58;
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
        v15 = 0LL;
        goto LABEL_102;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv6 echo request (IPNG)");
      }
      v12 = -536854085;
      v15 = 0LL;
      goto LABEL_86;
    }
    v11 = 0;
    v12 = -536854086;
    v15 = 0LL;
LABEL_101:
    v52 = -1073741811;
    goto LABEL_102;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"IPv6 echo reply MDL (IPNG)");
  }
  v52 = -1073741801;
  v11 = 35;
  v12 = -536854088;
  v13 = a2;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
LABEL_65:
  if ( v52 < 0 )
  {
    if ( (unk_1C022270B & 2) != 0 || byte_1C0222880 )
    {
      v49 = 0LL;
      v50 = 0LL;
      LOBYTE(NewIrqla) = 0;
      if ( v14 )
      {
        v49 = **(_QWORD **)(*v14 + 16LL);
        v51 = *(_DWORD **)(*v14 + 8LL);
        v50 = (void *)v14[2];
      }
      else
      {
        if ( v5 )
        {
          v49 = (__int64)(v5 + 14);
          v50 = v5 + 18;
        }
        v51 = 0LL;
      }
      if ( v16 )
      {
        NewIrqla = *v16;
      }
      LogIcmpSendDrop(v13, 128, SBYTE1(v73[25]), v11, v52, NewIrqla, v49, v50, v51, v15, 0, v12);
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
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v52;
}
