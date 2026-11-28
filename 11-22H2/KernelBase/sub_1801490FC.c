/*
 * XREFs of sub_1801490FC @ 0x1801490FC
 * Callers:
 *     sub_18004173C @ 0x18004173C (sub_18004173C.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_1801490FC()
{
  NTSTATUS result; // eax

  if ( qword_180382D40 )
  {
    NtClose(qword_180382D40);
    qword_180382D40 = 0LL;
  }
  result = (int)Event;
  if ( Event )
  {
    result = NtClose(Event);
    Event = 0LL;
  }
  return result;
}
