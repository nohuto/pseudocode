/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C004CF20
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C004C314 (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C004C860 (IpEnumerateAllUnicastAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C008A718 (IppLeaveGroupAtFl.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091410 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093990 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFillMulticastAddressRod @ 0x1C018B78C (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, PVOID *a2, int a3, __int64 *a4, unsigned int *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v10; // rax
  KIRQL v11; // r13
  unsigned int v12; // ebx
  _QWORD *Pool2; // r15
  __int64 v14; // rbp
  PVOID *v15; // rax
  __int64 v16; // r8
  PVOID *v17; // r9
  unsigned int LockArray_high; // eax
  int v19; // eax
  unsigned int *v20; // rbx
  __int64 v21; // r13
  unsigned int v22; // r14d
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // r9
  size_t v26; // rdx
  _DWORD *v27; // r10
  __int64 v28; // r8
  _BYTE *v29; // r11
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rbx
  unsigned __int64 v33; // rcx
  unsigned int v34; // eax
  int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  int v38; // ebx
  int v39; // ecx
  _DWORD *v40; // rax
  __int64 v41; // r8
  int v42; // ecx
  __int64 v43; // rdx
  __int128 v44; // xmm0
  __int64 v45; // r8
  unsigned int v46; // eax
  int v47; // eax
  unsigned int v48; // ebx
  __int64 v50; // rdx
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // r8
  char *v61; // rax
  int v62; // eax
  __int64 v63; // r8
  size_t Size; // [rsp+70h] [rbp-E8h]
  unsigned int Sizea; // [rsp+70h] [rbp-E8h]
  unsigned int v66; // [rsp+78h] [rbp-E0h]
  _DWORD *v67; // [rsp+80h] [rbp-D8h]
  char *v68; // [rsp+80h] [rbp-D8h]
  _WORD *v69; // [rsp+88h] [rbp-D0h]
  __int64 v70; // [rsp+88h] [rbp-D0h]
  int v71; // [rsp+90h] [rbp-C8h]
  __int64 v73; // [rsp+98h] [rbp-C0h]
  __int64 v74; // [rsp+98h] [rbp-C0h]
  __int64 v75; // [rsp+A0h] [rbp-B8h]
  __int64 v76; // [rsp+B0h] [rbp-A8h]
  __int64 v77; // [rsp+B8h] [rbp-A0h]
  int *v78; // [rsp+C0h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+C8h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-78h] BYREF
  PVOID RestartKey[2]; // [rsp+F8h] [rbp-60h] BYREF
  __int128 v82; // [rsp+108h] [rbp-50h] BYREF

  v5 = a1 + 392;
  v6 = *(_QWORD *)(a1 + 16);
  v75 = a4[2];
  v71 = *((_DWORD *)a4 + 22);
  v10 = *a4;
  *(_OWORD *)RestartKey = 0LL;
  v82 = 0LL;
  v78 = *(int **)(v10 + 32);
  v66 = 0;
  v11 = KfRaiseIrql(2u);
  memset(&v79, 0, sizeof(v79));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v79);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  v12 = *((_DWORD *)a2 + 4);
  if ( !v12 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    KeLowerIrql(v11);
    return v66;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL * v12, 1735290953LL);
  if ( !Pool2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    v48 = -1073741670;
    KeLowerIrql(v11);
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v60,
        L"local address array (IPNG)");
    return v48;
  }
  v14 = 0LL;
  do
  {
    if ( a2[1] )
    {
      v15 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v15 = (PVOID *)*a2;
      if ( v15 == a2 )
      {
        RestartKey[1] = 0LL;
        v15 = 0LL;
      }
      else
      {
        RestartKey[1] = *v15;
      }
    }
    else
    {
      Sizea = *((_DWORD *)*a2 + 22);
      v70 = *((unsigned int *)*a2 + 20);
      v61 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      (PRTL_AVL_TABLE)*a2,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v82 - v70);
      v68 = v61;
      if ( !v61 )
        break;
      memmove(&v82, &v61[v70], Sizea);
      v15 = (PVOID *)(v68 - 32);
    }
    if ( !v15 )
      break;
    v16 = (__int64)*(v15 - 5);
    v17 = v15 - 9;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v16 + 20) == 64 )
      v19 = LockArray_high & 0x3F;
    else
      v19 = LockArray_high % *(_DWORD *)(v16 + 20);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16 + (unsigned int)(*(_DWORD *)(v16 + 16) * v19)),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
    Pool2[v14] = v17;
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < v12 );
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  KeLowerIrql(v11);
  qsort(Pool2, (unsigned int)v14, 8uLL, IppAddressCompare);
  v20 = a5;
  v21 = 0LL;
  v22 = *a5;
  if ( !(_DWORD)v14 )
    goto LABEL_50;
  do
  {
    v23 = Pool2[v21];
    if ( v71 != v22 )
    {
      if ( a3 != 1 )
      {
        if ( a3 == 3 )
        {
          v55 = a4[7];
          v56 = a4[9];
          if ( v55 )
            IppFillMulticastAddressRod(Pool2[v21], v55 + 12LL * v22);
          if ( v56 )
          {
            *(_DWORD *)(v56 + 4LL * v22) = 0;
            *(_DWORD *)(v56 + 4LL * v22) = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
          }
        }
LABEL_41:
        if ( v78 == &Ipv4Global )
        {
          v50 = 2LL * v22;
          *(_OWORD *)(v75 + 8 * v50) = 0LL;
          *(_DWORD *)(v75 + 8 * v50 + 8) = ***(_DWORD ***)(v23 + 16);
          *(_QWORD *)(v75 + 8 * v50) = v6;
        }
        else
        {
          v43 = v75 + 24LL * v22;
          *(_OWORD *)v43 = 0LL;
          *(_QWORD *)(v43 + 16) = 0LL;
          v44 = *(_OWORD *)**(_QWORD **)(v23 + 16);
          *(_QWORD *)v43 = v6;
          *(_OWORD *)(v43 + 8) = v44;
        }
        if ( *(_DWORD *)(v23 + 24) != 3 )
        {
          v45 = *(_QWORD *)(v23 + 32);
          v46 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( *(_DWORD *)(v45 + 20) == 64 )
            v47 = v46 & 0x3F;
          else
            v47 = v46 % *(_DWORD *)(v45 + 20);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v45 + (unsigned int)(*(_DWORD *)(v45 + 16) * v47)),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress((PVOID)v23);
          }
LABEL_47:
          ++v22;
          goto LABEL_48;
        }
        v57 = *(_QWORD *)(v23 + 8);
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement((volatile signed __int32 *)(v57 + 152));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v57 + 392), &LockHandle);
        while ( *(_DWORD *)(v57 + 400) )
          ;
        v58 = *(_QWORD *)(v23 + 32);
        v59 = *(_QWORD *)(v23 + 8);
        v74 = v59;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v58
                                          + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
          || _InterlockedAdd64((volatile signed __int64 *)(v58 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
LABEL_81:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *(int *)(v57 + 152) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 152), 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v57 + 144),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v57);
          goto LABEL_47;
        }
        if ( *(_QWORD *)(v23 + 72) != v23 + 72 )
        {
          IppDeleteAdaptiveTableEntry(v59 + 680);
          IppLeaveGroupAtFl(v23);
          v59 = v74;
        }
        if ( (byte_1C0221745 & 1) != 0 )
        {
          v63 = *(_QWORD *)(*(_QWORD *)v59 + 40LL);
          if ( (int *)v63 == &Ipv4Global )
          {
            if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*(_BYTE *)(v59 + 412) & 2) == 0 )
              goto LABEL_117;
          }
          else if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*(_BYTE *)(v59 + 412) & 2) == 0 )
          {
            goto LABEL_117;
          }
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_ADDRESS_DELETED_V1,
            v63,
            *(_DWORD *)(v59 + 8),
            *(_QWORD *)(v63 + 8));
        }
