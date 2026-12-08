/*
 * XREFs of ?PurgeSegments@ADAPTER_RENDER@@AEAAXU_VIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?NotifyProcessFreeze@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     DpiPowerArbiterThread
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ADAPTER_RENDER::PurgeSegments(_EX_RUNDOWN_REF *a1, unsigned int a2, __int64 a3)
{
  DXGADAPTER *Count; // rcx
  unsigned int v7; // edi
  char result; // al
  __int64 v9; // rsi
  ULONG_PTR v10; // rdx
  __int64 v11; // r15
  const wchar_t *v12; // r9
  __int64 v13; // rcx

  Count = (DXGADAPTER *)a1[2].Count;
  v7 = a2 & 8;
  if ( (a2 & 8) != 0 )
  {
    result = DXGADAPTER::IsCoreResourceSharedOwner(Count);
    v9 = 0LL;
    if ( result )
    {
      goto LABEL_3;
    }
    v11 = 3078LL;
    WdLogSingleEntry1(1LL, 3078LL);
    v12 = L"IsCoreResourceSharedOwner()";
  }
  else
  {
    result = DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)Count);
    v9 = 0LL;
    if ( result )
    {
      goto LABEL_3;
    }
    v11 = 3082LL;
    WdLogSingleEntry1(1LL, 3082LL);
    v12 = L"IsCoreResourceExclusiveOwner()";
  }
  result = DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v12, v11, 0LL, 0LL, 0LL, 0LL);
LABEL_3:
  if ( a1[96].Count )
  {
    if ( !v7 )
    {
      ExWaitForRundownProtectionRelease(a1 + 173);
      ExReInitializeRundownProtection(a1 + 173);
    }
    v10 = a1[95].Count;
    if ( a3 )
    {
      v13 = *(_QWORD *)(a3 + 64);
      if ( v13 )
      {
        v9 = *(_QWORD *)(v13 + 8LL * (unsigned int)(*(_DWORD *)v10 - 1));
      }
    }
    return (*(__int64 (__fastcall **)(ULONG_PTR, _QWORD, __int64))(*(_QWORD *)(v10 + 8) + 72LL))(a1[96].Count, a2, v9);
  }
  return result;
}
