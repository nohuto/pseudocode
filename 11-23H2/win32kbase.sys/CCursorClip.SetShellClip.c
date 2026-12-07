/*
 * XREFs of ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 * Callers:
 *     NtSetShellCursorState
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetShellClip@Mouse@InputTraceLogging@@SAXPEAUtagRECT@@K@Z
 *     ApiSetEditionInternalSetCursorPos
 *     SendShellClipChanged
 */

__int64 __fastcall CCursorClip::SetShellClip(CCursorClip *this, struct tagRECT *a2, unsigned int a3)
{
  CCursorClip *v3; // rdi
  CPushLock *v6; // rbx
  char *v7; // rdx
  int v8; // edi

  v3 = gpCursorClip;
  v6 = (CCursorClip *)((char *)gpCursorClip + 32);
  CPushLock::AcquireLockExclusive((PULONG_PTR)gpCursorClip + 4);
  v7 = (char *)*((_QWORD *)v3 + 33);
  if ( v7 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
  }
  *((_QWORD *)v3 + 33) = a2;
  *((_DWORD *)v3 + 68) = a3;
  InputTraceLogging::Mouse::SetShellClip(a2, a3);
  v8 = *((_DWORD *)v3 + 68);
  CPushLock::ReleaseLock(v6);
  SendShellClipChanged(a2, a3);
  if ( v8 )
  {
    ApiSetEditionInternalSetCursorPos(*((_DWORD *)gpsi + 1240), *((_DWORD *)gpsi + 1241), 2u);
  }
  return 0LL;
}
