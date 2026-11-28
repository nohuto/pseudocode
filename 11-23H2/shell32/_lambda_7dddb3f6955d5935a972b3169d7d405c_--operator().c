/*
 * XREFs of _lambda_7dddb3f6955d5935a972b3169d7d405c_::operator() @ 0x180293458
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___ @ 0x180292A70 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_7dddb3f6955d5935a972b3169d7d405c_::operator()(LPWSTR ***a1)
{
  if ( (*a1)[144] )
    return SHStrDupW((LPCWSTR)(*a1)[144], *a1[1]);
  else
    return -2147467263;
}