LABEL_117:
        IppCleanupLocalAddress((PVOID)v23);
        goto LABEL_81;
      }
      v24 = a4[5];
      v25 = a4[7];
      v26 = a4[9];
      v77 = v25;
      Size = v26;
      if ( !v24 )
      {
LABEL_27:
        if ( !v25 )
        {
          v41 = 8LL * v22;
LABEL_39:
          if ( v26 )
          {
            *(_QWORD *)(v41 + v26) = 0LL;
            *(_QWORD *)(v41 + v26) = *(_QWORD *)(v23 + 64);
          }
          goto LABEL_41;
        }
        *(_QWORD *)(8LL * v22 + v25) = 0LL;
        v38 = 0;
        v73 = 8LL * v22;
        v67 = *(_DWORD **)(v23 + 8);
        v69 = **(_WORD ***)(v23 + 16);
        v76 = *(_QWORD *)(*(_QWORD *)v67 + 40LL);
        v39 = (*(__int64 (__fastcall **)(_WORD *, size_t))(v76 + 168))(v69, v26);
        if ( v39 != 14 )
        {
          if ( *(_WORD *)(v76 + 28) == 23 )
          {
            if ( *v69 || v69[1] || v69[2] || v69[3] || v69[4] || v69[5] || v69[6] || v69[7] != 256 )
            {
LABEL_31:
              if ( v39 <= 1 )
              {
                v40 = v67 + 2;
              }
              else if ( v39 >= 14 )
              {
                v40 = *(_DWORD **)v67;
              }
              else
              {
                v40 = &v67[v39 + 196];
              }
              v38 = *v40 & 0xFFFFFFF;
            }
          }
          else if ( *(_BYTE *)v69 != 127 )
          {
            goto LABEL_31;
          }
        }
        v41 = 8LL * v22;
        *(_DWORD *)(v73 + v77) = v38;
        v42 = *(_DWORD *)(v23 + 104);
        if ( v42 == 4 && !*(_DWORD *)(*(_QWORD *)(v23 + 8) + 40LL) )
          v42 = 3;
        *(_DWORD *)(v73 + v77 + 4) = v42;
        v26 = Size;
        goto LABEL_39;
      }
      v27 = (_DWORD *)(v23 + 180);
      v28 = v24 + 28LL * v22;
      v29 = *(_BYTE **)(v23 + 8);
      v30 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v32 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      *(_OWORD *)v28 = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      v33 = (v31 + ((v30 - v31) >> 1)) >> 8;
      *(_DWORD *)(v28 + 24) = 0;
      v34 = *(_DWORD *)(v23 + 176);
      if ( v34 == -1 )
        goto LABEL_22;
      v51 = v33 - *v27;
      if ( v51 >= v34 )
      {
        v52 = 0;
      }
      else
      {
        v52 = v34 - v51;
        if ( v52 == -1 )
        {
LABEL_22:
          v35 = -1;
          goto LABEL_23;
        }
      }
      v35 = v52 >> 1;
