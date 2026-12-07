/*
 * XREFs of ??0CProgressTimer@@QEAA@XZ
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ
 * Callees:
 *     ?_InitData@CProgressTimer@@AEAAXXZ
 */

CProgressTimer *__fastcall CProgressTimer::CProgressTimer(CProgressTimer *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CProgressTimer::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CProgressTimer::_InitData((LARGE_INTEGER *)this);
  *((_DWORD *)this + 2217) = 99;
  *((_QWORD *)this + 1110) = 0LL;
  *((_DWORD *)this + 2216) = 0;
  *((_QWORD *)this + 1109) = 0LL;
  return this;
}
