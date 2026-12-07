/*
 * XREFs of Endpoint_SM_NotifyTransferRingsFSEReceived
 * Callers:
 *     ESM_NotifyingTransferRingsFSEReceived
 * Callees:
 *     TR_FSEReceived
 *     XilEndpoint_FetchStreamContextArray
 */

__int64 __fastcall Endpoint_SM_NotifyTransferRingsFSEReceived(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int i; // esi

  v1 = (__int64 *)(a1 + 152);
  if ( *(_BYTE *)(a1 + 41) )
  {
    result = XilEndpoint_FetchStreamContextArray(*v1);
  }
  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_FSEReceived(*(_QWORD *)(a1 + 96));
  }
  v4 = *v1;
  *(_DWORD *)(v4 + 20) = 0;
  for ( i = 1; i <= *(_DWORD *)(v4 + 8); ++i )
  {
    result = TR_FSEReceived(*(_QWORD *)(104LL * (i - 1) + *v1 + 48));
  }
  return result;
}
