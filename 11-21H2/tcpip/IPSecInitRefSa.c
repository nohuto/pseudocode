/*
 * XREFs of IPSecInitRefSa @ 0x1C025268C
 * Callers:
 *     IPSecCreateSa @ 0x1C01981AC (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C019DB68 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
