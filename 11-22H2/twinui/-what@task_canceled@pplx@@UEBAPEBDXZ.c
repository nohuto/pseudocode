/*
 * XREFs of ?what@task_canceled@pplx@@UEBAPEBDXZ @ 0x18023FB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__fastcall pplx::task_canceled::what(pplx::task_canceled *this)
{
  const char *result; // rax

  result = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 0x10uLL )
    return *(const char **)result;
  return result;
}
