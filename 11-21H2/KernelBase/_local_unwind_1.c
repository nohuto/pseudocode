/*
 * XREFs of _local_unwind_1 @ 0x1800C603F
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18013B38C (WerpRegisterAppLocalDumpSubpath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall local_unwind_1(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}
