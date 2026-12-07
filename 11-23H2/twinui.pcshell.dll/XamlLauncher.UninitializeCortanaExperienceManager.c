/*
 * XREFs of ?UninitializeCortanaExperienceManager@XamlLauncher@@AEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall XamlLauncher::UninitializeCortanaExperienceManager(XamlLauncher *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 *v4; // rdi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 *)((char *)this + 192);
  if ( *((_QWORD *)this + 34) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 232LL))(*v4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1523LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_QWORD *)this + 34) = 0LL;
  }
  if ( *((_QWORD *)this + 35) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 248LL))(*v4);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1529LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v7);
    }
    *((_QWORD *)this + 35) = 0LL;
  }
  if ( *((_QWORD *)this + 36) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 280LL))(*v4);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1535LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v8);
    }
    *((_QWORD *)this + 36) = 0LL;
  }
  if ( *((_QWORD *)this + 37) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 296LL))(*v4);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1541LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v9);
    }
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( *((_QWORD *)this + 38) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 184LL))(*v4);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1547LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v10);
    }
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( *((_QWORD *)this + 39) )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 216LL))(*v4);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1553LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v11);
    }
    *((_QWORD *)this + 39) = 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((_QWORD *)this + 40) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 424LL))(*v4);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1561LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v12);
    }
    *((_QWORD *)this + 40) = 0LL;
  }
  if ( *((_QWORD *)this + 41) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 480LL))(*v4);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1568LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v13);
    }
    *((_QWORD *)this + 41) = 0LL;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v4);
}
