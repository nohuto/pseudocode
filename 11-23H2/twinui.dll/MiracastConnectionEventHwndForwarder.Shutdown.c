/*
 * XREFs of ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ
 * Callers:
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall MiracastConnectionEventHwndForwarder::Shutdown(MiracastConnectionEventHwndForwarder *this)
{
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 13) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
      *((_QWORD *)this + 13) = 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  *((_QWORD *)this + 12) = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
