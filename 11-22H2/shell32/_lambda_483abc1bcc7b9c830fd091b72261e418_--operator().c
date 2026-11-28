/*
 * XREFs of _lambda_483abc1bcc7b9c830fd091b72261e418_::operator() @ 0x1802933E0
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_483abc1bcc7b9c830fd091b72261e418___ @ 0x180292530 (CSRWLockResourceGuardBase--ExecuteReader__lambda_483abc1bcc7b9c830fd091b72261e418___.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_483abc1bcc7b9c830fd091b72261e418_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
