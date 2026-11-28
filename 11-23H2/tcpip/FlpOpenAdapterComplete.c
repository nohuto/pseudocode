/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C008C974
 * Callers:
 *     FlBindAdapter @ 0x1C008C2C0 (FlBindAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C008A40C (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C008A440 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C008C0A8 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpInsertInterface @ 0x1C008C240 (FlpInsertInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008CBF0 (FlpProcessIsolationConfiguration.c)
 *     FlpEnableWakeupCapabilities @ 0x1C008CCC0 (FlpEnableWakeupCapabilities.c)
 *     FlpAddInterface @ 0x1C008CE00 (FlpAddInterface.c)
 *     FlpNdisRequest @ 0x1C009FB68 (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01BCE38 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // r14
  int v3; // ecx
  unsigned int v4; // esi
  int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  int v10; // ecx
  unsigned __int16 v11; // [rsp+40h] [rbp-49h] BYREF
  int v12; // [rsp+48h] [rbp-41h] BYREF
  int v13; // [rsp+50h] [rbp-39h] BYREF
  int v14; // [rsp+54h] [rbp-35h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-19h] BYREF
  int *v17; // [rsp+90h] [rbp+7h]
  __int64 v18; // [rsp+98h] [rbp+Fh]
  int *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  v13 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  *(_DWORD *)(a1 + 156) &= ~1u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 88));
  v3 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 232) + 484);
  *(_DWORD *)(a1 + 232) = v3;
  v4 = 3;
  if ( *(_DWORD *)(a1 + 1008) == 3 && *(_WORD *)(v1 + 92) == 2 )
  {
    v10 = v3 - 9;
    if ( !v10 || (unsigned int)(v10 - 9) <= 1 )
      *(_DWORD *)(a1 + 1028) &= 0xFFFFFFAF;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(v1 + 392))(a1);
  if ( v5 < 0 )
    goto LABEL_30;
  if ( *(_DWORD *)(a1 + 968) < *(_DWORD *)(v1 + 380) )
  {
    v5 = -1073741823;
    v4 = 4;
LABEL_30:
    FlpLogInterfaceBindFailure(*(unsigned int *)(a1 + 952), *(unsigned __int16 *)(v1 + 92), v4, (unsigned int)v5);
    goto LABEL_31;
  }
  v6 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
    v6 = 40;
  v13 = v6;
  v5 = FlpNdisRequestUnderReference(a1, 0, 1, 65807, (__int64)&v13, 4, 0LL);
  if ( v5 < 0 )
  {
    v4 = 5;
    goto LABEL_30;
  }
  v5 = FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1032, 4, 0LL);
  if ( v5 < 0 )
  {
    v4 = 6;
    goto LABEL_30;
  }
  if ( *(_DWORD *)(a1 + 1012) != 24 )
    FlpEnableWakeupCapabilities(a1);
  FlpModifyTaskOffloadCapabilities((_BYTE *)a1, a1 + 1080);
  if ( *(_BYTE *)(a1 + 721) == 2
    && (*(_DWORD *)(a1 + 728) & 1) != 0
    && *(_DWORD *)(a1 + 732) >= 0x10u
    && *(_DWORD *)(a1 + 736) >= 0x4Au
    && (unsigned int)(*(_DWORD *)(a1 + 764) - 3) <= 1
    && (*(_BYTE *)(a1 + 776) & 3) == 3
    && (*(_BYTE *)(a1 + 748) & 3) == 3 )
  {
    NetioNcmStoreBaseSupportedSlots();
  }
  v5 = FlpAddInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 208));
  if ( v5 >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
    FlpInsertInterface(*(_QWORD *)(a1 + 32) + 440LL, a1);
    if ( *(_BYTE *)(v1 + 656) )
    {
      v5 = FlpProcessIsolationConfiguration(a1);
      if ( v5 < 0 )
        v5 = 0;
    }
    v7 = *(_DWORD *)(a1 + 232);
    if ( v7 <= 0x13 )
    {
      v8 = 786945;
      if ( _bittest(&v8, v7) )
      {
        if ( !*(_DWORD *)(a1 + 1380) )
        {
          v11 = 0;
          if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v11, 2, 0LL) >= 0 && v11 >= 0x61Eu )
          {
            *(_BYTE *)(a1 + 100) = 1;
            if ( !*(_BYTE *)(a1 + 1224) && !*(_BYTE *)(a1 + 1225) )
            {
              *(_BYTE *)(a1 + 101) = 1;
              if ( (unsigned int)dword_1C021B798 > 5 )
              {
                if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
                {
                  v14 = *(_DWORD *)(a1 + 952);
                  v18 = 4LL;
                  v17 = &v14;
                  v12 = *(_DWORD *)(a1 + 1020);
                  v19 = &v12;
                  v20 = 4LL;
                  tlgWriteTransfer_EtwWriteTransfer(
                    (int)&dword_1C021B798,
                    (int)&dword_1C01EABE8,
                    0,
                    0,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v16);
                }
              }
            }
          }
        }
      }
    }
    return (unsigned int)v5;
  }
LABEL_31:
  if ( (*(_DWORD *)(a1 + 872) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 632))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 836) )
  {
    v12 = *(_DWORD *)(a1 + 836);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v12, 4, 0LL);
    *(_DWORD *)(a1 + 836) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  FlpCleanupL2UnicastWakePatterns(a1);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1040)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 128), UserRequest, 0, 0, 0LL);
  return (unsigned int)v5;
}
