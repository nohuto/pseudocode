/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022C730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022C93C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x18022D1DC (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18024CF68 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180253A14 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  struct CSingleViewShellExperience *v2; // rbx
  HRESULT ViewWindow; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    a2);
  CSingleViewShellExperience::ShowBorder(v2, 0LL, 0LL);
  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 56));
  if ( !*((_QWORD *)this + 5) && *((_BYTE *)this + 56) )
  {
    ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                   *((CBaseTrayFlyoutExperienceManager **)this + 1),
                   &hWnd);
    if ( ViewWindow < 0 )
    {
      v5 = 267LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)ViewWindow);
      return (unsigned int)ViewWindow;
    }
    if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x10D,
               (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    ViewWindow = CoCreateInstance(
                   &CLSID_OSTaskCompletion,
                   0LL,
                   1u,
                   &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                   (LPVOID *)this + 5);
    if ( ViewWindow < 0 )
    {
      v5 = 270LL;
      goto LABEL_5;
    }
    ViewWindow = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 5) + 24LL))(
                   *((_QWORD *)this + 5),
                   dwProcessId,
                   8LL);
    if ( ViewWindow < 0 )
    {
      v5 = 272LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
