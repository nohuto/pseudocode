/*
 * XREFs of WfpAleEdgeTraversalQuery
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpoint
 *     WfpAleDereferenceEndpoint
 *     WfpReportError
 */

__int64 __fastcall WfpAleEdgeTraversalQuery(_LIST_ENTRY *a1, bool *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = WfpAleAcquireEndpoint(a1, &v7);
  v4 = v7;
  v5 = v3;
  if ( !v3 )
  {
    *a2 = (*(_DWORD *)(v7 + 52) & 0x1000) != 0;
  }
  if ( v4 )
  {
    WfpAleDereferenceEndpoint(v4, 15);
  }
  if ( v5 )
  {
    WfpReportError(v5, "WfpAleEdgeTraversalQuery");
  }
  return v5;
}
