/*
 * XREFs of ?ShouldRun@COobeCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180004080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COobeCtfmonProcessInfo::ShouldRun(COobeCtfmonProcessInfo *this, const struct SystemState *a2)
{
  return *((unsigned int *)a2 + 3);
}
