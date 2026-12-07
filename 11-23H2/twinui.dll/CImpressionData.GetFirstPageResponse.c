/*
 * XREFs of ?GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CImpressionData::GetFirstPageResponse(CImpressionData *this, struct IStream **a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v6 = v2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 48);
  *a2 = (struct IStream *)*((_QWORD *)this + 48);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
