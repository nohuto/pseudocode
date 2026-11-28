/*
 * XREFs of ServerStateChangedWnfCallback @ 0x140009F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ServerStateChangedWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        _DWORD *a5,
        ULONG a6)
{
  if ( a5 && a6 == 4 && *a5 == 2 && ServerReadyEvent )
    SetEvent(ServerReadyEvent);
  return 0LL;
}
