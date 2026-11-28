/*
 * XREFs of ?what@exception@stdext@@UEBAPEBDXZ @ 0x1801780A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall stdext::exception::what(stdext::exception *this)
{
  char *result; // rax

  result = "unknown exception";
  if ( *((_QWORD *)this + 1) )
    return (char *)*((_QWORD *)this + 1);
  return result;
}
