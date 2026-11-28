/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802DD160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18009269C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v9 = v2;
  v5 = *((_QWORD *)this + 7);
  if ( v5 && *((_DWORD *)this + 16) == a2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 7));
    v8 = 0LL;
    v7 = v5;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v8);
    AgileGitPtr::Revoke((MsaWindowManagerImpl *)((char *)this + 56));
    *((_DWORD *)this + 16) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v7);
  return 0LL;
}
