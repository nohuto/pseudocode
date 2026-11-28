/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x1802DD530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IUnknown *a2,
        unsigned int *a3)
{
  IAgileReference *v3; // rbx
  int v4; // edi
  HRESULT AgileReference; // eax
  __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+38h] [rbp-18h] BYREF
  IAgileReference *v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  IAgileReference *ppAgileReference; // [rsp+88h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v19 = 0LL;
  v3 = 0LL;
  v4 = 0;
  ppAgileReference = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                       a2,
                       &ppAgileReference);
    v3 = ppAgileReference;
    v4 = AgileReference;
  }
  ppAgileReference = 0LL;
  v12 = 0LL;
  v16 = v3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v15 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
    v9 = *((_QWORD *)this + 7);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this + 7));
      v13 = 0LL;
      v19 = v9;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
    }
    if ( *((IAgileReference **)this + 7) != v3 )
    {
      if ( v3 )
        ((void (__fastcall *)(IAgileReference *))v3->AddRef)(v3);
      v14 = *((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = v3;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
    }
    v10 = _InterlockedIncrement(&dword_18054AE00);
    *((_DWORD *)this + 16) = v10;
    *a3 = v10;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v4;
}
