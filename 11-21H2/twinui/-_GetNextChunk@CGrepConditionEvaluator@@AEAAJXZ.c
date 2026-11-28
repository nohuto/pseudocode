/*
 * XREFs of ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x18030E720
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180304B00 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_GetNextChunk(CGrepConditionEvaluator *this)
{
  unsigned int v2; // ecx

  do
  {
    memset_0((char *)this + 112, 0, 0x40uLL);
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 32LL))(
           *((_QWORD *)this + 13),
           (char *)this + 112);
  }
  while ( !v2 && (*((_DWORD *)this + 30) & 3) == 0 );
  if ( v2 + 2147215609 <= 1 || v2 == -2147215616 || v2 == 268036 )
  {
    return 1;
  }
  else if ( !v2 )
  {
    ++*((_DWORD *)this + 44);
  }
  return v2;
}
