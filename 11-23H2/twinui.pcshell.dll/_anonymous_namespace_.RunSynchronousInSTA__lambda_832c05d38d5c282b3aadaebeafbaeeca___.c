/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_832c05d38d5c282b3aadaebeafbaeeca___
 * Callers:
 *     ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@HP8CPinnedList@@EAAJW41@H@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@H@Z1H@Z
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??R_lambda_832c05d38d5c282b3aadaebeafbaeeca_@@QEBA@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_28c8d881b27bf1ac2cdae8c290af34c5___
 */

_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_832c05d38d5c282b3aadaebeafbaeeca___(__int128 *a1)
{
  int ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v9; // rax
  int v10[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 *v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+38h] [rbp-48h]
  __int128 v13; // [rsp+48h] [rbp-38h]
  APTTYPE pAptType; // [rsp+58h] [rbp-28h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = retaddr;
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType && pAptType != APTTYPE_MAINSTA )
  {
    v15 = 0LL;
    __ExceptionPtrCreate(&v15);
    v11 = &v15;
    v12 = *a1;
    v13 = a1[1];
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_28c8d881b27bf1ac2cdae8c290af34c5___(
           v6,
           v5,
           CurrentThreadId,
           (__int64)&v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        127LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        v10[0]);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v15) )
    {
      return (_DWORD *)__ExceptionPtrDestroy((__int64)&v15);
    }
    v9 = std::exception_ptr::exception_ptr((std::exception_ptr *)v10, (const struct std::exception_ptr *)&v15);
    ApartmentType = std::rethrow_exception(v9);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      107LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      v10[0]);
  }
  return _lambda_832c05d38d5c282b3aadaebeafbaeeca_::operator()((__int64)a1);
}
