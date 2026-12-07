/*
 * XREFs of ApiSetHasInputTransform
 * Callers:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetHasInputTransform(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E940 && (int)qword_1C028E940() >= 0 && qword_1C028E948 )
  {
    return (unsigned int)qword_1C028E948(a1);
  }
  return v1;
}
