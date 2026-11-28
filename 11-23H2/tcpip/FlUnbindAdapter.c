/*
 * XREFs of FlUnbindAdapter @ 0x1C008A140
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     FlpSerializedNdisRequest @ 0x1C008A368 (FlpSerializedNdisRequest.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C008A40C (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C008A440 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008A474 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C008A4DC (FlpUninitializePacketProviderInterface.c)
 *     FlpRemoveInterface @ 0x1C008A5B8 (FlpRemoveInterface.c)
 *     FlpCleanupWolPatternEntries @ 0x1C008A63C (FlpCleanupWolPatternEntries.c)
 *     FlpDeleteInterface @ 0x1C008A6D4 (FlpDeleteInterface.c)
 *     FlpNdisRequest @ 0x1C009FB68 (FlpNdisRequest.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01BC794 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01BC7E8 (FlpDestroyInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01C11A0 (FlpDisableIsolationConfiguration.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r14d
  volatile signed __int32 *v5; // rcx
  NDIS_STATUS v6; // ecx
  __int64 v8; // rax
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch] BYREF
  int v17; // [rsp+68h] [rbp-98h] BYREF
  int v18; // [rsp+6Ch] [rbp-94h] BYREF
  int v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+74h] [rbp-8Ch] BYREF
  int v21; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  int *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  int *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  int *v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  int *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  int *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]
  int *v40; // [rsp+140h] [rbp+40h]
  __int64 v41; // [rsp+148h] [rbp+48h]
  int *v42; // [rsp+150h] [rbp+50h]
  __int64 v43; // [rsp+158h] [rbp+58h]
  int *v44; // [rsp+160h] [rbp+60h]
  __int64 v45; // [rsp+168h] [rbp+68h]

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_DWORD *)(a2 + 952);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v3,
      *(_WORD *)(v2 + 92),
      2,
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 40), &LockHandle);
  while ( *(_DWORD *)(a2 + 48) )
    ;
  *(_DWORD *)(a2 + 156) |= 8u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 872) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 632LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 80));
  if ( *(_BYTE *)(v2 + 656) && *(_DWORD *)(a2 + 1380) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 208));
  v5 = *(volatile signed __int32 **)(a2 + 208);
  if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface((PVOID)v5);
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 780) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 780)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 784), UserRequest, 0, 0, 0LL);
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v9 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v9, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  if ( *(_DWORD *)(a2 + 836) )
  {
    v10 = *(_DWORD *)(a2 + 836);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 836) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  FlpCleanupL2UnicastWakePatterns(a2);
  if ( (*(_DWORD *)(a2 + 1028) & 0x1000) != 0
    && (unsigned int)dword_1C021B798 > 5
    && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
  {
    v11 = *(_DWORD *)(a2 + 232);
    v25 = 4LL;
    v24 = &v11;
    v12 = *(_DWORD *)(a2 + 896);
    v26 = &v12;
    v13 = *(_DWORD *)(a2 + 900);
    v28 = &v13;
    v14 = *(_DWORD *)(a2 + 904);
    v30 = &v14;
    v15 = *(_DWORD *)(a2 + 908);
    v32 = &v15;
    v16 = *(_DWORD *)(a2 + 912);
    v34 = &v16;
    v17 = *(_DWORD *)(a2 + 916);
    v36 = &v17;
    v18 = *(_DWORD *)(a2 + 1296);
    v38 = &v18;
    v19 = *(_DWORD *)(a2 + 928);
    v40 = &v19;
    v20 = *(_DWORD *)(a2 + 932);
    v42 = &v20;
    v21 = *(_DWORD *)(a2 + 936);
    v44 = &v21;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 4LL;
    v37 = 4LL;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 4LL;
    v45 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (int)&dword_1C021B798,
      (int)&dword_1C01EA9BB,
      0,
      0,
      0xDu,
      (PEVENT_DATA_DESCRIPTOR)v23);
  }
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 88));
  v6 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1040));
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 128), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(a2 + 152);
  }
  if ( v6 < 0 )
  {
    if ( (byte_1C0222702 & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v3,
        *(_WORD *)(v2 + 92),
        10,
        v6);
  }
  else if ( *(_DWORD *)(a2 + 232) == 15 )
  {
    v8 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v8 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v8 + 400))(a2);
  }
  FlpRemoveInterface(v2 + 440, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v3,
      *(_WORD *)(v2 + 92),
      3,
      0);
  return 0LL;
}
