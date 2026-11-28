/*
 * XREFs of _lambda_0fa593b39729a67d708d3fb19f601053_::operator() @ 0x180293300
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___ @ 0x180292068 (CSRWLockResourceGuardBase--ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall lambda_0fa593b39729a67d708d3fb19f601053_::operator()(const GUID **a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  __int64 v3; // r10

  if ( IsEqualGUID(*a1 + 3, &GUID_NULL) )
    return (unsigned int)-2147467259;
  else
    *(_OWORD *)**(_QWORD **)(v2 + 8) = *(_OWORD *)(v3 + 48);
  return v1;
}
