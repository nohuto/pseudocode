/*
 * XREFs of IppDeleteSubInterface @ 0x1C00893C4
 * Callers:
 *     IpFlcDeleteSubInterface @ 0x1C0088FE0 (IpFlcDeleteSubInterface.c)
 *     IpFlcAddSubInterface @ 0x1C008EC00 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppDeleteMfes @ 0x1C0089564 (IppDeleteMfes.c)
 *     IppInterfaceBwPersistParameters @ 0x1C0089608 (IppInterfaceBwPersistParameters.c)
 *     IppGarbageCollectRoutes @ 0x1C0089A70 (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C0089BA8 (IppValidatePaths.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0089CEC (IppDeleteNeighborsUnderNSLock.c)
 *     IppRecomputeMetric @ 0x1C0091130 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD v8[2]; // [rsp+48h] [rbp+7h] BYREF
  int v9; // [rsp+58h] [rbp+17h]
  int v10; // [rsp+5Ch] [rbp+1Bh]
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+60h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+37h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v3 = *v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v11, 0, sizeof(v11));
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *((_DWORD *)v1 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v1 + 49, &LockHandle);
  while ( *((_DWORD *)v1 + 100) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v1 + 37, &v11);
  while ( *((_DWORD *)v1 + 76) )
    ;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || (v5 = *(_QWORD **)(a1 + 72), *v5 != a1 + 64) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*((_BYTE *)v1 + 409) & 0x20) != 0 )
    IppRecomputeMetric(v1);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*((_DWORD *)v1 + 10))-- == 1 )
  {
    v8[0] = 1LL;
    v9 = 4;
    v10 = 16;
    v8[1] = v1 + 5;
    IppNotifyInterfaceChange((_DWORD)v1, 1073746026, 0, (unsigned int)v8, 11);
    IppInterfaceBwPersistParameters(v1);
  }
  IppDeleteNeighborsUnderNSLock(v1, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v11);
  if ( (__int64 *)v1[46] == v1 + 46 )
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v3 + 40) + 112LL))(v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  return IppValidatePaths(v3);
}
