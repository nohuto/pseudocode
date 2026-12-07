/*
 * XREFs of Endpoint_SM_NotifyTransferRingsEndpointHalted
 * Callers:
 *     ESM_NotifyingTransferRingsEndpointHalted
 * Callees:
 *     TR_EndpointHalted
 *     XilEndpoint_FetchStreamContextArray
 */

__int64 __fastcall Endpoint_SM_NotifyTransferRingsEndpointHalted(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rdi
  unsigned int i; // esi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 152);
  if ( *(_BYTE *)(a1 + 41) )
  {
    result = XilEndpoint_FetchStreamContextArray(*v1);
  }
  if ( !*(_BYTE *)(a1 + 41) )
  {
    return TR_EndpointHalted(*(_QWORD *)(a1 + 96));
  }
  v3 = *v1;
  *(_DWORD *)(v3 + 20) = 0;
  for ( i = 1; i <= *(_DWORD *)(v3 + 8); ++i )
  {
    result = TR_EndpointHalted(*(_QWORD *)(104LL * (i - 1) + *v1 + 48));
  }
  return result;
}
