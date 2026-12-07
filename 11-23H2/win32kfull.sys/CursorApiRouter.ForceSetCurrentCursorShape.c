/*
 * XREFs of ?ForceSetCurrentCursorShape@CursorApiRouter@@QEAAXXZ
 * Callers:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     EditionActivateMitInput
 * Callees:
 *     SetPointer
 */

void __fastcall CursorApiRouter::ForceSetCurrentCursorShape(CursorApiRouter *this)
{
  SetPointer((CursorApiRouter *)(byte_1C0365387 == 0));
}
