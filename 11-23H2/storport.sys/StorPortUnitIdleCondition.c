/*
 * XREFs of StorPortUnitIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidUnitAdaptiveIdleTimeout
 *     RaMiniportIsFeatureSupported
 */

void __fastcall StorPortUnitIdleCondition(char *CallbackContext, ULONG Component)
{
  __int64 v4; // r8
  signed __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, __int64, _DWORD *); // rax
  __int64 v9; // r8
  bool v10; // zf
  signed __int64 v11; // rax
  __int64 v12; // rcx
  char IsFeatureSupported; // al
  __int64 v14; // rcx
  int *v15; // r10
  int v16; // r9d
  __int64 v17; // rcx
  int v18; // r9d
  int *v19; // r10
  __int64 v20; // rcx
  int v21; // r9d
  int *v22; // r10
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  char v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  char v29; // [rsp+30h] [rbp-48h]
  __int64 v30; // [rsp+38h] [rbp-40h]
  char v31; // [rsp+38h] [rbp-40h]
  __int64 v32; // [rsp+40h] [rbp-38h]
  ULONG v33; // [rsp+40h] [rbp-38h]
  _DWORD v34[2]; // [rsp+50h] [rbp-28h] BYREF
  char *v35; // [rsp+58h] [rbp-20h]
  int v36; // [rsp+60h] [rbp-18h]
  char v37; // [rsp+64h] [rbp-14h]
  __int16 v38; // [rsp+65h] [rbp-13h]
  char v39; // [rsp+67h] [rbp-11h]

  if ( CallbackContext[449] >= 0
    || !ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223)) )
  {
    return;
  }
  if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
  {
    v12 = *((_QWORD *)CallbackContext + 3);
    v33 = Component;
    v31 = CallbackContext[98];
    v29 = CallbackContext[97];
    v27 = CallbackContext[96];
    v25 = *(_DWORD *)(v12 + 56);
    McTemplateK0pquuuq_EtwWriteTransfer(
      v12,
      &EventUnitIdleConditionStart,
      v4,
      **((_QWORD **)CallbackContext + 224),
      v25,
      v27,
      v29,
      v31,
      v33);
  }
  *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) &= ~2u;
  if ( (*(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) & 0x100) != 0 )
  {
    RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
    *(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 64LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( !CallbackContext[695] )
  {
    CallbackContext[695] = 1;
    v5 = *((_QWORD *)CallbackContext + 93);
    if ( (v5 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)CallbackContext + 92);
      ExRundownCompleted((PEX_RUNDOWN_REF)CallbackContext + 92);
      do
      {
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)CallbackContext + 93, v5 | 1, v5);
        v10 = v5 == v11;
        v5 = v11;
      }
      while ( !v10 && (v11 & 1) == 0 );
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) & 4) != 0 )
  {
    v6 = *((_QWORD *)CallbackContext + 3);
    if ( **(_DWORD **)(v6 + 568) == 208 )
    {
      if ( (*(_BYTE *)(v6 + 584) & 8) == 0 )
      {
        *(_QWORD *)(v6 + 592) = 0LL;
        *(_QWORD *)(v6 + 600) = 0LL;
        *(_DWORD *)(v6 + 588) = 12;
        IsFeatureSupported = RaMiniportIsFeatureSupported(v6 + 336, 0);
        v16 = *v15;
        if ( IsFeatureSupported )
        {
          v16 = 13;
        }
        *v15 = v16;
        if ( RaMiniportIsFeatureSupported(v14, 1) )
        {
          v18 = 14;
        }
        *v19 = v18;
        if ( RaMiniportIsFeatureSupported(v17, 4) )
        {
          v21 = 15;
        }
        *v22 = v21;
        if ( (int)RaCallMiniportUnitControl(v20, 0LL, (__int64)v22) < 0 )
        {
          goto LABEL_17;
        }
        *(_BYTE *)(v6 + 584) |= 8u;
      }
      if ( *(_BYTE *)(v6 + 598) )
      {
        if ( RaidIsUnitControlSupported((__int64)CallbackContext, 6) )
        {
          v7 = *((_QWORD *)CallbackContext + 3);
          v38 = 0;
          v39 = 0;
          v34[0] = 1;
          v34[1] = 24;
          v35 = CallbackContext + 88;
          v36 = 0;
          v37 = 0;
          v8 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(v7 + 568) + 200LL);
          if ( v8 )
          {
            v8(*(_QWORD *)(v7 + 576) + 16LL, 6LL, v34);
          }
        }
      }
    }
  }
LABEL_17:
  PoFxCompleteIdleCondition(**((POHANDLE **)CallbackContext + 224), Component);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      v23 = *((_QWORD *)CallbackContext + 3);
      LODWORD(v32) = Component;
      LOBYTE(v30) = CallbackContext[98];
      LOBYTE(v28) = CallbackContext[97];
      LOBYTE(v26) = CallbackContext[96];
      LODWORD(v24) = *(_DWORD *)(v23 + 56);
      McTemplateK0pquuuq_EtwWriteTransfer(
        v23,
        &EventUnitIdleConditionStop,
        v9,
        **((_QWORD **)CallbackContext + 224),
        v24,
        v26,
        v28,
        v30,
        v32);
    }
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223));
}
