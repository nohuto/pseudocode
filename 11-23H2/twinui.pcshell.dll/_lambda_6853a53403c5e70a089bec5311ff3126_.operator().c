/*
 * XREFs of _lambda_6853a53403c5e70a089bec5311ff3126_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_6853a53403c5e70a089bec5311ff3126___::RunTask
 * Callees:
 *     ??$convert_from_abi@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?OnAppSnapped@?$consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistHost@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_KAEBURect@Foundation@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_6853a53403c5e70a089bec5311ff3126_::operator()(HWND *a1, __int64 *a2)
{
  __int64 v3; // rax
  int (*v4)(void); // rax
  int v5; // eax
  const char *v6; // r9
  int v7; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp-48h] BYREF
  int v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+48h] [rbp-30h] BYREF
  tagRECT pvAttribute; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = *a2;
  v8 = 0LL;
  v4 = *(int (**)(void))(v3 + 40);
  try
  {
    if ( v4() >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), int *))(*v8)[4])(v8, &v9);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          135LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
          (const char *)(unsigned int)v5,
          v7);
      }
      if ( v9 )
      {
        wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost>(&v10, v8);
        pvAttribute = 0LL;
        if ( DwmGetWindowAttribute(*a1, 9u, &pvAttribute, 0x10u) < 0 )
        {
          GetWindowRect(*a1, &pvAttribute);
        }
        *(float *)&v11 = (float)pvAttribute.left;
        *((float *)&v11 + 1) = (float)pvAttribute.top;
        *((float *)&v11 + 2) = (float)(pvAttribute.right - pvAttribute.left);
        *((float *)&v11 + 3) = (float)(pvAttribute.bottom - pvAttribute.top);
        winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistHost<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost>::OnAppSnapped(
          &v10,
          (__int64)*a1,
          &v11);
        if ( v10 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x99,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      v6);
  }
}
