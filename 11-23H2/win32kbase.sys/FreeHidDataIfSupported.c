/*
 * XREFs of ?FreeHidDataIfSupported@@YAXPEAUtagHIDDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreeHidDataIfSupported(struct tagHIDDATA *a1)
{
  if ( qword_1C028DBE8 && (int)qword_1C028DBE8() >= 0 )
  {
    if ( qword_1C028DBF0 )
    {
      qword_1C028DBF0(a1);
    }
  }
}
