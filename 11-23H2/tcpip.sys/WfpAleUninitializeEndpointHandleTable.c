/*
 * XREFs of WfpAleUninitializeEndpointHandleTable
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     WfpHashtableDestroy
 *     WfpPoolFree
 */

unsigned __int64 WfpAleUninitializeEndpointHandleTable()
{
  __int64 v0; // rdx
  unsigned int v1; // ebx
  unsigned __int64 result; // rax

  v0 = endpointHandleTable;
  v1 = 0;
  if ( endpointHandleTable )
  {
    if ( *(_DWORD *)endpointHandleTable )
    {
      do
      {
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v0 + 384 * (v1 + 1LL)), 0LL);
        v0 = endpointHandleTable;
        ++v1;
      }
      while ( v1 < *(_DWORD *)endpointHandleTable );
    }
    return WfpPoolFree((void **)&endpointHandleTable);
  }
  return result;
}
