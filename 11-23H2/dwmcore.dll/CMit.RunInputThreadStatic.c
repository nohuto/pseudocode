/*
 * XREFs of ?RunInputThreadStatic@CMit@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMit::RunInputThreadStatic(LPVOID lpThreadParameter)
{
  return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpThreadParameter + 32LL))(lpThreadParameter);
}
