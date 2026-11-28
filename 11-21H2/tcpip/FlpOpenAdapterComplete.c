/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C00A3A70
 * Callers:
 *     FlBindAdapter @ 0x1C00A3710 (FlBindAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1C00921F8 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009222C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlpInsertInterface @ 0x1C00A3E3C (FlpInsertInterface.c)
 *     FlpAddInterface @ 0x1C00A3EBC (FlpAddInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00A4190 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00A4268 (FlpEnableWakeupCapabilities.c)
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B1640 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // r14
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  unsigned int v4; // esi
  int v5; // eax
  int v6; // edi
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  _WORD v11[2]; // [rsp+40h] [rbp-39h] BYREF
  int v12; // [rsp+44h] [rbp-35h] BYREF
  int v13; // [rsp+48h] [rbp-31h] BYREF
  int v14; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-19h] BYREF
  int *v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  int *v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 156) &= ~1u;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v12 = 0;
  ExReInitializeRundownProtectionCacheAware(v3);
  v4 = 3;
  v5 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 224) + 484);
  *(_DWORD *)(a1 + 224) = v5;
  if ( *(_DWORD *)(a1 + 1000) == 3 && *(_WORD *)(v1 + 92) == 2 && (v5 == 9 || (unsigned int)(v5 - 18) <= 1) )
    *(_DWORD *)(a1 + 1020) &= 0xFFFFFFAF;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 392))(a1, &v12);
  if ( v6 < 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(a1 + 960) < *(_DWORD *)(v1 + 380) )
  {
    v6 = -1073741823;
    v4 = 4;
LABEL_28:
    FlpLogInterfaceBindFailure(*(unsigned int *)(a1 + 944), *(unsigned __int16 *)(v1 + 92), v4, (unsigned int)v6);
    goto LABEL_29;
  }
  v7 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
    v7 = 40;
  v12 += v7;
  v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65807, (__int64)&v12, 4, 0LL);
  if ( v6 < 0 )
  {
    v4 = 5;
    goto LABEL_28;
  }
  v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1024, 4, 0LL);
  if ( v6 < 0 )
  {
    v4 = 6;
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a1 + 1004) != 24 )
    FlpEnableWakeupCapabilities(a1);
  FlpModifyTaskOffloadCapabilities(a1, a1 + 1072);
  if ( *(_BYTE *)(a1 + 713) == 2
    && (*(_DWORD *)(a1 + 720) & 1) != 0
    && *(_DWORD *)(a1 + 724) >= 0x10u
    && *(_DWORD *)(a1 + 728) >= 0x4Au
    && (unsigned int)(*(_DWORD *)(a1 + 756) - 3) <= 1
    && (*(_BYTE *)(a1 + 768) & 3) == 3
    && (*(_BYTE *)(a1 + 740) & 3) == 3 )
  {
    NetioNcmStoreBaseSupportedSlots();
  }
  v6 = FlpAddInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 200));
  if ( v6 >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
    FlpInsertInterface(*(_QWORD *)(a1 + 32) + 440LL, a1);
    if ( *(_BYTE *)(v1 + 656) )
    {
      v6 = FlpProcessIsolationConfiguration(a1);
      if ( v6 < 0 )
        v6 = 0;
    }
    v8 = *(_DWORD *)(a1 + 224);
    if ( v8 <= 0x13 )
    {
      v9 = 786945;
      if ( _bittest(&v9, v8) )
      {
        if ( !*(_DWORD *)(a1 + 1372) )
        {
          v11[0] = 0;
          if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)v11, 2, 0LL) >= 0 && v11[0] >= 0x61Eu )
          {
            *(_BYTE *)(a1 + 92) = 1;
            if ( !*(_BYTE *)(a1 + 1216) && !*(_BYTE *)(a1 + 1217) )
            {
              *(_BYTE *)(a1 + 93) = 1;
              if ( (unsigned int)dword_1C02117D8 > 5 )
              {
                if ( tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
                {
                  v14 = *(_DWORD *)(a1 + 944);
                  v17 = 4LL;
                  v16 = &v14;
                  v13 = *(_DWORD *)(a1 + 1012);
                  v18 = &v13;
                  v19 = 4LL;
                  tlgWriteTransfer_EtwWriteTransfer(
                    (int)&dword_1C02117D8,
                    (int)&dword_1C01E11B5,
                    0,
                    0,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v15);
                }
              }
            }
          }
        }
      }
    }
    return (unsigned int)v6;
  }
LABEL_29:
  if ( (*(_DWORD *)(a1 + 864) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 632))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 828) )
  {
    v13 = *(_DWORD *)(a1 + 828);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v13, 4, 0LL);
    *(_DWORD *)(a1 + 828) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  FlpCleanupL2UnicastWakePatterns(a1);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1032)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 128), UserRequest, 0, 0, 0LL);
  return (unsigned int)v6;
}
