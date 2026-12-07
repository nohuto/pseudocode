/*
 * XREFs of FlUnbindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FlpCleanupL2UnicastWakePatterns
 *     FlpCleanupPortCoalescedWakePatterns
 *     FlpCleanupWolPatternEntries
 *     FlpDeleteInterface
 *     FlpDestroyClientInterface
 *     FlpDestroyInterface
 *     FlpDisableIsolationConfiguration
 *     FlpFlushQueuedPmRemoveOids
 *     FlpNdisRequest
 *     FlpRemoveInterface
 *     FlpSerializedNdisRequest
 *     FlpUninitializePacketProviderInterface
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r14d
  __int64 v5; // r8
  __int64 v6; // rcx
  NDIS_STATUS v7; // ecx
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh] BYREF
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  int v15; // [rsp+5Ch] [rbp-A4h] BYREF
  int v16; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+64h] [rbp-9Ch] BYREF
  int v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+6Ch] [rbp-94h] BYREF
  int v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+74h] [rbp-8Ch] BYREF
  int v22; // [rsp+78h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+A0h] [rbp-60h] BYREF
  int *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  int *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  int *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  int *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  int *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  int *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  int *v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  int *v39; // [rsp+130h] [rbp+30h]
  __int64 v40; // [rsp+138h] [rbp+38h]
  int *v41; // [rsp+140h] [rbp+40h]
  __int64 v42; // [rsp+148h] [rbp+48h]
  int *v43; // [rsp+150h] [rbp+50h]
  __int64 v44; // [rsp+158h] [rbp+58h]
  int *v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_DWORD *)(a2 + 952);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      v3,
      *(_WORD *)(v2 + 92),
      2,
      0);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 40), &LockHandle);
  while ( *(_DWORD *)(a2 + 48) )
  {
    ;
  }
  *(_DWORD *)(a2 + 156) |= 8u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlpSerializedNdisRequest((KSPIN_LOCK *)a2, (__int64)FlpSerializedNdisResetFiltersWorker, v5, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 872) & 1) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 632LL))(a2, 8LL);
  }
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 80));
  if ( *(_BYTE *)(v2 + 656) && *(_DWORD *)(a2 + 1380) )
  {
    FlpDisableIsolationConfiguration(a2);
  }
  FlpDeleteInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 208));
  v6 = *(_QWORD *)(a2 + 208);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyClientInterface((_QWORD *)v6);
  }
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 780) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 780)) != 1 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 784), UserRequest, 0, 0, 0LL);
  }
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v10 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1u, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  if ( *(_DWORD *)(a2 + 836) )
  {
    v11 = *(_DWORD *)(a2 + 836);
    FlpNdisRequest(a2, 0, 1u, -50265845, (__int64)&v11, 4, 0LL);
    *(_DWORD *)(a2 + 836) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  FlpCleanupL2UnicastWakePatterns(a2);
  if ( (*(_DWORD *)(a2 + 1028) & 0x1000) != 0
    && (unsigned int)dword_1C021B798 > 5
    && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
  {
    v12 = *(_DWORD *)(a2 + 232);
    v26 = 4LL;
    v25 = &v12;
    v13 = *(_DWORD *)(a2 + 896);
    v27 = &v13;
    v14 = *(_DWORD *)(a2 + 900);
    v29 = &v14;
    v15 = *(_DWORD *)(a2 + 904);
    v31 = &v15;
    v16 = *(_DWORD *)(a2 + 908);
    v33 = &v16;
    v17 = *(_DWORD *)(a2 + 912);
    v35 = &v17;
    v18 = *(_DWORD *)(a2 + 916);
    v37 = &v18;
    v19 = *(_DWORD *)(a2 + 1296);
    v39 = &v19;
    v20 = *(_DWORD *)(a2 + 928);
    v41 = &v20;
    v21 = *(_DWORD *)(a2 + 932);
    v43 = &v21;
    v22 = *(_DWORD *)(a2 + 936);
    v45 = &v22;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 4LL;
    v36 = 4LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    v46 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C021B798,
      (unsigned __int8 *)dword_1C01EA9BB,
      0LL,
      0LL,
      0xDu,
      &v24);
  }
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 88));
  v7 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1040));
  if ( v7 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 128), UserRequest, 0, 0, 0LL);
    v7 = *(_DWORD *)(a2 + 152);
  }
  if ( v7 < 0 )
  {
    if ( (unk_1C0222702 & 4) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_BIND_PROGRESS,
        &MICROSOFT_TCPIP_PROVIDER,
        v3,
        *(_WORD *)(v2 + 92),
        10,
        v7);
    }
  }
  else if ( *(_DWORD *)(a2 + 232) == 15 )
  {
    v9 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v9 + 92) == 23 )
    {
      (*(void (__fastcall **)(__int64))(v9 + 400))(a2);
    }
  }
  FlpRemoveInterface(v2 + 440, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)a2);
  }
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      v3,
      *(_WORD *)(v2 + 92),
      3,
      0);
  }
  return 0LL;
}
