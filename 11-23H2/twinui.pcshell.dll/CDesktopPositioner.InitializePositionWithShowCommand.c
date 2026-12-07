/*
 * XREFs of ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapOnShow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopPositioner::InitializePositionWithShowCommand(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4,
        unsigned int *a5,
        struct tagRECT *a6)
{
  __int64 v10; // r8
  int *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  char IsEnabled; // al
  CDesktopPositioner *v16; // rcx
  LONG v17; // r8d
  LONG v18; // edx
  LONG v19; // ecx
  unsigned int SnapId; // r9d
  LONG v21; // ebx
  LONG v22; // r11d
  LONG v23; // r10d
  int v24; // eax
  unsigned int v25; // ebx
  __int128 v27; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]

  *a5 = 0;
  *a6 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapOnShow>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapOnShow>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (int *)a4);
  if ( CDesktopPositioner::ShouldMaximizeWindow((CDesktopPositioner *)((char *)this - 144), a2, v10, v11) )
  {
    *a5 = 2;
  }
  else
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl,
                  v12,
                  v13,
                  v14);
    v16 = (CDesktopPositioner *)((char *)this - 144);
    if ( IsEnabled )
    {
      v27 = 0LL;
      if ( CDesktopPositioner::TryGetSnapRectForAppView(v16, a2, a3, (struct Windows::Foundation::Rect *)&v27) )
      {
        *a5 = 3;
        v17 = (int)*((float *)&v27 + 1);
        v18 = (int)(float)(*((float *)&v27 + 2) + *(float *)&v27);
        v19 = (int)(float)(*((float *)&v27 + 3) + *((float *)&v27 + 1));
        a6->left = (int)*(float *)&v27;
        a6->top = v17;
        a6->right = v18;
        a6->bottom = v19;
      }
    }
    else
    {
      SnapId = CDesktopPositioner::TryGetSnapId(v16, a2, a3);
      if ( SnapId != -1 )
      {
        v27 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 27) + 80LL))(
               *((_QWORD *)this + 27),
               SnapId,
               &v27) >= 0 )
        {
          *a5 = 3;
          v21 = (int)*((float *)&v27 + 1);
          v22 = (int)(float)(*((float *)&v27 + 2) + *(float *)&v27);
          v23 = (int)(float)(*((float *)&v27 + 3) + *((float *)&v27 + 1));
          a6->left = (int)*(float *)&v27;
          a6->top = v21;
          a6->right = v22;
          a6->bottom = v23;
        }
      }
    }
  }
  v24 = CDesktopPositioner::InitializePositionHelper(
          (CDesktopPositioner *)((char *)this - 144),
          (struct IApplicationView *)a2,
          a3,
          a4);
  v25 = v24;
  if ( v24 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1146LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v24);
  return v25;
}
