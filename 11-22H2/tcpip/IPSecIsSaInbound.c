/*
 * XREFs of IPSecIsSaInbound @ 0x1C025CD6C
 * Callers:
 *     IPSecGetSaScheduleCpuIndex @ 0x1C01AB5C8 (IPSecGetSaScheduleCpuIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaInbound(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 2;
}
