/*
 * XREFs of IPSecRefItomIf @ 0x1C00E17B4
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0264514 (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
