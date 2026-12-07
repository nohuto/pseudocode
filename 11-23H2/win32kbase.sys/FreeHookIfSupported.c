/*
 * XREFs of ?FreeHookIfSupported@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreeHookIfSupported(struct tagHOOK *a1)
{
  if ( qword_1C028DB88 && (int)qword_1C028DB88() >= 0 )
  {
    if ( qword_1C028DB90 )
    {
      qword_1C028DB90(a1);
    }
  }
}
