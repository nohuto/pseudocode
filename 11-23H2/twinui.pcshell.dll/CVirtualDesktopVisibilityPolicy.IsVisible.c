/*
 * XREFs of ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
char __fastcall CVirtualDesktopVisibilityPolicy::IsVisible(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        __int64 (__fastcall ***a3)(struct IVirtualDesktop *, GUID *, __int64 *))
{
  bool v5; // bl
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  CVirtualDesktopVisibilityPolicy *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // eax
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  __int64 (__fastcall **v17)(struct IVirtualDesktop *, GUID *, __int64 *); // rax
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  int v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+28h] [rbp-38h] BYREF
  int v25; // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h]
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v25);
  if ( v6 >= 0 )
  {
    if ( !v25 )
    {
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      76LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                          `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                          v7,
                          v8,
                          v9)
    && CVirtualDesktopVisibilityPolicy::IsAppBarView(v10, a2, v11, v12) )
  {
    return 1;
  }
  v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(a2, &v26);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      89LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_9;
  }
  if ( v26 )
  {
    return 1;
  }
LABEL_9:
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *), __int64 *))(*a3)[4])(
          a3,
          &v27);
  v15 = retaddr;
  if ( v14 < 0 )
  {
    v16 = 95LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      v15,
      v16,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v14);
    return v5;
  }
  if ( v27 == 0x4658059A45DB96FFLL && v28 == 0x1012647F7CCD4687LL )
  {
    return 1;
  }
  v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v29);
  v15 = retaddr;
  if ( v14 < 0 )
  {
    v16 = 104LL;
    goto LABEL_16;
  }
  v23 = 0;
  v17 = *a3;
  v24 = 0LL;
  v18 = (*v17)((struct IVirtualDesktop *)a3, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v24);
  v19 = retaddr;
  if ( v18 < 0 )
  {
    v20 = 109LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      v19,
      v20,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v18);
LABEL_22:
    v5 = v29 == 0x4CF966F2C2DDEA68LL && v30 == 0xACBBFB00FD1B6482uLL
      || v29 == 0x4AB24DE3BB64D5B7LL && v30 == 0xDCA7AE0176DB7CA8uLL
      || v29 == 0x45D551C0B4620C71LL && v30 == 0xF37E7C3AA90DD8ABuLL
      || v29 == v27 && v30 == v28;
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return v5;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v23);
  v19 = retaddr;
  if ( v18 < 0 )
  {
    v20 = 111LL;
    goto LABEL_21;
  }
  if ( !v23 )
  {
    goto LABEL_22;
  }
  v21 = v29 - v27;
  if ( v29 == v27 )
  {
    v21 = v30 - v28;
  }
  v5 = v21 == 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
  return v5;
}
