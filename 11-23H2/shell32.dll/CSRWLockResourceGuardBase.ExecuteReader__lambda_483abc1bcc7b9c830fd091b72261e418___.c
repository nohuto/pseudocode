/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_483abc1bcc7b9c830fd091b72261e418___
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_483abc1bcc7b9c830fd091b72261e418_::operator()
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_483abc1bcc7b9c830fd091b72261e418___(
        PSRWLOCK *a1,
        LPWSTR ***a2)
{
  HRESULT v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_483abc1bcc7b9c830fd091b72261e418_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_483abc1bcc7b9c830fd091b72261e418_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
