/*
 * XREFs of ?RemoveWin32kInteropTexture@CHolographicManager@@QEAAXPEAUIHolographicWin32kInteropTexture@@@Z
 * Callers:
 *     ?Remove@CHolographicFrameProcessor@@UEAAXXZ
 * Callees:
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::RemoveWin32kInteropTexture(RTL_SRWLOCK *this, _SLIST_ENTRY *a2)
{
  CHolographicInteropTaskQueue *Ptr; // rcx

  AcquireSRWLockExclusive(this + 13);
  Ptr = (CHolographicInteropTaskQueue *)this[6].Ptr;
  if ( Ptr && LOBYTE(this[30].Ptr) )
  {
    CHolographicInteropTaskQueue::PostMessageW(Ptr, 32, a2, 0LL, 0LL, 0LL, 0LL);
  }
  ReleaseSRWLockExclusive(this + 13);
}
