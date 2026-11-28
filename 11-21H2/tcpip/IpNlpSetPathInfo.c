/*
 * XREFs of IpNlpSetPathInfo @ 0x1C00759A0
 * Callers:
 *     InetSetPathBHConfirmationAf @ 0x1C001CF08 (InetSetPathBHConfirmationAf.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpBwUpdateEre @ 0x1C0072670 (TcpBwUpdateEre.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     InetEnablePathBandwidthAf @ 0x1C008BF78 (InetEnablePathBandwidthAf.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00B2664 (InetSetPathConnectionFailedAf.c)
 * Callees:
 *     IpNlpSetPathBandwidthInfo @ 0x1C0072C0C (IpNlpSetPathBandwidthInfo.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C01749D8 (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0177ED0 (IppRemoveBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 **a1)
{
  KSPIN_LOCK *v1; // rsi
  unsigned int v2; // r12d
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r8
  int v11; // ecx
  int v12; // edi
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rbx
  KIRQL v19; // bl
  unsigned int v20; // eax
  __int64 *v21; // rbx
  unsigned __int64 v22; // r15
  KSPIN_LOCK v23; // rax
  __int64 v24; // rdi
  KIRQL v25; // bl
  __int64 *v26; // rbx
  unsigned __int64 v27; // r15
  __int64 v28; // rdi
  unsigned int v29; // r15d
  unsigned int v30; // r12d
  KIRQL v31; // r13
  _DWORD *v32; // rax
  __int64 Pool2; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  _DWORD *v36; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  int v40; // edi
  _DWORD *v41; // rax
  bool v42; // zf
  _DWORD *v43; // rax
  int v44; // edx
  _DWORD *v45; // rcx
  int v46; // ecx
  void *v47; // rdi
  void *v48; // rax
  void *v49; // rax
  __int64 v50; // r8
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+20h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+38h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+80h] [rbp-9h] BYREF
  char v56; // [rsp+F0h] [rbp+67h] BYREF
  unsigned int v57; // [rsp+F8h] [rbp+6Fh]
  __int64 v58; // [rsp+108h] [rbp+7Fh]

  v1 = (KSPIN_LOCK *)*a1;
  v2 = 0;
  v57 = 0;
  v56 = 0;
  v58 = **(_QWORD **)(*v1 + 8);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *((_DWORD *)a1 + 4);
  v6 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (v5 & 1) != 0 )
  {
    v7 = *((_DWORD *)a1 + 5);
    v8 = KeAcquireSpinLockRaiseToDpc(v1 + 13);
    v9 = *((_DWORD *)v1 + 30);
    v10 = v8;
    if ( (unsigned int)(v6 - v9) <= 0x3C && v9 )
    {
      v11 = *((_DWORD *)v1 + 28);
      v12 = v7 - v11;
      v13 = *((_DWORD *)v1 + 29);
      v14 = v11 + (v12 >> 3);
      v15 = -v12;
      *((_DWORD *)v1 + 28) = v14;
      if ( v12 >= 0 )
        v15 = v12;
      *((_DWORD *)v1 + 29) = v13 + (v15 >> 2) - (v13 >> 2);
    }
    else
    {
      *((_DWORD *)v1 + 28) = v7;
      *((_DWORD *)v1 + 29) = v7 >> 1;
    }
    if ( !(_DWORD)v6 )
      LODWORD(v6) = 1;
    *((_DWORD *)v1 + 30) = v6;
    KeReleaseSpinLock(v1 + 13, v10);
    v5 = *((_DWORD *)a1 + 4);
  }
  if ( (v5 & 0x20) != 0 )
  {
    v29 = *((_DWORD *)a1 + 18);
    v30 = *((_DWORD *)a1 + 19);
    if ( __PAIR64__(v30, v29) == -1LL )
    {
      v40 = 0;
      goto LABEL_45;
    }
    v31 = KeAcquireSpinLockRaiseToDpc(v1 + 16);
    if ( v29 == 1 )
    {
      v32 = (_DWORD *)v1[17];
      if ( v32 )
      {
        ++*v32;
      }
      else
      {
        Pool2 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
        v1[17] = Pool2;
        if ( !Pool2 )
        {
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v34,
              L"path bandwidth direction (IPNG)");
          KeReleaseSpinLock(v1 + 16, v31);
          v40 = -1073741801;
          goto LABEL_45;
        }
        _InterlockedAdd((volatile signed __int32 *)v1 + 20, 1u);
        v35 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *((_DWORD *)v1 + 21) = (v35 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v35) >> 1)) >> 8;
        *(_DWORD *)v1[17] = 1;
        _InterlockedAdd((volatile signed __int32 *)v1 + 7, 1u);
      }
    }
    else if ( !v29 )
    {
      v41 = (_DWORD *)v1[17];
      if ( v41 )
      {
        v42 = (*v41)-- == 1;
        if ( v42 )
        {
          ExFreePoolWithTag((PVOID)v1[17], 0);
          v1[17] = 0LL;
          *((_DWORD *)v1 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*((_DWORD *)v1 + 20) )
            goto LABEL_81;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 20, 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive((PSLIST_ENTRY)v1);
        }
      }
    }
    if ( v30 == 1 )
    {
      v36 = (_DWORD *)v1[18];
      if ( v36 )
      {
        ++*v36;
      }
      else
      {
        v37 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
        v1[18] = v37;
        if ( !v37 )
        {
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v38,
              L"path bandwidth direction (IPNG)");
          v40 = -1073741801;
          if ( v29 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock((PSLIST_ENTRY)v1);
          }
          else if ( !v29 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 17);
          }
          goto LABEL_44;
        }
        _InterlockedIncrement((volatile signed __int32 *)v1 + 20);
        v39 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *((_DWORD *)v1 + 21) = (v39 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v39) >> 1)) >> 8;
        *(_DWORD *)v1[18] = 1;
        _InterlockedIncrement((volatile signed __int32 *)v1 + 7);
      }
      v40 = 0;
LABEL_44:
      KeReleaseSpinLock(v1 + 16, v31);
LABEL_45:
      v5 = *((_DWORD *)a1 + 4);
      v2 = v57;
      *((_DWORD *)a1 + 20) = v40;
      goto LABEL_11;
    }
    v40 = 0;
    if ( v30 )
      goto LABEL_44;
    v43 = (_DWORD *)v1[18];
    if ( !v43 )
      goto LABEL_44;
    v42 = (*v43)-- == 1;
    if ( !v42 )
      goto LABEL_44;
    ExFreePoolWithTag((PVOID)v1[18], 0);
    v1[18] = 0LL;
    *((_DWORD *)v1 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *((_DWORD *)v1 + 20) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 20, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((PSLIST_ENTRY)v1);
      goto LABEL_44;
    }
LABEL_81:
    KeBugCheck(0x1Cu);
  }
LABEL_11:
  if ( (v5 & 2) != 0 )
  {
    v25 = KeAcquireSpinLockRaiseToDpc(v1 + 16);
    v2 = IpNlpSetPathBandwidthInfo((__int64 *)a1 + 3, v1[17], &v56);
    KeReleaseSpinLock(v1 + 16, v25);
    if ( v56 )
    {
      if ( !TcpipIsServerSKU )
      {
        v26 = a1[4];
        v27 = (unsigned __int64)a1[3];
        v28 = *(_QWORD *)(*v1 + 8);
        LOBYTE(v57) = *((_BYTE *)a1 + 40);
        memset(&v52, 0, sizeof(v52));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v28 + 392), &v52);
        while ( *(_DWORD *)(v28 + 400) )
          ;
        *(_QWORD *)(v28 + 984) += ((__int64)v26 - *(_QWORD *)(v28 + 984)) >> 3;
        if ( *(_QWORD *)(v28 + 976) <= v27 )
        {
          *(_BYTE *)(v28 + 992) = v57;
          *(_QWORD *)(v28 + 976) = v27;
        }
        KeReleaseInStackQueuedSpinLock(&v52);
      }
    }
  }
  if ( ((_DWORD)a1[2] & 4) != 0 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc(v1 + 16);
    v20 = IpNlpSetPathBandwidthInfo((__int64 *)a1 + 6, v1[18], &v56);
    if ( (v2 & 0x80000000) == 0 )
      v2 = v20;
    KeReleaseSpinLock(v1 + 16, v19);
    if ( v56 && !TcpipIsServerSKU )
    {
      v21 = a1[7];
      v22 = (unsigned __int64)a1[6];
      v56 = *((_BYTE *)a1 + 64);
      v23 = *v1;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v24 = *(_QWORD *)(v23 + 8);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v24 + 392), &LockHandle);
      while ( *(_DWORD *)(v24 + 400) )
        ;
      *(_QWORD *)(v24 + 960) += ((__int64)v21 - *(_QWORD *)(v24 + 960)) >> 3;
      if ( *(_QWORD *)(v24 + 952) <= v22 )
      {
        *(_BYTE *)(v24 + 968) = v56;
        *(_QWORD *)(v24 + 952) = v22;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  v16 = *((_DWORD *)a1 + 4);
  v17 = v58 + 768;
  if ( (v16 & 8) != 0 )
  {
    memset(&v54, 0, sizeof(v54));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v58 + 768), &v54);
    v44 = 0;
    if ( *(int *)(v17 + 8) >= 0 )
    {
      v45 = (_DWORD *)(v17 + 64);
      do
      {
        while ( *v45 )
          ;
        ++v44;
        v45 += 16;
      }
      while ( v44 <= *(_DWORD *)(v17 + 8) );
    }
    if ( a1[1] == (__int64 *)v1[21] )
      *((_BYTE *)v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v54);
    v16 = *((_DWORD *)a1 + 4);
  }
  if ( (v16 & 0x10) != 0 )
  {
    memset(&v55, 0, sizeof(v55));
    RtlAcquireScalableWriteLock(v17, &v55);
    if ( a1[1] == (__int64 *)v1[21] )
      *((_BYTE *)v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v55);
    v16 = *((_DWORD *)a1 + 4);
  }
  if ( (v16 & 0x40) != 0 )
  {
    v46 = *((_DWORD *)a1 + 25);
    memset(&v51, 0, sizeof(v51));
    if ( v46 )
    {
      if ( v46 == 1 )
      {
        v47 = 0LL;
        if ( v1[22] )
        {
          RtlAcquireScalableWriteLock(v17, &v51);
          v48 = (void *)v1[22];
          if ( v48 )
          {
            v1[22] = 0LL;
            v47 = v48;
          }
          KeReleaseInStackQueuedSpinLock(&v51);
          if ( v47 )
            ExFreePoolWithTag(v47, 0x676E7049u);
        }
      }
      else
      {
        return (unsigned int)-1073741811;
      }
      return v2;
    }
    RtlAcquireScalableWriteLock(v17, &v51);
    v49 = (void *)v1[22];
    if ( !v49 )
    {
      v49 = (void *)ExAllocatePool2(66LL, *((unsigned __int8 *)a1 + 96), 1735290953LL);
      if ( !v49 )
      {
        KeReleaseInStackQueuedSpinLock(&v51);
        v2 = -1073741801;
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v50,
            L"fast open cookie (IPNG)");
        return v2;
      }
      v1[22] = (KSPIN_LOCK)v49;
    }
    memmove(v49, a1[11], *((unsigned __int8 *)a1 + 96));
    KeReleaseInStackQueuedSpinLock(&v51);
  }
  return v2;
}
