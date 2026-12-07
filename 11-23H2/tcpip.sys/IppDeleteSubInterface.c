/*
 * XREFs of IppDeleteSubInterface
 * Callers:
 *     IpFlcAddSubInterface
 *     IpFlcDeleteSubInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDeleteMfes
 *     IppDeleteNeighborsUnderNSLock
 *     IppGarbageCollectRoutes
 *     IppInterfaceBwPersistParameters
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppValidatePaths
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD v7[2]; // [rsp+48h] [rbp+7h] BYREF
  int v8; // [rsp+58h] [rbp+17h]
  int v9; // [rsp+5Ch] [rbp+1Bh]
  _KLOCK_QUEUE_HANDLE v10; // [rsp+60h] [rbp+1Fh] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+37h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v10, 0, sizeof(v10));
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 296), &v10);
  while ( *(_DWORD *)(v1 + 304) )
  {
    ;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || (v5 = *(_QWORD **)(a1 + 72), *v5 != a1 + 64) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v1 + 409) & 0x20) != 0 )
  {
    IppRecomputeMetric(v1);
  }
  if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(v1 + 40))-- == 1 )
  {
    v7[0] = 1LL;
    v8 = 4;
    v9 = 16;
    v7[1] = v1 + 40;
    IppNotifyInterfaceChange(v1, 1073746026, 0, (__int64)v7, 11);
    IppInterfaceBwPersistParameters(v1);
  }
  IppDeleteNeighborsUnderNSLock((_QWORD *)v1, (_LIST_ENTRY *)a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
  if ( *(_QWORD *)(v1 + 368) == v1 + 368 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 40) + 112LL))(v1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, (__int64 *)a1);
  IppGarbageCollectRoutes(v3);
  IppValidatePaths((_RTL_DYNAMIC_HASH_TABLE *)v3);
}
