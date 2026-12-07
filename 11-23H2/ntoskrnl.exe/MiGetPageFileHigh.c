/*
 * XREFs of MiGetPageFileHigh
 * Callers:
 *     MiFreeReservationRun
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetPageFileHigh(unsigned __int64 a1)
{
  if ( qword_140C65C00 && (a1 & 0x10) == 0 )
  {
    a1 &= ~qword_140C65C00;
  }
  return HIDWORD(a1);
}
