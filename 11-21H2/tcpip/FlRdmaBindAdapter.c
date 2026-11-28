/*
 * XREFs of FlRdmaBindAdapter @ 0x1C00AB5B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInsertInterface @ 0x1C00A3E3C (FlpInsertInterface.c)
 *     FlpCreateInterface @ 0x1C00A4448 (FlpCreateInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B97E8 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01B9A6C (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  __int64 v8; // rdi
  _DWORD *v9; // r14
  NDIS_STATUS v10; // ebx
  char inited; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  struct _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+48h] [rbp-38h] BYREF

  *((_DWORD *)&OpenParameters.Header + 1) = 0;
  *(&OpenParameters.MediumArraySize + 1) = 0;
  *(&OpenParameters.FrameTypeArraySize + 1) = 0;
  if ( !*(_QWORD *)(a3 + 288) )
    return 65537LL;
  Interface = FlpCreateInterface(a1);
  v8 = Interface;
  if ( !Interface )
    return 3221225626LL;
  *(_DWORD *)(Interface + 156) |= 0x20u;
  v9 = (_DWORD *)(Interface + 224);
  *(_DWORD *)(Interface + 156) = *(_DWORD *)(Interface + 156) ^ ((unsigned __int8)*(_DWORD *)(Interface + 156) ^ (unsigned __int8)(*(_BYTE *)(a3 + 280) << 6)) & 0x40 | 3;
  *(_QWORD *)(Interface + 1040) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 936) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 944) = *(_DWORD *)(a3 + 176);
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)(Interface + 224);
  v10 = NdisOpenAdapterEx(
          *(NDIS_HANDLE *)(a1 + 368),
          (NDIS_HANDLE)Interface,
          &OpenParameters,
          a2,
          (PNDIS_HANDLE)(Interface + 1032));
  if ( v10 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 128), UserRequest, 0, 0, 0LL);
    v10 = *(_DWORD *)(v8 + 152);
  }
  if ( v10 < 0 )
  {
    FlRdmapLogInterfaceEvent(v8, 0LL, (unsigned int)v10);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v8);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 40), &LockHandle);
    while ( *(_DWORD *)(v8 + 48) )
      ;
    *(_DWORD *)(v8 + 156) &= ~1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 64));
    *v9 = *(_DWORD *)(a1 + 4LL * (unsigned int)*v9 + 484);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 440LL, v8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 40), &LockHandle);
    while ( *(_DWORD *)(v8 + 48) )
      ;
    inited = FlRdmapNsiInitNotification(v8, 1LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FlRdmapLogInterfaceEvent(v8, 0LL, 0LL);
    if ( inited )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    return 0;
  }
  return (unsigned int)v10;
}
