/*
 * XREFs of IpFlcDeleteInterface @ 0x1C00888A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C004CEF0 (RtlAcquireWriteLock.c)
 *     IppDeleteSitePrefixes @ 0x1C0088BA8 (IppDeleteSitePrefixes.c)
 *     IppDeleteMfes @ 0x1C0088DE4 (IppDeleteMfes.c)
 *     IppCleanupIpsServiceChain @ 0x1C0088F28 (IppCleanupIpsServiceChain.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C0089000 (IppReassemblyInterfaceCleanup.c)
 *     IppResetAllMulticastGroups @ 0x1C00890D0 (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00891F4 (IppUnAddressInterfaceUnderLock.c)
 *     IppGarbageCollectRoutes @ 0x1C00892F0 (IppGarbageCollectRoutes.c)
 *     IppGarbageCollectPaths @ 0x1C00896E4 (IppGarbageCollectPaths.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008D938 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppSetOffloadEncapsulation @ 0x1C0090348 (IppSetOffloadEncapsulation.c)
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0143B74 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppFlushDropQueue @ 0x1C0180A74 (IppFlushDropQueue.c)
 *     IppRemoveCompartment @ 0x1C018A4D8 (IppRemoveCompartment.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  _QWORD *v1; // rbx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rsi
  _QWORD **v5; // rdx
  void **v6; // rcx
  _QWORD **v7; // rdx
  void **v8; // rcx
  __int64 v10; // rdx
  char v11; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+60h] [rbp+Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+78h] [rbp+27h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+90h] [rbp+3Fh] BYREF

  v1 = (_QWORD *)a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  v3 = (KSPIN_LOCK *)*v1;
  v4 = *(_QWORD *)(v1[15] + 56LL);
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v1 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  v1[17] = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19864), &LockHandle);
  while ( *(_DWORD *)(v4 + 19872) )
    ;
  v5 = (_QWORD **)v1[20];
  if ( v5[1] != v1 + 20 )
    goto LABEL_24;
  v6 = (void **)v1[21];
  if ( *v6 != v1 + 20 )
    goto LABEL_24;
  *v6 = v5;
  v5[1] = v6;
  --*(_DWORD *)(v4 + 19896);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19848), &v16);
  while ( *(_DWORD *)(v4 + 19856) )
    ;
  KeAcquireInStackQueuedSpinLock(v3 + 18, &LockHandle);
  while ( *((_DWORD *)v3 + 38) )
    ;
  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock(v1 + 49, &v15);
  while ( *((_DWORD *)v1 + 100) )
    ;
  *((_BYTE *)v1 + 408) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  KeReleaseInStackQueuedSpinLock(&v15);
  v7 = (_QWORD **)v1[22];
  if ( v7[1] != v1 + 22 || (v8 = (void **)v1[23], *v8 != v1 + 22) )
LABEL_24:
    __fastfail(3u);
  *v8 = v7;
  v7[1] = v8;
  if ( (*((_DWORD *)v3 + 44))-- == 1 )
    IppRemoveCompartment(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v16);
  IppCleanupIpsServiceChain(v1, v4);
  IppDeleteMfes(v3, v1, 0LL);
  v10 = v1[41];
  v1[41] = 0LL;
  if ( v10 )
    IppFlushDropQueue(*(_QWORD *)(*v1 + 40LL), v10, 0LL);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  IppDeleteSitePrefixes(v3, v1, 2LL);
  IppReassemblyInterfaceCleanup(v1);
  memset(&v14, 0, sizeof(v14));
  RtlAcquireWriteLock((__int64)(v1 + 49), &v14);
  v11 = *((_BYTE *)v1 + 410);
  *((_BYTE *)v1 + 410) = v11 | 0x40;
  if ( (v11 & 0x10) == 0 || (v11 & 0x20) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&v14);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v14);
    IppSetOffloadEncapsulation(v1, 2LL);
  }
  IppNotifyInterfaceChangeToNlClients(v1, 2LL);
  IppNotifyInterfaceChange((_DWORD)v1, 0, 2, 0, 1);
  IppDereferenceInterface(v1);
  return 259LL;
}
