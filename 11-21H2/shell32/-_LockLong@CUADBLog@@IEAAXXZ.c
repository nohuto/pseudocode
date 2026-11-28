/*
 * XREFs of ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18056F7D0
 * Callers:
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x18056E98C (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18056F814 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18056F9A8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18056FCA0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUADBLog::_LockLong(CUADBLog *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
