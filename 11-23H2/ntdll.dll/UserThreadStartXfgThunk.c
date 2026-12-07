/*
 * XREFs of UserThreadStartXfgThunk
 * Callers:
 *     RtlUserThreadStart
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UserThreadStartXfgThunk(__int64 a1, __int64 a2)
{
  return _guard_xfg_table_dispatch_icall_fptr(a1, a2);
}
