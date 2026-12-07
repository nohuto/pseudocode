/*
 * XREFs of ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsVisibleOnlyOnDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        __int64 (__fastcall ***a3)(struct IVirtualDesktop *, GUID *, __int64 *))
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  CVirtualDesktopVisibilityPolicy *v11; // rcx
  __int64 v12; // r8
  int *v13; // r9
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-30h] BYREF
  int v22; // [rsp+24h] [rbp-2Ch] BYREF
  _QWORD v23[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v21 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v21);
  if ( v6 >= 0 )
  {
    if ( !v21 )
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      127LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v6);
  }
  v22 = 0;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(a2, &v22);
  if ( v7 >= 0 )
  {
    if ( v22 )
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      132LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                           `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                           v8,
                           v9,
                           v10)
    || !CVirtualDesktopVisibilityPolicy::IsAppBarView(v11, a2, v12, v13) )
  {
    v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *), _QWORD *))(*a3)[4])(
            a3,
            v23);
    if ( v14 >= 0 )
    {
      v15 = v23[0] - 0x4658059A45DB96FFLL;
      if ( v23[0] == 0x4658059A45DB96FFLL )
      {
        v15 = v23[1] - 0x1012647F7CCD4687LL;
      }
      if ( !v15 )
      {
        return 0;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        144LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v14);
    }
    v16 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v24);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        149LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v16);
      return CVirtualDesktopVisibilityPolicy::IsVisible(this, a2, a3);
    }
    v17 = v24 - 0x4CF966F2C2DDEA68LL;
    if ( v24 == 0x4CF966F2C2DDEA68LL )
    {
      v17 = v25 + 0x534404FF02E49B7ELL;
    }
    if ( v17 )
    {
      v18 = v24 - 0x4AB24DE3BB64D5B7LL;
      if ( v24 == 0x4AB24DE3BB64D5B7LL )
      {
        v18 = v25 + 0x235851FE89248358LL;
      }
      if ( v18 )
      {
        v19 = v24 - 0x45D551C0B4620C71LL;
        if ( v24 == 0x45D551C0B4620C71LL )
        {
          v19 = v25 + 0xC8183C556F22755LL;
        }
        if ( v19 )
        {
          return CVirtualDesktopVisibilityPolicy::IsVisible(this, a2, a3);
        }
      }
    }
  }
  return 0;
}
