/*
 * XREFs of ?GetCurrentRenderedWallpaperPath@CVirtualDesktopManager@@AEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?UpdateCurrentDesktopWallpaperPath@CVirtualDesktopManager@@AEAAJXZ
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwSotUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f03fbe1e409519c33ffd389fa0e0619f___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::GetCurrentRenderedWallpaperPath(
        LPVOID *this,
        HSTRING *a2,
        __int64 a3,
        int *a4)
{
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  HSTRING v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  LPVOID *p_pv; // [rsp+40h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+28h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp+30h] BYREF

  p_pv = this;
  *a2 = 0LL;
  pv = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwSotUpdates>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VwSotUpdates>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  p_pv = &pv;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f03fbe1e409519c33ffd389fa0e0619f___(
         v6,
         CurrentThreadId,
         &p_pv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1401LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_8;
  }
  if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&pv) )
  {
    p_pv = 0LL;
    v15 = (const wchar_t *)pv;
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)&p_pv, &v15);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1417LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::Wrappers::HString::Release((HSTRING *)&p_pv);
      goto LABEL_8;
    }
    v10 = (HSTRING)p_pv;
    p_pv = 0LL;
    *a2 = v10;
    Microsoft::WRL::Wrappers::HString::Release((HSTRING *)&p_pv);
  }
  v8 = 0;
LABEL_8:
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return v8;
}
