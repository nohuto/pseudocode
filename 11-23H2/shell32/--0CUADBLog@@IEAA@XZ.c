/*
 * XREFs of ??0CUADBLog@@IEAA@XZ @ 0x180083CA4
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180083BAC (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
CUADBLog *__fastcall CUADBLog::CUADBLog(CUADBLog *this)
{
  *(_QWORD *)this = &CUADBLog::`vftable';
  *((_QWORD *)this + 149) = 0LL;
  *((_DWORD *)this + 300) = 1;
  *((_QWORD *)this + 153) = &CUASession::`vftable';
  *((_DWORD *)this + 711) &= 0xFFFFFFF8;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return this;
}
