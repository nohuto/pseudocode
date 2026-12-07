/*
 * XREFs of AlpcSecurityDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     AlpcDeleteBlobByHandle
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpRemoveResourcePort
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     SeDeleteClientSecurity
 */

__int64 __fastcall AlpcSecurityDestroyProcedure(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    AlpcDeleteBlobByHandle(v2, *(_QWORD *)(a1 + 8), a1);
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    AlpcpRemoveResourcePort(v3, a1);
    ObfDereferenceObject(*(PVOID *)(a1 + 24));
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(a1 + 32));
    AlpcpReleasePagedPoolQuota(*(_QWORD *)(a1 + 16), 0xA0uLL);
    ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 16), 'cplA');
  }
  return 0LL;
}
