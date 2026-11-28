/*
 * XREFs of ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x1C0001340 (-PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z.c)
 *     PmUpdateOffline @ 0x1C000916C (PmUpdateOffline.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B8E0 (_guard_dispatch_icall_nop.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C000E7A8 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v4; // r14
  volatile signed __int64 *v5; // r13
  __int64 v6; // rsi
  char v7; // di
  __int64 v8; // r15
  ULONG64 v9; // rbx
  unsigned __int64 v10; // rdi
  struct _DISK_POWER_CONTEXT *v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  void (__fastcall **v14)(__int64, _QWORD, struct _IRP *); // rax
  int v15; // eax
  __int64 result; // rax
  char v17; // di
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // cl
  char v21; // cl
  void (__fastcall *v22)(__int64, _QWORD, struct _IRP *); // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rdx
  KIRQL v27; // r10
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF
  __int64 v29; // [rsp+68h] [rbp+10h]
  void *v30; // [rsp+70h] [rbp+18h]

  v30 = a3;
  v4 = *((_QWORD *)a1 + 8);
  v5 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v29 = *((_QWORD *)PmControlObject + 8);
  if ( *((_BYTE *)a2 + 65) )
    *(_BYTE *)(v6 + 3) |= 1u;
  v7 = *(_BYTE *)(v6 + 1);
  v8 = *(_QWORD *)(v4 + 720);
  QpcTimeStamp = 0LL;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *(_QWORD *)(v6 + 8) = v9 - *(_QWORD *)(v6 + 8);
  if ( (v7 & 1) != 0 && v8 )
  {
    v17 = v7 & 2;
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v9;
    if ( v17 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v9;
    v18 = 0xFFFFFFFF00000000uLL;
    if ( v17 )
      v18 = 0xFFFFFFFE00000000uLL;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v18 | 0xFFFFFFFF);
    v19 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
    if ( v19 )
    {
      v20 = **((_BYTE **)a2 + 23);
      switch ( v20 )
      {
        case 3:
          *(_QWORD *)v19 += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v19 + 48);
          *(_QWORD *)(v19 + 16) += *(_QWORD *)(v6 + 8);
          break;
        case 4:
          *(_QWORD *)(v19 + 8) += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v19 + 52);
          *(_QWORD *)(v19 + 24) += *(_QWORD *)(v6 + 8);
          break;
        case 9:
          ++*(_DWORD *)(v19 + 56);
          *(_QWORD *)(v19 + 32) += *(_QWORD *)(v6 + 8);
          break;
      }
      if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
        ++*(_DWORD *)(v19 + 60);
      if ( v17 )
      {
        v21 = **((_BYTE **)a2 + 23);
        switch ( v21 )
        {
          case 3:
            *(_QWORD *)(v19 + 64) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v19 + 112);
            *(_QWORD *)(v19 + 80) += *(_QWORD *)(v6 + 8);
            break;
          case 4:
            *(_QWORD *)(v19 + 72) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v19 + 116);
            *(_QWORD *)(v19 + 88) += *(_QWORD *)(v6 + 8);
            break;
          case 9:
            ++*(_DWORD *)(v19 + 120);
            *(_QWORD *)(v19 + 96) += *(_QWORD *)(v6 + 8);
            break;
        }
        if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
          ++*(_DWORD *)(v19 + 124);
      }
    }
  }
  v10 = *(_QWORD *)(v6 + 8);
  v11 = *(struct _DISK_POWER_CONTEXT **)(v4 + 1144);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v11 )
    PmUpdateIoPower(v11, a2, v9, v10);
  if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
  {
    switch ( *(_BYTE *)v6 )
    {
      case 3:
        v5 = (volatile signed __int64 *)(v4 + 792);
        break;
      case 4:
        v5 = (volatile signed __int64 *)(v4 + 800);
        break;
      case 9:
        v5 = (volatile signed __int64 *)(v4 + 808);
        break;
    }
    v12 = *v5;
    v13 = *(_QWORD *)(v6 + 8);
    if ( v13 > *v5 )
    {
      do
      {
        v24 = v12;
        v12 = _InterlockedCompareExchange64(v5, v13, v12);
        if ( v12 == v24 )
          break;
        v13 = *(_QWORD *)(v6 + 8);
      }
      while ( v13 > v12 );
    }
  }
  v14 = *(void (__fastcall ***)(__int64, _QWORD, struct _IRP *))(v4 + 712);
  if ( v14 && *v14 )
  {
    v22 = *v14;
    v23 = (unsigned int)v30;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 + 8) * *(_QWORD *)(v29 + 424) / 10000000LL;
    v22(v23, *(unsigned int *)(v4 + 168), a2);
  }
  v15 = *((_DWORD *)a2 + 12);
  if ( v15 > -1073740642 )
    return 0LL;
  switch ( v15 )
  {
    case -2147483626:
      PmPropagateVerify((struct _DEVICE_EXTENSION *)v4);
      return 0LL;
    case -1073740703:
      v25 = 5LL;
      break;
    case -1073740693:
      v25 = 6LL;
      break;
    case -1073740692:
      v25 = 7LL;
      break;
    case -1073740642:
      v25 = 8LL;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v4 + 516) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 884), 1, 0) )
    {
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 112));
      LOBYTE(v26) = 1;
      PmUpdateOffline(v4, v26);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 112), v27);
      _InterlockedExchange((volatile __int32 *)(v4 + 520), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 888), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v25);
    }
    return 0LL;
  }
  return result;
}
