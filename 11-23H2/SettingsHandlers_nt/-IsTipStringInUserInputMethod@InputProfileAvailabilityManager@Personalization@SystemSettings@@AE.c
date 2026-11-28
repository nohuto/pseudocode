/*
 * XREFs of ?IsTipStringInUserInputMethod@InputProfileAvailabilityManager@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x180195AC8
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke @ 0x180195A50 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Internal.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180101D0C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod(
        SystemSettings::Personalization::InputProfileAvailabilityManager *this,
        const WCHAR *a2)
{
  signed int v3; // eax
  volatile signed __int32 *v4; // r14
  int v5; // edi
  unsigned int v6; // esi
  signed int v7; // eax
  struct IUnknown *v8; // rdx
  int v9; // edi
  __int64 (__fastcall *v10)(volatile signed __int32 *, _QWORD, void **); // rbx
  void **v11; // rax
  signed int v12; // eax
  unsigned int v13; // edi
  signed int v14; // eax
  const WCHAR *v15; // rax
  bool v16; // bl
  _QWORD v18[2]; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  v20 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 **))(**(_QWORD **)this + 160LL))(
         *(_QWORD *)this,
         &v20);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  v4 = v20;
  v18[0] = v20;
  v5 = 1;
  v6 = 0;
  v19 = 0;
  v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v20 + 56LL))(v20, &v19);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  while ( v6 != v19 )
  {
    v21 = 0LL;
    v9 = v5 | 4;
    LODWORD(v20) = v9;
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void **))(*(_QWORD *)v4 + 48LL);
    v11 = winrt::put_abi((winrt *)&v21, v8);
    v12 = v10(v4, v6, v11);
    if ( v12 < 0 )
      winrt::throw_hresult(v12);
    v13 = v9 & 0xFFFFFFF9 | 2;
    v20 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v21 + 192LL))(v21, &v20);
    if ( v14 < 0 )
      winrt::throw_hresult(v14);
    v5 = v13 | 8;
    v15 = winrt::hstring::c_str((winrt::hstring *)&v20);
    v16 = CompareStringOrdinal(v15, -1, a2, -1, 1) == 2;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v21);
    if ( v16 )
    {
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v18);
      return 1;
    }
    ++v6;
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v18);
  return 0;
}
