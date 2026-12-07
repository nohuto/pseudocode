/*
 * XREFs of ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ
 * Callers:
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CImageDownloadTaskGroup::_CheckIfCancelled(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  char Ptr; // al
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 8;
  AcquireSRWLockShared(this + 8);
  Ptr = (char)this[9].Ptr;
  v5 = v1;
  LODWORD(v1) = Ptr != 0 ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (unsigned int)v1;
}
