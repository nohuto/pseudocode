/*
 * XREFs of ?FreeInputContextIfSupported@@YAXPEAUtagIMC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreeInputContextIfSupported(struct tagIMC *a1)
{
  if ( qword_1C028DBD8 && (int)qword_1C028DBD8() >= 0 )
  {
    if ( qword_1C028DBE0 )
    {
      qword_1C028DBE0(a1);
    }
  }
}
