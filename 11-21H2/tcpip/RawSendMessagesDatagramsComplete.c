/*
 * XREFs of RawSendMessagesDatagramsComplete @ 0x1C00AA470
 * Callers:
 *     <none>
 * Callees:
 *     RawEndSendMessages @ 0x1C00AA4AC (RawEndSendMessages.c)
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    result = RawEndSendMessages((PSLIST_ENTRY)v2[11]);
  }
  while ( a1 );
  return result;
}
