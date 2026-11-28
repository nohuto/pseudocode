/*
 * XREFs of IPSecInitRefSa @ 0x1C025DC2C
 * Callers:
 *     IPSecCreateSa @ 0x1C01A610C (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C01ACE44 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