LABEL_23:
      *(_DWORD *)v28 = v35;
      v36 = *(_DWORD *)(v23 + 172);
      if ( v36 == -1 )
      {
LABEL_24:
        v37 = -1;
LABEL_25:
        *(_DWORD *)(v28 + 4) = v37;
        *(_DWORD *)(v28 + 8) = (int)(*(_DWORD *)(v23 + 60) << 24) >> 28;
        *(_DWORD *)(v28 + 12) = (int)(*(_DWORD *)(v23 + 60) << 28) >> 28;
        *(_BYTE *)(v28 + 16) = *(_BYTE *)(v23 + 188);
        *(_BYTE *)(v28 + 17) = *(_BYTE *)(v23 + 56) & 1;
        *(_DWORD *)(v28 + 20) = *(_DWORD *)(v23 + 200);
        *(_BYTE *)(v28 + 24) = *(_BYTE *)(v23 + 56) >> 7;
        *(_BYTE *)(v28 + 25) = *(_BYTE *)(v23 + 138);
        if ( *(_BYTE *)(v23 + 60) == 21
          && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194) )
        {
          v26 = Size;
          if ( (v29[409] & 8) == 0 )
          {
            v62 = *(_DWORD *)(v28 + 8);
            if ( !*(_DWORD *)(v32 + 19784) )
              v62 = 4;
            *(_DWORD *)(v28 + 8) = v62;
          }
        }
        else
        {
          v26 = Size;
        }
        goto LABEL_27;
      }
      v53 = v33 - *v27;
      if ( v53 >= v36 )
      {
        v54 = 0;
      }
      else
      {
        v54 = v36 - v53;
        if ( v54 == -1 )
          goto LABEL_24;
      }
      v37 = v54 >> 1;
      goto LABEL_25;
    }
    IppDereferenceLocalAddress(Pool2[v21]);
    v66 = 261;
LABEL_48:
    v21 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v21 < (unsigned int)v14 );
  v20 = a5;
LABEL_50:
  *v20 = v22;
  ExFreePoolWithTag(Pool2, 0x676E7049u);
  return v66;
}
