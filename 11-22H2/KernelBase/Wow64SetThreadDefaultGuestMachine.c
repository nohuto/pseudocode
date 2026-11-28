/*
 * XREFs of Wow64SetThreadDefaultGuestMachine @ 0x180011470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011534 @ 0x180011534 (sub_180011534.c)
 */

USHORT __cdecl Wow64SetThreadDefaultGuestMachine(USHORT Machine)
{
  void *v1; // rbx
  USHORT result; // ax

  v1 = (void *)Machine;
  sub_180011534();
  if ( dword_180383704 != 2 )
    return sub_1800114CC();
  result = (USHORT)NtCurrentTeb()->WOW32Reserved;
  NtCurrentTeb()->WOW32Reserved = v1;
  if ( !result )
    return word_180381428;
  return result;
}
