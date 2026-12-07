/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___
 * Callers:
 *     ?GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_7dddb3f6955d5935a972b3169d7d405c_::operator()
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___(
        PSRWLOCK *a1,
        LPWSTR ***a2)
{
  HRESULT v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_7dddb3f6955d5935a972b3169d7d405c_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_7dddb3f6955d5935a972b3169d7d405c_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
