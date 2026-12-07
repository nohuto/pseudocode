/*
 * XREFs of MI_INTERLOCKED_EXCHANGE_PTE
 * Callers:
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiCopyOnWrite
 *     MiTerminateWsle
 *     MiUnlockNestedPageTableWritePte
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MI_INTERLOCKED_EXCHANGE_PTE(volatile __int64 *a1, __int64 a2)
{
  __int64 v4; // rbx

  if ( (MiFlags & 0x2000000) != 0 )
  {
    _mm_lfence();
  }
  v4 = _InterlockedExchange64(a1, a2);
  if ( MiPteInShadowRange((unsigned __int64)a1) )
  {
    MiWritePteShadow((__int64)a1, a2);
  }
  return v4;
}
