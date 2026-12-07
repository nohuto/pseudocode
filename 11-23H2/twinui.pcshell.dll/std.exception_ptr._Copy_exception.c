/*
 * XREFs of ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z
 * Callers:
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall std::exception_ptr::_Copy_exception(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  __ExceptionPtrCreate(&v5);
  __ExceptionPtrCopyException((__int64)&v5, a2, (__int64)&TI2_AUhresult_canceled_winrt__);
  __ExceptionPtrCopy(a1, (__int64)&v5);
  __ExceptionPtrDestroy((__int64)&v5);
  return a1;
}
