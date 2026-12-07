/*
 * XREFs of XmHltOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     longjmp
 */

void __fastcall __noreturn XmHltOp(_JBTYPE *a1)
{
  longjmp(a1 + 10, 5);
}
