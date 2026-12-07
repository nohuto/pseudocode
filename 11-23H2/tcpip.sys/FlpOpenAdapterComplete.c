/*
 * XREFs of FlpOpenAdapterComplete
 * Callers:
 *     FlBindAdapter
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FlpAddInterface
 *     FlpCleanupL2UnicastWakePatterns
 *     FlpCleanupPortCoalescedWakePatterns
 *     FlpEnableWakeupCapabilities
 *     FlpInsertInterface
 *     FlpLogInterfaceBindFailure
 *     FlpModifyTaskOffloadCapabilities
 *     FlpNdisRequest
 *     FlpNdisRequestUnderReference
 *     FlpProcessIsolationConfiguration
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
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-19h] BYREF
  int *v17; // [rsp+90h] [rbp+7h]
  __int64 v18; // [rsp+98h] [rbp+Fh]
  int *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  v13 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
  {
    ;
  }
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
    {
      *(_DWORD *)(a1 + 1028) &= 0xFFFFFFAF;
    }
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(v1 + 392))(a1);
  if ( v5 < 0 )
  {
    goto LABEL_30;
  }
  if ( *(_DWORD *)(a1 + 968) < *(_DWORD *)(v1 + 380) )
  {
    v5 = -1073741823;
    v4 = 4;
LABEL_30:
    FlpLogInterfaceBindFailure(*(_DWORD *)(a1 + 952), *(_WORD *)(v1 + 92), v4, v5);
    goto LABEL_31;
  }
  v6 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
  {
    v6 = 40;
  }
  v13 = v6;
  v5 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v13, 4, 0LL);
  if ( v5 < 0 )
  {
    v4 = 5;
    goto LABEL_30;
  }
  v5 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1032, 4, 0LL);
  if ( v5 < 0 )
  {
    v4 = 6;
    goto LABEL_30;
  }
  if ( *(_DWORD *)(a1 + 1012) != 24 )
  {
    FlpEnableWakeupCapabilities(a1);
  }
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
      {
        v5 = 0;
      }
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
                    (__int64)&dword_1C021B798,
                    (unsigned __int8 *)dword_1C01EABE8,
                    0LL,
                    0LL,
                    4u,
                    &v16);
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
  {
    (*(void (__fastcall **)(__int64, __int64))(v1 + 632))(a1, 8LL);
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    v12 = *(_DWORD *)(a1 + 836);
    FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v12, 4, 0LL);
    *(_DWORD *)(a1 + 836) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  FlpCleanupL2UnicastWakePatterns(a1);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1040)) == 259 )
  {
    KeWaitForSingleObject((PVOID)(a1 + 128), UserRequest, 0, 0, 0LL);
  }
  return (unsigned int)v5;
}
