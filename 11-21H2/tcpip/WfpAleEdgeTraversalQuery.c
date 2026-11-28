/*
 * XREFs of WfpAleEdgeTraversalQuery @ 0x1C015A800
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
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
    *a2 = (*(_DWORD *)(v7 + 52) & 0x1000) != 0;
  if ( v4 )
    WfpAleDereferenceEndpoint(v4, 15);
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleEdgeTraversalQuery");
  return v5;
}
