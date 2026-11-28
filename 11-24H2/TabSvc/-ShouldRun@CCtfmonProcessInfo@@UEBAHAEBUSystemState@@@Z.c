/*
 * XREFs of ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800260C0
 * Callers:
 *     ?WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800279B0 (-WantsAutomaticRestart@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCtfmonProcessInfo::ShouldRun(CCtfmonProcessInfo *this, const struct SystemState *a2)
{
  return *((_DWORD *)a2 + 3) == 0;
}
