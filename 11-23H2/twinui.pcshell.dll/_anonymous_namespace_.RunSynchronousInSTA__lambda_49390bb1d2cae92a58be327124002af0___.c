/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_49390bb1d2cae92a58be327124002af0___
 * Callers:
 *     _anonymous_namespace_::PinShellItem
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_49390bb1d2cae92a58be327124002af0_::operator()
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c339d120b376647924ab8d58f8f10fc7___
 */

// Hidden C++ exception states: #wind=1
void __fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_49390bb1d2cae92a58be327124002af0___(__int128 *a1)
{
  int ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v8; // rax
  int v9[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 *v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-48h]
  __int128 v12; // [rsp+48h] [rbp-38h]
  APTTYPE pAptType; // [rsp+58h] [rbp-28h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF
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
    v14 = 0LL;
    __ExceptionPtrCreate(&v14);
    v10 = &v14;
    v11 = *a1;
    v12 = a1[1];
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_c339d120b376647924ab8d58f8f10fc7___(
           v6,
           v5,
           CurrentThreadId,
           (__int64)&v10);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        127LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        v9[0]);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v14) )
    {
      __ExceptionPtrDestroy((__int64)&v14);
      return;
    }
    v8 = std::exception_ptr::exception_ptr((std::exception_ptr *)v9, (const struct std::exception_ptr *)&v14);
    ApartmentType = std::rethrow_exception(v8);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      107LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      v9[0]);
  }
  lambda_49390bb1d2cae92a58be327124002af0_::operator()((__int64)a1);
}
