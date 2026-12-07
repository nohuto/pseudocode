/*
 * XREFs of Endpoint_AreTransfersPending
 * Callers:
 *     Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted
 *     ESM_CheckingIfEndpointCanBeResetAfterHalt
 * Callees:
 *     TR_AreTransfersPending
 */

char __fastcall Endpoint_AreTransfersPending(__int64 a1)
{
  unsigned int i; // ebx
  __int64 v3; // rdx

  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_AreTransfersPending(*(_QWORD *)(a1 + 96));
  }
  for ( i = 1; ; ++i )
  {
    v3 = *(_QWORD *)(a1 + 152);
    if ( i > *(_DWORD *)(v3 + 8) )
    {
      break;
    }
    if ( (unsigned __int8)TR_AreTransfersPending(*(_QWORD *)(104LL * (i - 1) + v3 + 48)) )
    {
      return 1;
    }
  }
  return 0;
}
