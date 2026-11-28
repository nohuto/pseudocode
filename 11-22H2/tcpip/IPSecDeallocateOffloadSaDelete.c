/*
 * XREFs of IPSecDeallocateOffloadSaDelete @ 0x1C026C238
 * Callers:
 *     IPSecUnplumbHw @ 0x1C026D040 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C026D1A0 (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaDelete(PVOID *a1, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    result = WfpNamedPoolFree(0x446F7449u, a2);
  if ( *a1 )
    return WfpNamedPoolFree(0x436F7449u, a1);
  return result;
}
