/*
 * XREFs of ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopPositioner::SetPositionOfExistingView(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IUnknown *a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  char IsEnabled; // al
  CDesktopPositioner *v15; // rcx
  unsigned int SnapId; // r9d
  LONG v17; // edx
  LONG v18; // r8d
  float v19; // xmm0_4
  __int128 v21; // [rsp+20h] [rbp-20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3,
         (int *)a4) )
  {
    *a4 = 0;
    *a5 = 0LL;
    if ( CDesktopPositioner::ShouldMaximizeWindow((CDesktopPositioner *)((char *)this - 152), a2, v9, v10) )
    {
      *a4 = 2;
      return 0LL;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl,
                  v11,
                  v12,
                  v13);
    v15 = (CDesktopPositioner *)((char *)this - 152);
    if ( IsEnabled )
    {
      v21 = 0LL;
      if ( !CDesktopPositioner::TryGetSnapRectForAppView(v15, a2, a3, (struct Windows::Foundation::Rect *)&v21) )
      {
        return 0LL;
      }
LABEL_9:
      v17 = (int)(float)(*((float *)&v21 + 2) + *(float *)&v21);
      v18 = (int)*((float *)&v21 + 1);
      v19 = *((float *)&v21 + 3) + *((float *)&v21 + 1);
      *a4 = 3;
      a5->left = (int)*(float *)&v21;
      a5->top = v18;
      a5->right = v17;
      a5->bottom = (int)v19;
      return 0LL;
    }
    SnapId = CDesktopPositioner::TryGetSnapId(v15, a2, a3);
    if ( SnapId != -1 )
    {
      v21 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 26) + 80LL))(
             *((_QWORD *)this + 26),
             SnapId,
             &v21) >= 0 )
      {
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
