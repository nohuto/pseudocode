/*
 * XREFs of IpNlpSetPathInfo @ 0x1C0012910
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetSetPathBandwidthOutAf @ 0x1C0015CA0 (InetSetPathBandwidthOutAf.c)
 *     InetSetPathConnectionFailedAf @ 0x1C0016438 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C0016774 (InetSetPathBHConfirmationAf.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006E760 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     InetEnablePathBandwidthAf @ 0x1C009FB74 (InetEnablePathBandwidthAf.c)
 * Callees:
 *     IpNlpSetPathBandwidthInfo @ 0x1C00130D0 (IpNlpSetPathBandwidthInfo.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C0182818 (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0185C44 (IppRemoveBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 *a1)
{
  __int64 v1; // rdi
  int v2; // r13d
  __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  unsigned int v6; // r14d
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // r9
  int v11; // ecx
  int v12; // r14d
  unsigned int v13; // r8d
  int v14; // edx
  __int64 v15; // rbx
  unsigned int v16; // ebx
  KIRQL v18; // bl
  int v19; // eax
  char v20; // r12
  __int64 v21; // rbx
  unsigned __int64 v22; // r15
  __int64 v23; // r14
  KIRQL v24; // bl
  __int64 v25; // rbx
  unsigned __int64 v26; // r12
  __int64 v27; // r15
  unsigned int v28; // r15d
  unsigned int v29; // r12d
  KIRQL v30; // bl
  _DWORD *v31; // rax
  _DWORD *v32; // rax
  int v33; // ebx
  _DWORD *v34; // rax
  bool v35; // zf
  _DWORD *v36; // rax
  int v37; // edx
  _DWORD *v38; // rcx
  __int64 Pool2; // rax
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rdx
  int v45; // ecx
  void *v46; // rsi
  void *v47; // rax
  void *v48; // rax
  __int64 v49; // r8
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+20h] [rbp-69h] BYREF
  __int64 v51; // [rsp+38h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+40h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+70h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+88h] [rbp-1h] BYREF
  char v56; // [rsp+F0h] [rbp+67h] BYREF
  KIRQL NewIrql; // [rsp+F8h] [rbp+6Fh]
  unsigned int v58; // [rsp+100h] [rbp+77h]

  v1 = *a1;
  v2 = 0;
  v58 = 0;
  v56 = 0;
  v51 = **(_QWORD **)(*(_QWORD *)v1 + 8LL);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (a1[2] & 1) != 0 )
  {
    v6 = *((_DWORD *)a1 + 5);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 104));
    v8 = *(_DWORD *)(v1 + 120);
    v9 = v7;
    if ( (unsigned int)(v5 - v8) > 0x3C || !v8 )
    {
      *(_DWORD *)(v1 + 112) = v6;
      *(_DWORD *)(v1 + 116) = v6 >> 1;
    }
    else
    {
      v11 = *(_DWORD *)(v1 + 112);
      v12 = v6 - v11;
      v13 = *(_DWORD *)(v1 + 116);
      v14 = -v12;
      *(_DWORD *)(v1 + 112) = v11 + (v12 >> 3);
      if ( v12 >= 0 )
        v14 = v12;
      *(_DWORD *)(v1 + 116) = v13 + (v14 >> 2) - (v13 >> 2);
    }
    if ( !(_DWORD)v5 )
      LODWORD(v5) = 1;
    *(_DWORD *)(v1 + 120) = v5;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 104), v9);
  }
  if ( (a1[2] & 0x20) != 0 )
  {
    v28 = *((_DWORD *)a1 + 18);
    v29 = *((_DWORD *)a1 + 19);
    if ( __PAIR64__(v29, v28) == -1LL )
    {
      v33 = 0;
      goto LABEL_45;
    }
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v30 = NewIrql;
    if ( v28 == 1 )
    {
      v31 = *(_DWORD **)(v1 + 136);
      if ( v31 )
      {
        ++*v31;
      }
      else
      {
        Pool2 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
        *(_QWORD *)(v1 + 136) = Pool2;
        if ( !Pool2 )
        {
          if ( byte_1C0221743 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v40,
              L"path bandwidth direction (IPNG)");
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v30);
          v33 = -1073741801;
          goto LABEL_45;
        }
        _InterlockedAdd((volatile signed __int32 *)(v1 + 80), 1u);
        v41 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v1 + 84) = (v41 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v41) >> 1)) >> 8;
        **(_DWORD **)(v1 + 136) = 1;
        _InterlockedAdd((volatile signed __int32 *)(v1 + 28), 1u);
      }
    }
    else if ( !v28 )
    {
      v34 = *(_DWORD **)(v1 + 136);
      if ( v34 )
      {
        v35 = (*v34)-- == 1;
        if ( v35 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 136), 0);
          *(_QWORD *)(v1 + 136) = 0LL;
          *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 80) )
            goto LABEL_85;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive((PVOID)v1);
        }
      }
    }
    if ( v29 == 1 )
    {
      v32 = *(_DWORD **)(v1 + 144);
      if ( v32 )
      {
        ++*v32;
      }
      else
      {
        v42 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
        *(_QWORD *)(v1 + 144) = v42;
        if ( !v42 )
        {
          if ( byte_1C0221743 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v43,
              L"path bandwidth direction (IPNG)");
          v33 = -1073741801;
          if ( v28 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock((PVOID)v1);
          }
          else if ( !v28 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 136);
          }
          goto LABEL_44;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 80));
        v44 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v1 + 84) = (v44 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v44) >> 1)) >> 8;
        **(_DWORD **)(v1 + 144) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
      v33 = 0;
LABEL_44:
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), NewIrql);
LABEL_45:
      *((_DWORD *)a1 + 20) = v33;
      goto LABEL_13;
    }
    v33 = 0;
    if ( v29 )
      goto LABEL_44;
    v36 = *(_DWORD **)(v1 + 144);
    if ( !v36 )
      goto LABEL_44;
    v35 = (*v36)-- == 1;
    if ( !v35 )
      goto LABEL_44;
    ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
    *(_QWORD *)(v1 + 144) = 0LL;
    *(_DWORD *)(v1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v1 + 80) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((PVOID)v1);
      goto LABEL_44;
    }
LABEL_85:
    KeBugCheck(0x1Cu);
  }
LABEL_13:
  if ( (a1[2] & 2) != 0 )
  {
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v58 = IpNlpSetPathBandwidthInfo(a1 + 3, *(_QWORD *)(v1 + 136), &v56);
    v2 = v58;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v24);
    if ( v56 )
    {
      if ( !TcpipIsServerSKU )
      {
        v25 = a1[4];
        v26 = a1[3];
        v27 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
        NewIrql = *((_BYTE *)a1 + 40);
        memset(&v52, 0, sizeof(v52));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v27 + 392), &v52);
        while ( *(_DWORD *)(v27 + 400) )
          ;
        *(_QWORD *)(v27 + 992) += (v25 - *(_QWORD *)(v27 + 992)) >> 3;
        if ( *(_QWORD *)(v27 + 984) <= v26 )
        {
          *(_BYTE *)(v27 + 1000) = NewIrql;
          *(_QWORD *)(v27 + 984) = v26;
        }
        KeReleaseInStackQueuedSpinLock(&v52);
        v2 = v58;
      }
    }
  }
  if ( (a1[2] & 4) != 0 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 128));
    v19 = IpNlpSetPathBandwidthInfo(a1 + 6, *(_QWORD *)(v1 + 144), &v56);
    if ( v2 >= 0 )
      v2 = v19;
    v58 = v2;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 128), v18);
    if ( v56 && !TcpipIsServerSKU )
    {
      v20 = *((_BYTE *)a1 + 64);
      v21 = a1[7];
      v22 = a1[6];
      v23 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v23 + 392), &LockHandle);
      while ( *(_DWORD *)(v23 + 400) )
        ;
      *(_QWORD *)(v23 + 968) += (v21 - *(_QWORD *)(v23 + 968)) >> 3;
      if ( *(_QWORD *)(v23 + 960) <= v22 )
      {
        *(_QWORD *)(v23 + 960) = v22;
        *(_BYTE *)(v23 + 976) = v20;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  v15 = v51 + 768;
  if ( (a1[2] & 8) != 0 )
  {
    memset(&v54, 0, sizeof(v54));
    RtlAcquireScalableWriteLock(v51 + 768, &v54);
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v54);
  }
  if ( (a1[2] & 0x10) != 0 )
  {
    memset(&v55, 0, sizeof(v55));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &v55);
    v37 = 0;
    if ( *(int *)(v15 + 8) >= 0 )
    {
      v38 = (_DWORD *)(v15 + 64);
      do
      {
        while ( *v38 )
          ;
        ++v37;
        v38 += 16;
      }
      while ( v37 <= *(_DWORD *)(v15 + 8) );
    }
    if ( a1[1] == *(_QWORD *)(v1 + 168) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v55);
  }
  if ( (a1[2] & 0x40) == 0 )
    return v58;
  v45 = *((_DWORD *)a1 + 25);
  memset(&v50, 0, sizeof(v50));
  if ( v45 )
  {
    if ( v45 != 1 )
      return (unsigned int)-1073741811;
    v46 = 0LL;
    if ( *(_QWORD *)(v1 + 176) )
    {
      RtlAcquireScalableWriteLock(v15, &v50);
      v47 = *(void **)(v1 + 176);
      if ( v47 )
      {
        *(_QWORD *)(v1 + 176) = 0LL;
        v46 = v47;
      }
      KeReleaseInStackQueuedSpinLock(&v50);
      if ( v46 )
        ExFreePoolWithTag(v46, 0x676E7049u);
    }
    return v58;
  }
  RtlAcquireScalableWriteLock(v15, &v50);
  v48 = *(void **)(v1 + 176);
  if ( v48 )
  {
LABEL_99:
    memmove(v48, (const void *)a1[11], *((unsigned __int8 *)a1 + 96));
    KeReleaseInStackQueuedSpinLock(&v50);
    return v58;
  }
  v48 = (void *)ExAllocatePool2(66LL, *((unsigned __int8 *)a1 + 96), 1735290953LL);
  if ( v48 )
  {
    *(_QWORD *)(v1 + 176) = v48;
    goto LABEL_99;
  }
  KeReleaseInStackQueuedSpinLock(&v50);
  v16 = -1073741801;
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v49,
      L"fast open cookie (IPNG)");
  return v16;
}
