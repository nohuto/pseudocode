/*
 * XREFs of IppEnumerateInterfaceAddresses
 * Callers:
 *     IpEnumerateAllUnicastAddresses
 *     IppEnumerateAllAddresses
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceLocalAddress
 *     IppFillMulticastAddressRod
 *     IppLeaveGroupAtFl
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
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
  __int64 v30; // rdx
  __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned int v33; // eax
  int v34; // eax
  unsigned int v35; // eax
  int v36; // eax
  int v37; // ebx
  int v38; // ecx
  _DWORD *v39; // rax
  __int64 v40; // r8
  int v41; // ecx
  __int64 v42; // rdx
  __int128 v43; // xmm0
  __int64 v44; // r8
  unsigned int v45; // eax
  int v46; // eax
  unsigned int v47; // ebx
  __int64 v49; // rdx
  unsigned int v50; // edx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  unsigned int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rbx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  char *v60; // rax
  int v61; // eax
  _QWORD *v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r8
  _DWORD *v65; // r10
  __int64 v66; // r8
  int DeleteCount; // [rsp+28h] [rbp-130h]
  size_t Size; // [rsp+70h] [rbp-E8h]
  unsigned int Sizea; // [rsp+70h] [rbp-E8h]
  unsigned int v70; // [rsp+78h] [rbp-E0h]
  _DWORD *v71; // [rsp+80h] [rbp-D8h]
  char *v72; // [rsp+80h] [rbp-D8h]
  _WORD *v73; // [rsp+88h] [rbp-D0h]
  __int64 v74; // [rsp+88h] [rbp-D0h]
  int v75; // [rsp+90h] [rbp-C8h]
  __int64 v77; // [rsp+98h] [rbp-C0h]
  __int64 v78; // [rsp+98h] [rbp-C0h]
  __int64 v79; // [rsp+A0h] [rbp-B8h]
  __int64 v80; // [rsp+B0h] [rbp-A8h]
  __int64 v81; // [rsp+B8h] [rbp-A0h]
  int *v82; // [rsp+C0h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE v83; // [rsp+C8h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-78h] BYREF
  PVOID RestartKey[2]; // [rsp+F8h] [rbp-60h] BYREF
  __int128 v86; // [rsp+108h] [rbp-50h] BYREF

  v5 = a1 + 392;
  v6 = *(_QWORD *)(a1 + 16);
  v79 = a4[2];
  v75 = *((_DWORD *)a4 + 22);
  v10 = *a4;
  *(_OWORD *)RestartKey = 0LL;
  v86 = 0LL;
  v82 = *(int **)(v10 + 32);
  v70 = 0;
  v11 = KfRaiseIrql(2u);
  memset(&v83, 0, sizeof(v83));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v83);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
  }
  v12 = *((_DWORD *)a2 + 4);
  if ( !v12 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    KeLowerIrql(v11);
    return v70;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v12, 'gnpI');
  if ( !Pool2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    v47 = -1073741670;
    KeLowerIrql(v11);
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v59,
        L"local address array (IPNG)");
    }
    return v47;
  }
  v14 = 0LL;
  do
  {
    if ( a2[1] )
    {
      v15 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
      {
        v15 = (PVOID *)*a2;
      }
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
      v74 = *((unsigned int *)*a2 + 20);
      v60 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      (PRTL_AVL_TABLE)*a2,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v86 - v74);
      v72 = v60;
      if ( !v60 )
      {
        break;
      }
      memmove(&v86, &v60[v74], Sizea);
      v15 = (PVOID *)(v72 - 32);
    }
    if ( !v15 )
    {
      break;
    }
    v16 = (__int64)*(v15 - 5);
    v17 = v15 - 9;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v16 + 20) == 64 )
    {
      v19 = LockArray_high & 0x3F;
    }
    else
    {
      v19 = LockArray_high % *(_DWORD *)(v16 + 20);
    }
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16 + (unsigned int)(*(_DWORD *)(v16 + 16) * v19)),
            2uLL) & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
    }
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
  {
    goto LABEL_50;
  }
  do
  {
    v23 = Pool2[v21];
    if ( v75 == v22 )
    {
      IppDereferenceLocalAddress(Pool2[v21]);
      v70 = 261;
      goto LABEL_48;
    }
    if ( a3 != 1 )
    {
      if ( a3 == 3 )
      {
        v54 = a4[7];
        v55 = a4[9];
        if ( v54 )
        {
          IppFillMulticastAddressRod(Pool2[v21], v54 + 12LL * v22);
        }
        if ( v55 )
        {
          *(_DWORD *)(v55 + 4LL * v22) = 0;
          *(_DWORD *)(v55 + 4LL * v22) = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
        }
      }
      goto LABEL_41;
    }
    v24 = a4[5];
    v25 = a4[7];
    v26 = a4[9];
    v81 = v25;
    Size = v26;
    if ( v24 )
    {
      v27 = (_DWORD *)(v23 + 180);
      v28 = v24 + 28LL * v22;
      v29 = *(_BYTE **)(v23 + 8);
      v30 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v31 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
      *(_OWORD *)v28 = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      v32 = (v30 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v30) >> 1)) >> 8;
      *(_DWORD *)(v28 + 24) = 0;
      v33 = *(_DWORD *)(v23 + 176);
      if ( v33 == -1 )
      {
LABEL_22:
        v34 = -1;
        goto LABEL_23;
      }
      v50 = v32 - *v27;
      if ( v50 >= v33 )
      {
        v51 = 0;
      }
      else
      {
        v51 = v33 - v50;
        if ( v51 == -1 )
        {
          goto LABEL_22;
        }
      }
      v34 = v51 >> 1;
LABEL_23:
      *(_DWORD *)v28 = v34;
      v35 = *(_DWORD *)(v23 + 172);
      if ( v35 == -1 )
      {
LABEL_24:
        v36 = -1;
LABEL_25:
        *(_DWORD *)(v28 + 4) = v36;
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
            v61 = *(_DWORD *)(v28 + 8);
            if ( !*(_DWORD *)(v31 + 19784) )
            {
              v61 = 4;
            }
            *(_DWORD *)(v28 + 8) = v61;
          }
        }
        else
        {
          v26 = Size;
        }
        goto LABEL_27;
      }
      v52 = v32 - *v27;
      if ( v52 >= v35 )
      {
        v53 = 0;
      }
      else
      {
        v53 = v35 - v52;
        if ( v53 == -1 )
        {
          goto LABEL_24;
        }
      }
      v36 = v53 >> 1;
      goto LABEL_25;
    }
LABEL_27:
    if ( v25 )
    {
      *(_QWORD *)(8LL * v22 + v25) = 0LL;
      v37 = 0;
      v77 = 8LL * v22;
      v71 = *(_DWORD **)(v23 + 8);
      v73 = **(_WORD ***)(v23 + 16);
      v80 = *(_QWORD *)(*(_QWORD *)v71 + 40LL);
      v38 = (*(__int64 (__fastcall **)(_WORD *, size_t))(v80 + 168))(v73, v26);
      if ( v38 != 14 )
      {
        if ( *(_WORD *)(v80 + 28) == 23 )
        {
          if ( *v73 || v73[1] || v73[2] || v73[3] || v73[4] || v73[5] || v73[6] || v73[7] != 256 )
          {
LABEL_31:
            if ( v38 <= 1 )
            {
              v39 = v71 + 2;
            }
            else if ( v38 >= 14 )
            {
              v39 = *(_DWORD **)v71;
            }
            else
            {
              v39 = &v71[v38 + 196];
            }
            v37 = *v39 & 0xFFFFFFF;
          }
        }
        else if ( *(_BYTE *)v73 != 127 )
        {
          goto LABEL_31;
        }
      }
      v40 = 8LL * v22;
      *(_DWORD *)(v77 + v81) = v37;
      v41 = *(_DWORD *)(v23 + 104);
      if ( v41 == 4 && !*(_DWORD *)(*(_QWORD *)(v23 + 8) + 40LL) )
      {
        v41 = 3;
      }
      *(_DWORD *)(v77 + v81 + 4) = v41;
      v26 = Size;
      goto LABEL_39;
    }
    v40 = 8LL * v22;
LABEL_39:
    if ( v26 )
    {
      *(_QWORD *)(v40 + v26) = 0LL;
      *(_QWORD *)(v40 + v26) = *(_QWORD *)(v23 + 64);
    }
LABEL_41:
    if ( v82 == &Ipv4Global )
    {
      v49 = 2LL * v22;
      *(_OWORD *)(v79 + 8 * v49) = 0LL;
      *(_DWORD *)(v79 + 8 * v49 + 8) = ***(_DWORD ***)(v23 + 16);
      *(_QWORD *)(v79 + 8 * v49) = v6;
    }
    else
    {
      v42 = v79 + 24LL * v22;
      *(_OWORD *)v42 = 0LL;
      *(_QWORD *)(v42 + 16) = 0LL;
      v43 = *(_OWORD *)**(_QWORD **)(v23 + 16);
      *(_QWORD *)v42 = v6;
      *(_OWORD *)(v42 + 8) = v43;
    }
    if ( *(_DWORD *)(v23 + 24) == 3 )
    {
      v56 = *(_QWORD *)(v23 + 8);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)(v56 + 152));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v56 + 392), &LockHandle);
      while ( *(_DWORD *)(v56 + 400) )
      {
        ;
      }
      v57 = *(_QWORD *)(v23 + 32);
      v58 = *(_QWORD *)(v23 + 8);
      v78 = v58;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v57
                                        + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        v62 = (_QWORD *)(v23 + 72);
        if ( (_QWORD *)*v62 != v62 )
        {
          IppDeleteAdaptiveTableEntry(v58 + 680, v62);
          IppLeaveGroupAtFl(v23, v63, v64);
          v58 = v78;
        }
        if ( (unk_1C0222705 & 1) != 0 )
        {
          v65 = *(_DWORD **)v58;
          v66 = *(_QWORD *)(*(_QWORD *)v58 + 40LL);
          if ( (int *)v66 == &Ipv4Global )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v58 + 412) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &IP_ADDRESS_DELETED_V1,
                v66,
                *(_DWORD *)(v58 + 8),
                *(const char **)(v66 + 8),
                DeleteCount,
                0,
                0LL,
                0,
                ***(_DWORD ***)(v23 + 16),
                0LL,
                4,
                *v65);
            }
          }
          else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v58 + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_ADDRESS_DELETED_V1,
              v66,
              *(_DWORD *)(v58 + 8),
              *(const char **)(v66 + 8),
              DeleteCount,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v66 + 16) + 6LL),
              0,
              **(_QWORD **)(v23 + 16),
              6,
              *v65);
          }
        }
        IppCleanupLocalAddress((PVOID)v23);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(int *)(v56 + 152) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 152), 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*(PIO_WORKITEM *)(v56 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v56);
      }
    }
    else
    {
      v44 = *(_QWORD *)(v23 + 32);
      v45 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(v44 + 20) == 64 )
      {
        v46 = v45 & 0x3F;
      }
      else
      {
        v46 = v45 % *(_DWORD *)(v44 + 20);
      }
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v44 + (unsigned int)(*(_DWORD *)(v44 + 16) * v46)),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v44 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v23);
      }
    }
    ++v22;
LABEL_48:
    v21 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v21 < (unsigned int)v14 );
  v20 = a5;
LABEL_50:
  *v20 = v22;
  ExFreePoolWithTag(Pool2, 'gnpI');
  return v70;
}
