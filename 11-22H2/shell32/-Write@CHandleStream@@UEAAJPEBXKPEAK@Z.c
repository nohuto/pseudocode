/*
 * XREFs of ?Write@CHandleStream@@UEAAJPEBXKPEAK@Z @ 0x18054E790
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_EnsureOverlappedInitialized@CHandleStream@@AEAAJXZ @ 0x1805505D4 (-_EnsureOverlappedInitialized@CHandleStream@@AEAAJXZ.c)
 */

__int64 __fastcall CHandleStream::Write(CHandleStream *this, const void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v5; // rbp
  signed int Error; // ebx
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-50h] BYREF

  NumberOfBytesWritten = 0;
  v5 = a3;
  Error = CHandleStream::_EnsureOverlappedInitialized(this);
  if ( Error >= 0 )
  {
    if ( WriteFile(*((HANDLE *)this + 2), a2, v5, &NumberOfBytesWritten, (LPOVERLAPPED)((char *)this + 24))
      || GetLastError() == 997
      && GetOverlappedResult(*((HANDLE *)this + 2), (LPOVERLAPPED)((char *)this + 24), &NumberOfBytesWritten, 1) )
    {
      *((_QWORD *)this + 5) += v5;
      if ( (_DWORD)v5 != NumberOfBytesWritten )
        Error = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  if ( a4 )
    *a4 = NumberOfBytesWritten;
  return (unsigned int)Error;
}
