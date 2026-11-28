/*
 * XREFs of sub_180179874 @ 0x180179874
 * Callers:
 *     sub_180179A50 @ 0x180179A50 (sub_180179A50.c)
 * Callees:
 *     <none>
 */

struct _TEB *__fastcall sub_180179874(int a1)
{
  struct _TEB *result; // rax
  _BYTE *i; // rdx

  result = NtCurrentTeb();
  for ( i = result->DbgSsReserved[0]; i; i = *(_BYTE **)i )
  {
    if ( *((_DWORD *)i + 7) == a1 )
    {
      i[32] = 1;
      return result;
    }
  }
  return result;
}
