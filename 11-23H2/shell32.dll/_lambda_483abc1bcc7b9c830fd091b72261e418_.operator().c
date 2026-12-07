/*
 * XREFs of _lambda_483abc1bcc7b9c830fd091b72261e418_::operator()
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_483abc1bcc7b9c830fd091b72261e418___
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_483abc1bcc7b9c830fd091b72261e418_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[143] )
  {
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  }
  else
  {
    return -2147467263;
  }
}
