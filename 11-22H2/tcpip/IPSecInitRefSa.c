/*
 * XREFs of IPSecInitRefSa @ 0x1C025CC2C
 * Callers:
 *     IPSecCreateSa @ 0x1C01A528C (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C026C9E0 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C01ABF94 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
