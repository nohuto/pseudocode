/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C00B4944
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00B35A4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFreeFlatAddressSet @ 0x1C00B4C88 (IppFreeFlatAddressSet.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(
        volatile signed __int32 *a1,
        volatile signed __int32 *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  unsigned int v4; // edi
  volatile signed __int32 *v5; // r13
  volatile signed __int32 *i; // r15
  volatile signed __int32 *v8; // rbx
  KIRQL v9; // si
  volatile signed __int32 *v10; // rax
  PRTL_AVL_TABLE *v11; // r15
  __int64 Pool2; // rsi
  __int64 v13; // rax
  __int64 *v14; // rax
  PVOID *v15; // rcx
  PVOID *v16; // rax
  PVOID *v17; // r8
  volatile signed __int64 *v18; // r9
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // r14
  char *v22; // rax
  char *v23; // r14
  __int64 v24; // r8
  KIRQL NewIrql; // [rsp+40h] [rbp-79h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-79h]
  int v27; // [rsp+44h] [rbp-75h]
  unsigned int Size; // [rsp+48h] [rbp-71h]
  __int64 AllocateRoutine_low; // [rsp+50h] [rbp-69h]
  __int64 Buf2; // [rsp+58h] [rbp-61h] BYREF
  volatile signed __int32 *v31; // [rsp+60h] [rbp-59h]
  _DWORD *v32; // [rsp+68h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+88h] [rbp-31h] BYREF
  PVOID RestartKey[2]; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-9h] BYREF

  v4 = 0;
  v32 = a4;
  v31 = a1;
  v5 = a2;
  v27 = 0;
  if ( !a2 )
    v5 = a1;
  a3[1] = a3;
  *a3 = a3;
  for ( i = a1; ; v5 = i )
  {
    v8 = 0LL;
    v9 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v5 + 36);
    v10 = (volatile signed __int32 *)*((_QWORD *)v5 + 20);
    if ( v10 != v5 + 40 )
    {
      v8 = v10 - 44;
      _InterlockedIncrement(v10 - 6);
    }
    _InterlockedDecrement(v5 + 38);
    KeLowerIrql(v9);
    if ( v8 )
      break;
LABEL_41:
    if ( v5 == i )
    {
      *v32 = v27;
      return v4;
    }
  }
LABEL_7:
  v11 = (PRTL_AVL_TABLE *)(v8 + 152);
  *(_OWORD *)RestartKey = 0LL;
  Pool2 = 0LL;
  v36 = 0LL;
  Buf2 = *((_QWORD *)v8 + 2);
  NewIrql = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v8 + 100);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 49) )
  {
    _InterlockedDecrement(v8 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 49, &LockHandle);
    _InterlockedIncrement(v8 + 100);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = *((unsigned int *)v8 + 150);
  if ( !(_DWORD)v13 )
    goto LABEL_27;
  Pool2 = ExAllocatePool2(64LL, 8 * v13 + 24, 1935765577LL);
  if ( Pool2 )
  {
    v14 = (__int64 *)a3[1];
    if ( (_QWORD *)*v14 != a3 )
      __fastfail(3u);
    *(_QWORD *)Pool2 = a3;
    *(_QWORD *)(Pool2 + 8) = v14;
    *v14 = Pool2;
    a3[1] = Pool2;
    while ( 1 )
    {
      if ( *((_QWORD *)v8 + 77) )
      {
        v15 = (PVOID *)RestartKey[1];
        if ( !RestartKey[1] )
          v15 = (PVOID *)*v11;
        if ( v15 == (PVOID *)v11 )
          RestartKey[1] = 0LL;
        else
          RestartKey[1] = *v15;
        v16 = 0LL;
        if ( v15 != (PVOID *)v11 )
          v16 = v15;
      }
      else
      {
        Size = (unsigned int)(*v11)->FreeRoutine;
        AllocateRoutine_low = LODWORD((*v11)->AllocateRoutine);
        v22 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v11,
                        0LL,
                        0LL,
                        1u,
                        &RestartKey[1],
                        (PULONG)RestartKey,
                        (char *)&v36 - AllocateRoutine_low);
        v23 = v22;
        if ( !v22 )
        {
LABEL_26:
          v27 += *(_DWORD *)(Pool2 + 16);
LABEL_27:
          _InterlockedDecrement(v8 + 100);
          KeLowerIrql(NewIrql);
          if ( *((int *)v8 + 38) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v8 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
          v8 = 0LL;
          NewIrqla = KfRaiseIrql(2u);
          memset(&v34, 0, sizeof(v34));
          _InterlockedIncrement(v5 + 38);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 18) )
          {
            _InterlockedDecrement(v5 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 18, &v34);
            _InterlockedIncrement(v5 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
          }
          v19 = v5 + 40;
          v20 = (volatile signed __int32 *)*((_QWORD *)v5 + 20);
          while ( v20 != v19 )
          {
            if ( memcmp((const void *)(v20 - 40), &Buf2, 8uLL) > 0 )
            {
              v8 = v20 - 44;
              _InterlockedIncrement(v20 - 6);
              break;
            }
            v20 = *(volatile signed __int32 **)v20;
            v19 = v5 + 40;
          }
          _InterlockedDecrement(v5 + 38);
          KeLowerIrql(NewIrqla);
          if ( Pool2 )
            qsort((void *)(Pool2 + 24), *(unsigned int *)(Pool2 + 16), 8uLL, QSortLocalAddrCompProc);
          if ( !v8 )
          {
            i = v31;
            goto LABEL_41;
          }
          goto LABEL_7;
        }
        memmove(&v36, &v22[AllocateRoutine_low], Size);
        v16 = (PVOID *)(v23 - 32);
      }
      if ( !v16 )
        goto LABEL_26;
      v17 = v16 - 9;
      if ( *((int *)v16 + 8) >= 3 && ((_BYTE)v17[7] & 1) == 0 )
      {
        v18 = (volatile signed __int64 *)v17[4];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*v18
                                          + (unsigned int)(*((_DWORD *)v18 + 4)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v18 + 5)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64(v18 + 3, 2uLL);
        *(_QWORD *)(Pool2 + 8LL * (unsigned int)(*(_DWORD *)(Pool2 + 16))++ + 24) = v17;
      }
    }
  }
  v4 = -1073741670;
  _InterlockedDecrement(v8 + 100);
  KeLowerIrql(NewIrql);
  IppDereferenceInterface((PVOID)v8);
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v24, L"NLA set (IPNG)");
  IppFreeFlatAddressSet(a3);
  return v4;
}
