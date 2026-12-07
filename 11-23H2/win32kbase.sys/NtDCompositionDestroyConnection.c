/*
 * XREFs of NtDCompositionDestroyConnection
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 */

__int64 __fastcall NtDCompositionDestroyConnection(struct HDCOMPOSITIONCONNECTION__ *a1, __int64 a2, __int64 a3)
{
  return DirectComposition::CConnection::DestroyHandle(a1, a2, a3);
}
