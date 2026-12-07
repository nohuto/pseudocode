/*
 * XREFs of ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfLocalReadyToRender(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *Ptr; // rcx
  void *v4; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v7; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = this + 28;
  AcquireSRWLockExclusive(this + 28);
  v8 = v1;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (RTL_SRWLOCK *)this[29].Ptr;
  v7 = SystemTimeAsFileTime;
  v4 = (void *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  this[35].Ptr = v4;
  if ( Ptr )
  {
    CImpressionData::SetPerfLocalReadyToRender(Ptr, v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return 0LL;
}
