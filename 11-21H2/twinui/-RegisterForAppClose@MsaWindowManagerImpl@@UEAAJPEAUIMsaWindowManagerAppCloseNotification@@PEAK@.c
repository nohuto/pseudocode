/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x1802C5530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IUnknown *a2,
        unsigned int *a3)
{
  IAgileReference *v3; // rdi
  int v4; // ebx
  HRESULT AgileReference; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+38h] [rbp-18h] BYREF
  IAgileReference *v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  IAgileReference *ppAgileReference; // [rsp+88h] [rbp+38h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v20 = 0LL;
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
  v13 = 0LL;
  v17 = v3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v16 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
    v9 = *((_QWORD *)this + 7);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this + 7));
      v14 = 0LL;
      v20 = v9;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
    }
    v10 = *((_QWORD *)this + 7);
    if ( (IAgileReference *)v10 != v3 )
    {
      if ( v3 )
      {
        ((void (__fastcall *)(IAgileReference *))v3->AddRef)(v3);
        v10 = *((_QWORD *)this + 7);
      }
      v15 = v10;
      *((_QWORD *)this + 7) = v3;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
    }
    v11 = _InterlockedIncrement(&dword_18054EE70);
    *((_DWORD *)this + 16) = v11;
    *a3 = v11;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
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
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v4;
}
