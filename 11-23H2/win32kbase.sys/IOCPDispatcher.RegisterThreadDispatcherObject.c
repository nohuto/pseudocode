/*
 * XREFs of ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAXPEAX@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 */

void __fastcall IOCPDispatcher::RegisterThreadDispatcherObject(IOCPDispatcher *this, void *a2)
{
  HANDLE v4; // rax
  __int64 v5; // r8

  v4 = IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, 0LL, a2, 2, *((_DWORD *)this + 724));
  v5 = 32LL * *((unsigned int *)this + 724);
  *(_QWORD *)((char *)this + v5 + 2576) = a2;
  *(_QWORD *)((char *)this + v5 + 2584) = v4;
  ++*((_DWORD *)this + 724);
}
