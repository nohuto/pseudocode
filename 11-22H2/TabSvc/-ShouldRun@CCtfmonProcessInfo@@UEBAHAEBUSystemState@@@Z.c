/*
 * XREFs of ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001C010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCtfmonProcessInfo::ShouldRun(CCtfmonProcessInfo *this, const struct SystemState *a2)
{
  return *((_DWORD *)a2 + 3) == 0;
}
