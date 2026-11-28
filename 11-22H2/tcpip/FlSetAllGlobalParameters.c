/*
 * XREFs of FlSetAllGlobalParameters @ 0x1C01B9AA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  _BYTE *v2; // rbx
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbp
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  NewIrql = 0;
  if ( !v1 )
    return 3221225485LL;
  v2 = *(_BYTE **)(a1 + 32);
  if ( !v2 || *(_DWORD *)(a1 + 40) < 2u )
    return 3221225485LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( !*(_QWORD *)(v3 + 624) )
    return 3221225659LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 440), &NewIrql);
  *(_BYTE *)(v3 + 640) = *v2;
  *(_BYTE *)(v3 + 641) = v2[1];
  v5 = *(_QWORD *)(v3 + 472);
  while ( v5 != v3 + 464 )
  {
    v6 = v5 - 16;
    if ( (*(_DWORD *)(v5 - 16 + 872) & 1) != 0
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 88), 1u) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 448));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int64, __int64))(v3 + 632))(v5 - 16, 4LL);
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 440), &NewIrql);
      v5 = *(_QWORD *)(v5 + 8);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 88), 1u);
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 448));
  KeLowerIrql(NewIrql);
  return 0LL;
}
