/*
 * XREFs of _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator() @ 0x1800B4734
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long_::Invoke @ 0x1800B4E60 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_1800B4E60.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180043C7C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()(Microsoft::WRL::WeakRef *a1, int a2)
{
  unsigned int v3; // esi
  struct IInspectable *v4; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  struct IInspectable *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v8) >= 0 )
  {
    v4 = v8;
    QueryInterface = v8->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
           v4,
           &GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
           &v7) >= 0 )
    {
      LOBYTE(v3) = a2 == 0;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v3);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v8);
  return v3;
}
