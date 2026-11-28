/*
 * XREFs of ?what@Exception@bond@@UEBAPEBDXZ @ 0x1800664D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__fastcall bond::Exception::what(bond::Exception *this)
{
  const char *result; // rax

  result = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 0x10uLL )
    return *(const char **)result;
  return result;
}
