/*
 * XREFs of ApiSetEditionGetAppImeCompatFlags
 * Callers:
 *     NlsKbdSendIMEProc
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionGetAppImeCompatFlags(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E700 && (int)qword_1C028E700() >= 0 && qword_1C028E708 )
  {
    return (unsigned int)qword_1C028E708(a1);
  }
  return v1;
}
