/*
 * XREFs of IpFlcDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupIpsServiceChain
 *     IppDeleteMfes
 *     IppDeleteSitePrefixes
 *     IppDereferenceInterface
 *     IppFlushDropQueue
 *     IppGarbageCollectPaths
 *     IppGarbageCollectRoutes
 *     IppNotifyInterfaceChange
 *     IppNotifyInterfaceChangeToNlClients
 *     IppReassemblyInterfaceCleanup
 *     IppRemoveCompartment
 *     IppResetAllMulticastGroups
 *     IppSetOffloadEncapsulation
 *     IppUnAddressInterfaceUnderLock
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v10; // rdx
  char v11; // cl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE v14; // [rsp+60h] [rbp+Fh] BYREF
  _KLOCK_QUEUE_HANDLE v15; // [rsp+78h] [rbp+27h] BYREF
  _KLOCK_QUEUE_HANDLE v16; // [rsp+90h] [rbp+3Fh] BYREF

  v1 = a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  v3 = *(_QWORD *)v1;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  }
  *(_QWORD *)(v1 + 136) = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19864), &LockHandle);
  while ( *(_DWORD *)(v4 + 19872) )
  {
    ;
  }
  v5 = *(_QWORD *)(v1 + 160);
  if ( *(_QWORD *)(v5 + 8) != v1 + 160 )
  {
    goto LABEL_24;
  }
  v6 = *(_QWORD **)(v1 + 168);
  if ( *v6 != v1 + 160 )
  {
    goto LABEL_24;
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 19896);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19848), &v16);
  while ( *(_DWORD *)(v4 + 19856) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 144), &LockHandle);
  while ( *(_DWORD *)(v3 + 152) )
  {
    ;
  }
  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &v15);
  while ( *(_DWORD *)(v1 + 400) )
  {
    ;
  }
  *(_BYTE *)(v1 + 408) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  KeReleaseInStackQueuedSpinLock(&v15);
  v7 = *(_QWORD *)(v1 + 176);
  if ( *(_QWORD *)(v7 + 8) != v1 + 176 || (v8 = *(_QWORD **)(v1 + 184), *v8 != v1 + 176) )
  {
LABEL_24:
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  if ( (*(_DWORD *)(v3 + 176))-- == 1 )
  {
    IppRemoveCompartment((_QWORD *)v3);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v16);
  IppCleanupIpsServiceChain(v1, v4);
  IppDeleteMfes(v3, v1, 0LL);
  v10 = *(_QWORD **)(v1 + 328);
  *(_QWORD *)(v1 + 328) = 0LL;
  if ( v10 )
  {
    IppFlushDropQueue(*(int **)(*(_QWORD *)v1 + 40LL), v10, 0);
  }
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v1, 2);
  IppReassemblyInterfaceCleanup((_LIST_ENTRY *)v1);
  memset(&v14, 0, sizeof(v14));
  RtlAcquireWriteLock(v1 + 392, &v14);
  v11 = *(_BYTE *)(v1 + 410);
  *(_BYTE *)(v1 + 410) = v11 | 0x40;
  if ( (v11 & 0x10) == 0 || (v11 & 0x20) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&v14);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v14);
    IppSetOffloadEncapsulation(v1, 2);
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)v1, 2);
  IppNotifyInterfaceChange(v1, 0, 2, 0LL, 1);
  IppDereferenceInterface((PVOID)v1);
  return 259LL;
}
