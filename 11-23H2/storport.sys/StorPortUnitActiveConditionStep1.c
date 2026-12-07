/*
 * XREFs of StorPortUnitActiveConditionStep1
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaMiniportIsFeatureSupported
 *     StorPortUnitActiveConditionStep2
 */

void __fastcall StorPortUnitActiveConditionStep1(__int64 a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, __int64, _DWORD *); // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // r9
  __int64 v13; // rcx
  _DWORD *v14; // r9
  int v15; // [rsp+20h] [rbp-58h]
  char v16; // [rsp+28h] [rbp-50h]
  char v17; // [rsp+30h] [rbp-48h]
  char v18; // [rsp+38h] [rbp-40h]
  int v19; // [rsp+40h] [rbp-38h]
  _DWORD v20[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h]
  int v22; // [rsp+60h] [rbp-18h]
  char v23; // [rsp+64h] [rbp-14h]
  __int16 v24; // [rsp+65h] [rbp-13h]
  char v25; // [rsp+67h] [rbp-11h]

  if ( *(char *)(a1 + 449) < 0 && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784)) )
  {
    if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 24);
      v19 = a2;
      v18 = *(_BYTE *)(a1 + 98);
      v17 = *(_BYTE *)(a1 + 97);
      v16 = *(_BYTE *)(a1 + 96);
      v15 = *(_DWORD *)(v8 + 56);
      McTemplateK0pquuuq_EtwWriteTransfer(
        v8,
        &EventUnitActiveConditionStart,
        v4,
        **(_QWORD **)(a1 + 1792),
        v15,
        v16,
        v17,
        v18,
        v19);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1792) + 32LL) & 4) == 0 )
    {
      goto LABEL_13;
    }
    v5 = *(_QWORD *)(a1 + 24);
    if ( **(_DWORD **)(v5 + 568) != 208 )
    {
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v5 + 584) & 8) == 0 )
    {
      *(_QWORD *)(v5 + 592) = 0LL;
      *(_QWORD *)(v5 + 600) = 0LL;
      *(_DWORD *)(v5 + 588) = 12;
      if ( RaMiniportIsFeatureSupported(v5 + 336, 0) )
      {
        *v10 = 13;
      }
      if ( RaMiniportIsFeatureSupported(v9, 1) )
      {
        *v12 = 14;
      }
      if ( RaMiniportIsFeatureSupported(v11, 4) )
      {
        *v14 = 15;
      }
      if ( (int)RaCallMiniportUnitControl(v13, 0LL, (__int64)v14) < 0 )
      {
        goto LABEL_13;
      }
      *(_BYTE *)(v5 + 584) |= 8u;
    }
    if ( *(_BYTE *)(v5 + 598) && RaidIsUnitControlSupported(a1, 6) )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v24 = 0;
      v25 = 0;
      v20[0] = 1;
      v20[1] = 24;
      v21 = a1 + 88;
      v22 = 0;
      v23 = 1;
      v7 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(v6 + 568) + 200LL);
      if ( v7 )
      {
        v7(*(_QWORD *)(v6 + 576) + 16LL, 6LL, v20);
      }
    }
LABEL_13:
    StorPortUnitActiveConditionStep2(a1, a2);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
}
