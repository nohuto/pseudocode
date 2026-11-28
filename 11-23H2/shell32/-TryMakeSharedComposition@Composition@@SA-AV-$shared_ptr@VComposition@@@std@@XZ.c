/*
 * XREFs of ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180160CF8
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180155190 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800C0858 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800C21F4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1801502D8 (-GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ.c)
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@UDispatcherQueueController@System@Windows@winrt@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z @ 0x18015FD78 (--$make_shared@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z @ 0x18015FE80 (--$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foun.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B2A8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x1802722C4 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Composition::TryMakeSharedComposition(_QWORD *a1)
{
  _QWORD *v2; // rax
  struct IUnknown *v3; // rdx
  char v4; // di
  void **v5; // rax
  HRESULT v6; // eax
  void (__fastcall ****v7)(_QWORD, const IID *, __int64 *); // rax
  char v8; // di
  HRESULT v9; // eax
  __int64 v10; // rdx
  __int64 v12[2]; // [rsp+20h] [rbp-60h] BYREF
  DispatcherQueueOptions options; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  void *ppIFactory; // [rsp+50h] [rbp-30h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp-18h]
  _DWORD v19[3]; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_QWORD *)&options.dwSize = a1;
  v14 = 0LL;
  v12[0] = 0LL;
  v2 = winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&options);
  v4 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, const IID *, __int64 *))v2, v12);
  if ( *(_QWORD *)&options.dwSize )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&options);
  if ( v12[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v12);
  if ( v4
    && (*(_QWORD *)&options.dwSize = 0x20000000CLL,
        v5 = winrt::put_abi((winrt *)&v14, v3),
        options.apartmentType = DQTAT_COM_NONE,
        v6 = CreateDispatcherQueueController(&options, v5),
        v6 < 0) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v6,
      v12[0]);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  else
  {
    v17 = 0LL;
    v18 = -1430532899;
    v19[0] = -2147467259;
    *(_QWORD *)&v19[1] = 0LL;
    v12[0] = 0LL;
    v7 = (void (__fastcall ****)(_QWORD, const IID *, __int64 *))winrt::try_get_activation_factory<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>(
                                                                   (__int64)&options,
                                                                   (__int64)&v17);
    v8 = winrt::Windows::Foundation::operator==(v7, v12);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&options);
    if ( v12[0] )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v12);
    if ( v8 )
    {
      if ( v19[0] < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9A,
          (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
          (const char *)v19[0]);
      *a1 = 0LL;
      a1[1] = 0LL;
    }
    else
    {
      pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
      ppIFactory = 0LL;
      v9 = D2D1CreateFactory(
             D2D1_FACTORY_TYPE_SINGLE_THREADED,
             &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
             &pFactoryOptions,
             &ppIFactory);
      if ( v9 >= 0 )
      {
        std::make_shared<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>,winrt::Windows::System::DispatcherQueueController>(
          a1,
          v10,
          (__int64)&ppIFactory,
          (__int64)&v14);
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0xA8,
          (unsigned int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
          (const char *)(unsigned int)v9,
          v12[0]);
        *a1 = 0LL;
        a1[1] = 0LL;
      }
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppIFactory);
    }
    winrt::hresult_out_of_bounds::~hresult_out_of_bounds((winrt::hresult_out_of_bounds *)&v17);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v14);
  return a1;
}
