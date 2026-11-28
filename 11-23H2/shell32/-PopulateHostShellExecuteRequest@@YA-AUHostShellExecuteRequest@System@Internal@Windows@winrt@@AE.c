/*
 * XREFs of ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x180274770
 * Callers:
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180275180 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180087A90 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x18027018C (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 *     ??$as@UIObjectWithSite@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIObjectWithSite@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1802712B0 (--$as@UIObjectWithSite@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@.c)
 *     ??$call@P6A?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHostShellExecuteRequest@System@Internal@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x1802714BC (--$call@P6A-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBUIActivationFactory@Foun.c)
 *     ?Class@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180272BEC (-Class@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syst.c)
 *     ?Directory@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1802731B8 (-Directory@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@.c)
 *     ?File@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18027334C (-File@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syste.c)
 *     ?InvocationPoint@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUPoint@Foundation@Windows@3@@Z @ 0x180273E5C (-InvocationPoint@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRe.c)
 *     ?Mask@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@I@Z @ 0x180274320 (-Mask@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syste.c)
 *     ?Mask@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180274358 (-Mask@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecute_ea_180274358.c)
 *     ?Parameters@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180274734 (-Parameters@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest.c)
 *     ?SiteChain@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180275544 (-SiteChain@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@.c)
 *     ?Verb@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18027643C (-Verb@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syste.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void (__fastcall *__fastcall PopulateHostShellExecuteRequest(
        void (__fastcall *a1)(__int64, __int64 *),
        __int64 a2))(__int64, __int64 *)
{
  __int64 v4; // rdi
  int v5; // r14d
  int v6; // r14d
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  void (__fastcall *v17)(__int64, __int64 *); // r14
  int v18; // eax
  const unsigned __int16 *v19; // rdx
  int v21; // [rsp+20h] [rbp-A9h]
  void (__fastcall *v22[3])(__int64, __int64 *); // [rsp+28h] [rbp-A1h] BYREF
  _QWORD v23[4]; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v24[4]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp-29h] BYREF
  void (__fastcall *v27)(__int64, __int64 *); // [rsp+C0h] [rbp-9h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-1h] BYREF
  struct tagRECT v29; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v22[1] = a1;
  v22[2] = (void (__fastcall *)(__int64, __int64 *))&qword_18082A698;
  _InterlockedIncrement64(&qword_18082A698);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory>,
      a1);
    v4 = -1LL;
    _InterlockedAdd64(&qword_18082A698, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = 6;
  }
  else
  {
    v4 = -1LL;
    _InterlockedAdd64(&qword_18082A698, 0xFFFFFFFFFFFFFFFFuLL);
    v22[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_0685119ba30cb217ebffca39c58391a4_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecuteRequest,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Internal::System::HostShellExecuteRequest (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)a1,
      (__int64)a1,
      v22);
    v5 = 2;
  }
  v6 = v5 | 1;
  winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Mask(a1);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 72LL))(*(_QWORD *)a1, *(_QWORD *)(a2 + 8));
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  v8 = *(const unsigned __int16 **)(a2 + 16);
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)&v29, v8, v9);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Verb(
      a1,
      &v29);
  }
  v10 = *(const unsigned __int16 **)(a2 + 24);
  if ( v10 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v23, v10, v11);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::File(
      a1,
      v23);
  }
  v12 = *(const unsigned __int16 **)(a2 + 32);
  if ( v12 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, v12, v13);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Parameters(
      a1,
      v24);
  }
  v14 = *(const unsigned __int16 **)(a2 + 40);
  if ( v14 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, v14, v15);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Directory(
      a1,
      v25);
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 152LL))(*(_QWORD *)a1, *(unsigned int *)(a2 + 48));
  if ( v16 < 0 )
    winrt::throw_hresult((unsigned int)v16);
  winrt::impl::as<IObjectWithSite,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v27,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a1);
  v21 = v6 | 8;
  v17 = v27;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, *(_QWORD *)(a2 + 56));
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x975,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v18,
        v21);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Mask((__int64 *)a1);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Mask(a1);
  }
  v27 = 0LL;
  v22[0] = v17;
  winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::SiteChain(
    a1,
    v22);
  v19 = *(const unsigned __int16 **)(a2 + 72);
  if ( v19 )
  {
    do
      ++v4;
    while ( v19[v4] );
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, v19, v4);
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Class(
      a1,
      v26);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x200000) != 0 )
  {
    v29 = 0LL;
    if ( (unsigned int)GetMonitorRects(*(HMONITOR *)(a2 + 96), &v29, 0) )
    {
      *(float *)&v28 = (float)v29.left;
      *((float *)&v28 + 1) = (float)v29.top;
      winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::InvocationPoint(
        a1,
        &v28);
    }
  }
  if ( v22[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)v22);
  return a1;
}
