/*
 * XREFs of ?W32kGenerateMoveDataApiExt@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 W32kGenerateMoveDataApiExt(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028C640 && (int)qword_1C028C640() >= 0 && qword_1C028C648 )
  {
    return (unsigned int)qword_1C028C648();
  }
  return v0;
}
