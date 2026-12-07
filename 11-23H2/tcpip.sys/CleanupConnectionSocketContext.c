/*
 * XREFs of CleanupConnectionSocketContext
 * Callers:
 *     CreatePartition
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall CleanupConnectionSocketContext(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 - 8);
  ExDeleteTimer(*(PEX_TIMER *)(a1 - 8 + 208), 1u, 1u, 0LL);
  v2 = v1[21];
  v1[21] = 0LL;
  v3 = v2 + 88;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(v3 + 8))();
  }
  ExFreePoolWithTag(v1, 'cSsF');
}
