/*
 * XREFs of RawSendMessagesDatagramsComplete @ 0x1C00A27A0
 * Callers:
 *     <none>
 * Callees:
 *     RawEndSendMessages @ 0x1C00A27DC (RawEndSendMessages.c)
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    result = RawEndSendMessages((PVOID)v2[11]);
  }
  while ( a1 );
  return result;
}
