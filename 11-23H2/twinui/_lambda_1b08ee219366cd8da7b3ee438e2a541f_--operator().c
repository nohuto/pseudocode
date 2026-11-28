/*
 * XREFs of _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator() @ 0x1800204E0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long_::Invoke @ 0x1800204B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_--DelegateInvo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800205B4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()(Microsoft::WRL::WeakRef *this, int a2)
{
  unsigned int v4; // esi
  struct IInspectable *v5; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v10 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  if ( (int)Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v10) < 0
    || (v5 = v10,
        QueryInterface = v10->lpVtbl->QueryInterface,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9),
        ((int (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
          v5,
          &GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
          &v9) < 0) )
  {
    v7 = 0;
  }
  else
  {
    LOBYTE(v4) = a2 == 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v4);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return v7;
}
