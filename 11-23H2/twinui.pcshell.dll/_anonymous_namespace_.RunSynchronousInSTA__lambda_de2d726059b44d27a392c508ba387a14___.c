/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_de2d726059b44d27a392c508ba387a14___
 * Callers:
 *     ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@P8CPinnedList@@EAAJW41@@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@@Z1@Z
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ??R_lambda_de2d726059b44d27a392c508ba387a14_@@QEBA@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bcfbc8e9dbb18e4ddb6540cdb574c293___
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_de2d726059b44d27a392c508ba387a14___(__int64 a1)
{
  int ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v9; // rax
  __int128 *v10; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  APTTYPE pAptType; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = retaddr;
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType && pAptType != APTTYPE_MAINSTA )
  {
    v14 = 0LL;
    __ExceptionPtrCreate(&v14);
    v10 = &v14;
    v11 = *(_OWORD *)a1;
    v12 = *(_QWORD *)(a1 + 16);
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_bcfbc8e9dbb18e4ddb6540cdb574c293___(
           v6,
           v5,
           CurrentThreadId,
           &v10);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        127LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        (int)v10);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v14) )
    {
      return (_DWORD *)__ExceptionPtrDestroy((__int64)&v14);
    }
    v9 = std::exception_ptr::exception_ptr((std::exception_ptr *)&v10, (const struct std::exception_ptr *)&v14);
    ApartmentType = std::rethrow_exception(v9);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      107LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      (int)v10);
  }
  return _lambda_de2d726059b44d27a392c508ba387a14_::operator()(a1);
}
