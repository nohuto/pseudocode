/*
 * XREFs of ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x1801BD5AC
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18019D200 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpressionData::GetFirstPageQueryParams(RTL_SRWLOCK *this, struct INamedPropertyStore **a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, struct INamedPropertyStore **); // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockShared(this + 2);
  Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, struct INamedPropertyStore **))this[49].Ptr;
  v7 = v2;
  LODWORD(v2) = (**Ptr)(Ptr, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return (unsigned int)v2;
}
