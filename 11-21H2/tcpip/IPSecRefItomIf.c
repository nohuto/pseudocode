/*
 * XREFs of IPSecRefItomIf @ 0x1C019A264
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0258EA8 (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
