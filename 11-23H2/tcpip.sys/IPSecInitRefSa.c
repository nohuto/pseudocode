/*
 * XREFs of IPSecInitRefSa
 * Callers:
 *     IPSecCreateSa
 *     IPSecPlumbSa
 * Callees:
 *     ReferenceInit
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
