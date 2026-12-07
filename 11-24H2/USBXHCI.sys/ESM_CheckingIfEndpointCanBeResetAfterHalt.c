/*
 * XREFs of ESM_CheckingIfEndpointCanBeResetAfterHalt
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_AreTransfersPending
 */

__int64 __fastcall ESM_CheckingIfEndpointCanBeResetAfterHalt(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( !*(_BYTE *)(v1 + 41) || !Endpoint_AreTransfersPending(*(_QWORD *)(a1 + 960)) )
  {
    return 33LL;
  }
  *(_DWORD *)(v1 + 312) = -1073741823;
  return 21LL;
}
