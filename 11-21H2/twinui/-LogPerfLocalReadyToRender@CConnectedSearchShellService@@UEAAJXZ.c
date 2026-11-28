/*
 * XREFs of ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A03F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801BE0B0 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfLocalReadyToRender(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  CImpressionData *Ptr; // rcx
  unsigned __int64 v4; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v7; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = this + 28;
  AcquireSRWLockExclusive(this + 28);
  v8 = v1;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (CImpressionData *)this[29].Ptr;
  v7 = SystemTimeAsFileTime;
  v4 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  this[35].Ptr = (PVOID)v4;
  if ( Ptr )
    CImpressionData::SetPerfLocalReadyToRender(Ptr, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return 0LL;
}
