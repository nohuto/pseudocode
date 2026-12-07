/*
 * XREFs of ?_LockLong@CUADBLog@@IEAAXXZ
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CUADBLog::_LockLong(CUADBLog *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
