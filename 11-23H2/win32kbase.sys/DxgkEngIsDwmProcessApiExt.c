/*
 * XREFs of ?DxgkEngIsDwmProcessApiExt@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 DxgkEngIsDwmProcessApiExt(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028C5C0 && (int)qword_1C028C5C0() >= 0 && qword_1C028C5C8 )
  {
    return (unsigned int)qword_1C028C5C8();
  }
  return v0;
}
