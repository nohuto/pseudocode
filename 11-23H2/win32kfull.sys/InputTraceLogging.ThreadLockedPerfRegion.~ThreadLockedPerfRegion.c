/*
 * XREFs of ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     EditionLLMouseButtonHook
 *     EditionLLMouseWheelHook
 *     NtUserInjectTouchInput
 *     NtUserSendInput
 *     NtUserSetCursorPos
 *     ProcessHidRawInput
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     W32GetThreadWin32Thread
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(__int64 **this)
{
  __int64 *v1; // rdi
  __int64 ThreadWin32Thread; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  v1 = *this;
  if ( *this )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v4 = v1[6];
    *(_QWORD *)(ThreadWin32Thread + 16) = v4;
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(this, v4, v5, v6);
  }
}
