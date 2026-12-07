/*
 * XREFs of _anonymous_namespace_::RunSynchronousInSTA__lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7___
 * Callers:
 *     _anonymous_namespace_::ManageTaskbarPin
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_96fcfb23d2949330f9f81abba36111b7___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::RunSynchronousInSTA__lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7___(__int64 a1)
{
  int ApartmentType; // eax
  wil::details::in1diag3 *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  std::exception_ptr *v9; // rax
  int v10[4]; // [rsp+20h] [rbp-19h] BYREF
  __int128 *v11; // [rsp+30h] [rbp-9h] BYREF
  __int128 v12; // [rsp+38h] [rbp-1h]
  __int128 v13; // [rsp+48h] [rbp+Fh]
  __int64 v14; // [rsp+58h] [rbp+1Fh]
  APTTYPE pAptType; // [rsp+60h] [rbp+27h] BYREF
  __int128 v16; // [rsp+68h] [rbp+2Fh] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v3 = retaddr;
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType && pAptType != APTTYPE_MAINSTA )
  {
    v16 = 0LL;
    __ExceptionPtrCreate(&v16);
    v11 = &v16;
    v12 = *(_OWORD *)a1;
    v13 = *(_OWORD *)(a1 + 16);
    v14 = *(_QWORD *)(a1 + 32);
    CurrentThreadId = GetCurrentThreadId();
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_96fcfb23d2949330f9f81abba36111b7___(
           v6,
           v5,
           CurrentThreadId,
           &v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        127LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v7,
        v10[0]);
    }
    if ( !(unsigned __int8)__ExceptionPtrToBool((__int64)&v16) )
    {
      return __ExceptionPtrDestroy((__int64)&v16);
    }
    v9 = std::exception_ptr::exception_ptr((std::exception_ptr *)v10, (const struct std::exception_ptr *)&v16);
    ApartmentType = std::rethrow_exception(v9);
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v3,
      107LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)ApartmentType,
      v10[0]);
  }
  return lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()(a1);
}
