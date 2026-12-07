/*
 * XREFs of ConPrompt
 * Callers:
 *     Debugger
 * Callees:
 *     _guard_dispatch_icall
 */

ULONG __fastcall ConPrompt(__int64 a1, CHAR *a2)
{
  if ( (gDebugger & 0xFFFDFFFF) != 0 && KeGetCurrentIrql() < 2u )
  {
    _InterlockedOr(&gDebugger, 0x20000u);
    DbgSetDebugFilterState(0x19u, 0xFFFFFFFF, 1u);
  }
  if ( qword_140089658 )
  {
    return ((__int64 (__fastcall *)(const CHAR *, CHAR *, __int64, __int64))qword_140089658)(
             "\nAMLI(? for help)-> ",
             a2,
             256LL,
             qword_140089660);
  }
  else
  {
    return DbgPrompt("\nAMLI(? for help)-> ", a2, 0x100u);
  }
}
