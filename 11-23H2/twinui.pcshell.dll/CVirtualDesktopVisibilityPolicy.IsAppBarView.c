/*
 * XREFs of ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationView@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47173054@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
char __fastcall CVirtualDesktopVisibilityPolicy::IsAppBarView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        __int64 a3,
        int *a4)
{
  int (__fastcall *v5)(struct IApplicationView *, void (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v6; // rcx
  int v7; // eax
  char v8; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  CVirtualDesktopVisibilityPolicy *v11; // [rsp+40h] [rbp+20h] BYREF
  void (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v13; // [rsp+58h] [rbp+38h] BYREF

  v11 = this;
  v12 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47173054>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_ID47173054>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4) )
  {
    goto LABEL_5;
  }
  v5 = *(int (__fastcall **)(struct IApplicationView *, void (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 360LL);
  v6 = (__int64)v12;
  v12 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5(a2, &v12) < 0 )
  {
LABEL_5:
    wil::com_ptr_t<IApplicationView,wil::err_exception_policy>::operator=((__int64 *)&v12, (__int64)a2);
  }
  v13 = 0LL;
  (**v12)(v12, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v13);
  if ( v13 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, CVirtualDesktopVisibilityPolicy **))(*(_QWORD *)v13 + 40LL))(v13, &v11);
    if ( v7 >= 0 )
    {
      v8 = 1;
      if ( (_DWORD)v11 == 1 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        60LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  v8 = 0;
LABEL_10:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return v8;
}
