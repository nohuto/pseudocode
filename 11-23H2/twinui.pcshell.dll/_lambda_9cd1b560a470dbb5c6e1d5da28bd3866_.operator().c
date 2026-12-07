/*
 * XREFs of _lambda_9cd1b560a470dbb5c6e1d5da28bd3866_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d6a067dbe26ab9e29e40b777c6860e1___::Run
 * Callees:
 *     ??$Make@VCClassicWindowExternal@@PEAUIClassicWindow@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClassicWindowExternal@@@12@$$QEAPEAUIClassicWindow@@@Z
 *     ??$try_com_query_nothrow@UIWin32ApplicationView@@PEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_returncode_policy@wil@@@0@$$QEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9cd1b560a470dbb5c6e1d5da28bd3866_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  volatile signed __int32 *v5; // rbx
  int (__fastcall *v6)(__int64, volatile signed __int32 *, struct IClassicWindow **); // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD); // rbx
  _QWORD *v8; // rax
  struct IClassicWindow *v9; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v10; // [rsp+60h] [rbp+40h] BYREF
  void (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // [rsp+68h] [rbp+48h] BYREF

  if ( *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 232LL))(*a1) )
  {
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 128LL);
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 232LL))(*a1);
    return v7(a2, *v8);
  }
  else
  {
    v9 = (struct IClassicWindow *)*a1;
    result = (__int64)Microsoft::WRL::Details::Make<CClassicWindowExternal,IClassicWindow *>(&v10, &v9);
    v5 = v10;
    if ( v10 )
    {
      v9 = 0LL;
      v6 = *(int (__fastcall **)(__int64, volatile signed __int32 *, struct IClassicWindow **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v9);
      if ( v6(a2, v5, &v9) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct IClassicWindow *))(*(_QWORD *)*a1 + 224LL))(*a1, v9);
      }
      if ( (a1[1] & 1) == 0 )
      {
        v11 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))v9;
        wil::try_com_query_nothrow<IWin32ApplicationView,IApplicationView *>(&v10, &v11);
        if ( v10 )
        {
          Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
            (__int64 *)&v11,
            (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v10);
          wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v11);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      }
      result = Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v9);
    }
    if ( v5 )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release(v5);
    }
  }
  return result;
}
