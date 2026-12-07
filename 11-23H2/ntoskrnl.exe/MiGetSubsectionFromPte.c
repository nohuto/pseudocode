/*
 * XREFs of MiGetSubsectionFromPte
 * Callers:
 *     MiCreateFileOnlyImageFixupList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSubsectionFromPte(__int64 a1)
{
  if ( qword_140C65C00 && (a1 & 0x10) == 0 )
  {
    a1 &= ~qword_140C65C00;
  }
  return a1 >> 16;
}
