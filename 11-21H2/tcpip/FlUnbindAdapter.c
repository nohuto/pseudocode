/*
 * XREFs of FlUnbindAdapter @ 0x1C0091F20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C0092114 (FlpUninitializePacketProviderInterface.c)
 *     FlpRemoveInterface @ 0x1C0092174 (FlpRemoveInterface.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C00921F8 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009222C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpCleanupWolPatternEntries @ 0x1C0092260 (FlpCleanupWolPatternEntries.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00922F8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C0092518 (FlpSerializedNdisRequest.c)
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01B0F9C (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B5890 (FlpDisableIsolationConfiguration.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // esi
  volatile signed __int32 *v5; // rcx
  NDIS_STATUS v6; // ecx
  __int64 v8; // rax
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+50h] [rbp-B8h] BYREF
  int v11; // [rsp+58h] [rbp-B0h] BYREF
  int v12; // [rsp+5Ch] [rbp-ACh] BYREF
  int v13; // [rsp+60h] [rbp-A8h] BYREF
  int v14; // [rsp+64h] [rbp-A4h] BYREF
  int v15; // [rsp+68h] [rbp-A0h] BYREF
  int v16; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v17; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+74h] [rbp-94h] BYREF
  int v19; // [rsp+78h] [rbp-90h] BYREF
  int v20; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v21; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v22[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v23; // [rsp+A8h] [rbp-60h]
  __int64 v24; // [rsp+B0h] [rbp-58h]
  int *v25; // [rsp+B8h] [rbp-50h]
  __int64 v26; // [rsp+C0h] [rbp-48h]
  int *v27; // [rsp+C8h] [rbp-40h]
  __int64 v28; // [rsp+D0h] [rbp-38h]
  int *v29; // [rsp+D8h] [rbp-30h]
  __int64 v30; // [rsp+E0h] [rbp-28h]
  int *v31; // [rsp+E8h] [rbp-20h]
  __int64 v32; // [rsp+F0h] [rbp-18h]
  int *v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  int *v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  int *v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+120h] [rbp+18h]
  int *v39; // [rsp+128h] [rbp+20h]
  __int64 v40; // [rsp+130h] [rbp+28h]
  int *v41; // [rsp+138h] [rbp+30h]
  __int64 v42; // [rsp+140h] [rbp+38h]
  int *v43; // [rsp+148h] [rbp+40h]
  __int64 v44; // [rsp+150h] [rbp+48h]

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_DWORD *)(a2 + 944);
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v3,
      *(_WORD *)(v2 + 92),
      2,
      0);
  *(_DWORD *)(a2 + 156) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 864) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 632LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( *(_BYTE *)(v2 + 656) && *(_DWORD *)(a2 + 1372) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 200));
  v5 = *(volatile signed __int32 **)(a2 + 200);
  if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface((PVOID)v5);
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 772) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 772)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 776), UserRequest, 0, 0, 0LL);
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 824) )
  {
    v9 = *(_DWORD *)(a2 + 824);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v9, 4, 0LL);
    *(_DWORD *)(a2 + 824) = 0;
  }
  if ( *(_DWORD *)(a2 + 828) )
  {
    v10 = *(_DWORD *)(a2 + 828);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 828) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  FlpCleanupL2UnicastWakePatterns(a2);
  if ( (*(_DWORD *)(a2 + 1020) & 0x1000) != 0
    && (unsigned int)dword_1C02117D8 > 5
    && tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
  {
    v11 = *(_DWORD *)(a2 + 224);
    v24 = 4LL;
    v23 = &v11;
    v12 = *(_DWORD *)(a2 + 888);
    v25 = &v12;
    v13 = *(_DWORD *)(a2 + 892);
    v27 = &v13;
    v14 = *(_DWORD *)(a2 + 896);
    v29 = &v14;
    v15 = *(_DWORD *)(a2 + 900);
    v31 = &v15;
    v16 = *(_DWORD *)(a2 + 904);
    v33 = &v16;
    v17 = *(_DWORD *)(a2 + 908);
    v35 = &v17;
    v18 = *(_DWORD *)(a2 + 1288);
    v37 = &v18;
    v19 = *(_DWORD *)(a2 + 920);
    v39 = &v19;
    v20 = *(_DWORD *)(a2 + 924);
    v41 = &v20;
    v21 = *(_DWORD *)(a2 + 928);
    v43 = &v21;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 4LL;
    v36 = 4LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (int)&dword_1C02117D8,
      (int)&dword_1C01E0F88,
      0,
      0,
      0xDu,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64));
  v6 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1032));
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 128), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(a2 + 152);
  }
  if ( v6 < 0 )
  {
    if ( (byte_1C0219082 & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v3,
        *(_WORD *)(v2 + 92),
        10,
        v6);
  }
  else if ( *(_DWORD *)(a2 + 224) == 15 )
  {
    v8 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v8 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v8 + 400))(a2);
  }
  FlpRemoveInterface(v2 + 440, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  if ( (byte_1C0219082 & 4) != 0 )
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
