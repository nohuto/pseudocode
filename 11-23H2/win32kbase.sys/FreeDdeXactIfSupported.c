/*
 * XREFs of ?FreeDdeXactIfSupported@@YAXPEAUtagXSTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreeDdeXactIfSupported(struct tagXSTATE *a1)
{
  if ( qword_1C028DBB8 && (int)qword_1C028DBB8() >= 0 )
  {
    if ( qword_1C028DBC0 )
    {
      qword_1C028DBC0(a1);
    }
  }
}
