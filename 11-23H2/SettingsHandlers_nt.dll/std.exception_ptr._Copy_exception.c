/*
 * XREFs of ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z
 * Callers:
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::exception_ptr::_Copy_exception(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  __ExceptionPtrCreate((__int64)v7);
  if ( a3 )
  {
    __ExceptionPtrCopyException((__int64)v7, a2, a3);
  }
  __ExceptionPtrCopy(a1, (__int64)v7);
  __ExceptionPtrDestroy((__int64)v7);
  return a1;
}
