/*
 * XREFs of _lambda_0fa593b39729a67d708d3fb19f601053_::operator()
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall lambda_0fa593b39729a67d708d3fb19f601053_::operator()(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  __int64 v3; // r10

  if ( IsEqualGUID((_QWORD *)(*(_QWORD *)a1 + 48LL), &GUID_NULL) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    *(_OWORD *)**(_QWORD **)(v2 + 8) = *(_OWORD *)(v3 + 48);
  }
  return v1;
}
