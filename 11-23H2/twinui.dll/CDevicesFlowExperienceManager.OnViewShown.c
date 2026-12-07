/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        __int64 a3,
        int *a4)
{
  int ViewWindow; // ebx
  __int64 v7; // rdx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  CSingleViewShellExperience::ShowBorder((__int64)a2, 0LL, 0LL);
  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 56));
  if ( !*((_QWORD *)this + 5) && *((_BYTE *)this + 56) )
  {
    ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                   *((CBaseTrayFlyoutExperienceManager **)this + 1),
                   &hWnd);
    if ( ViewWindow < 0 )
    {
      v7 = 267LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)ViewWindow);
      return (unsigned int)ViewWindow;
    }
    if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x10D,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    ViewWindow = CoCreateInstance(
                   &CLSID_OSTaskCompletion,
                   0LL,
                   1u,
                   &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                   (LPVOID *)this + 5);
    if ( ViewWindow < 0 )
    {
      v7 = 270LL;
      goto LABEL_5;
    }
    ViewWindow = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 5) + 24LL))(
                   *((_QWORD *)this + 5),
                   dwProcessId,
                   8LL);
    if ( ViewWindow < 0 )
    {
      v7 = 272LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
