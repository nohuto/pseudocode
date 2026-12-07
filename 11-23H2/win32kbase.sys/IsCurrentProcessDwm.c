/*
 * XREFs of ?IsCurrentProcessDwm@@YAHXZ
 * Callers:
 *     NtUserCheckProcessSession
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsCurrentProcessDwm(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID CurrentProcess; // rcx
  _BOOL8 result; // rax

  CurrentProcess = (PVOID)PsGetCurrentProcess(a1, a2, a3);
  result = 0LL;
  if ( CurrentProcess )
  {
    return CurrentProcess == g_pepDwm;
  }
  return result;
}
