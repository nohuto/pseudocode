/*
 * XREFs of ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z @ 0x18010F5FC
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIUnknown@@@Z @ 0x18010F778 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIU.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802D6254 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA?AU?$com_ptr@VControlPanelLinkSite@@@0@AEAPEBG@Z @ 0x18010E890 (--$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA-AU-$com_ptr@VControlPanelLinkSite@@@0@AEAP.c)
 *     ??4?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x18010E9EC (--4-$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ShellExecCplApplet(
        HWND a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *a5,
        unsigned int *a6,
        struct IUnknown *a7)
{
  unsigned int v11; // ebx
  HINSTANCE v13; // rbx
  __int64 *v14; // rax
  unsigned int v15; // edi
  HINSTANCE v16; // [rsp+20h] [rbp-A1h] BYREF
  __int64 v17; // [rsp+28h] [rbp-99h] BYREF
  const unsigned __int16 *v18; // [rsp+30h] [rbp-91h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-81h] BYREF

  v18 = a5;
  SetForegroundWindow(a1);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = a1;
  pExecInfo.lpFile = a2;
  pExecInfo.fMask = 0x4000000;
  pExecInfo.lpParameters = a3;
  pExecInfo.nShow = a4;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
  {
    if ( a7 )
    {
      pExecInfo.fMask |= 0x8000000u;
      pExecInfo.hInstApp = (HINSTANCE)a7;
    }
    v11 = ShellExecuteExW(&pExecInfo);
    if ( !v11 )
    {
      if ( a6 )
        *a6 = GetLastError();
    }
    return v11;
  }
  else
  {
    v13 = 0LL;
    v16 = 0LL;
    if ( a5 )
    {
      v14 = winrt::make_self<ControlPanelLinkSite,unsigned short const * &>(&v17, &v18);
      winrt::com_ptr<ControlPanelLinkSite>::operator=((__int64 *)&v16, v14);
      if ( v17 )
        winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(&v17);
      v13 = v16;
      if ( v16 )
      {
        pExecInfo.fMask |= 0x8000000u;
        pExecInfo.hInstApp = v16;
      }
    }
    v15 = ShellExecuteExW(&pExecInfo);
    if ( !v15 && a6 )
      *a6 = GetLastError();
    if ( v13 )
      winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v16);
    return v15;
  }
}
