/*
 * XREFs of RawTlProviderEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     RawCreateEndpoint
 */

__int64 __fastcall RawTlProviderEndpoint(KSPIN_LOCK a1, __int64 a2)
{
  return RawCreateEndpoint(
           a1,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(_WORD *)(a2 + 24),
           *(unsigned __int16 *)(a2 + 28),
           *(PVOID *)(a2 + 40),
           *(PVOID *)(a2 + 48));
}
