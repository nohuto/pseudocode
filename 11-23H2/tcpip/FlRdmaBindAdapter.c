/*
 * XREFs of FlRdmaBindAdapter @ 0x1C00A3FC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInsertInterface @ 0x1C008C240 (FlpInsertInterface.c)
 *     FlpCreateInterface @ 0x1C008C6C8 (FlpCreateInterface.c)
 *     FlpDestroyInterface @ 0x1C01BC7E8 (FlpDestroyInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01C5098 (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C01C5320 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaBindAdapter(ULONG_PTR a1, void *a2, __int64 a3)
{
  struct _EX_RUNDOWN_REF *Interface; // rax
  __int64 v8; // rdi
  struct _EX_RUNDOWN_REF *v9; // r14
  int v10; // ecx
  int v11; // eax
  NDIS_STATUS v12; // ebx
  char inited; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  struct _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+48h] [rbp-38h] BYREF

  *((_DWORD *)&OpenParameters.Header + 1) = 0;
  *(&OpenParameters.MediumArraySize + 1) = 0;
  *(&OpenParameters.FrameTypeArraySize + 1) = 0;
  if ( !*(_QWORD *)(a3 + 288) )
    return 65537LL;
  Interface = FlpCreateInterface(a1);
  v8 = (__int64)Interface;
  if ( !Interface )
    return 3221225626LL;
  v9 = Interface + 29;
  v10 = LODWORD(Interface[20].Count) | 1;
  LODWORD(Interface[20].Count) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(2 * *(_BYTE *)(a3 + 280))) & 2;
  *(_DWORD *)(v8 + 156) |= 3u;
  *(_DWORD *)(v8 + 160) = v11;
  *(_QWORD *)(v8 + 1048) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(v8 + 944) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(v8 + 952) = *(_DWORD *)(a3 + 176);
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)(v8 + 232);
  v12 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), (NDIS_HANDLE)v8, &OpenParameters, a2, (PNDIS_HANDLE)(v8 + 1040));
  if ( v12 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 128), UserRequest, 0, 0, 0LL);
    v12 = *(_DWORD *)(v8 + 152);
  }
  if ( v12 < 0 )
  {
    FlRdmapLogInterfaceEvent(v8, 0LL, (unsigned int)v12);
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
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 88));
    LODWORD(v9->Count) = *(_DWORD *)(a1 + 4LL * LODWORD(v9->Count) + 484);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 440LL, v8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 40), &LockHandle);
    while ( *(_DWORD *)(v8 + 48) )
      ;
    inited = FlRdmapNsiInitNotification(v8, 1LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FlRdmapLogInterfaceEvent(v8, 0LL, 0LL);
    if ( inited )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 104), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    return 0;
  }
  return (unsigned int)v12;
}
