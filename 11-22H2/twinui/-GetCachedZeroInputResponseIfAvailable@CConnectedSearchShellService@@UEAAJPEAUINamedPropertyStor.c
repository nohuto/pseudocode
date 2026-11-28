/*
 * XREFs of ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801B9100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x1801C0400 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedZeroInputResponseIfAvailable(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream **a3)
{
  unsigned int v4; // edi
  CConnectedSearchShellService *v7; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  AcquireSRWLockShared((PSRWLOCK)this + 75);
  v10 = (RTL_SRWLOCK *)((char *)this + 600);
  if ( *((_QWORD *)this + 81)
    && CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)this + 76) <= 0
    && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v7, a2, *((struct INamedPropertyStore **)this + 80), 0) )
  {
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IStream **))this + 81))(
           *((_QWORD *)this + 81),
           &GUID_0000000c_0000_0000_c000_000000000046,
           a3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v4;
}
