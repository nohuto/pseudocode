/*
 * XREFs of PsGetProcessJob
 * Callers:
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessJob(__int64 a1)
{
  return *(_QWORD *)(a1 + 1296);
}
