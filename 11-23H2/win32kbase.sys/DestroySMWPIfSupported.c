/*
 * XREFs of ?DestroySMWPIfSupported@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DestroySMWPIfSupported(struct tagSMWP *a1)
{
  if ( qword_1C028DB78 && (int)qword_1C028DB78() >= 0 )
  {
    if ( qword_1C028DB80 )
    {
      qword_1C028DB80(a1);
    }
  }
}
