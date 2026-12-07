/*
 * XREFs of ?HasTerminated@CProcess@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CProcess::HasTerminated(CProcess *this)
{
  return *((_DWORD *)this + 104) != 0;
}
