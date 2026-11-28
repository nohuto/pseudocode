/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801139A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180037CDC (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039C1C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800414E4 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEAA_NXZ @ 0x18004D130 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1801134D4 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x180113756 (-IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z.c)
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x180113D7E (-WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTra.c)
 *     ??1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1803512D4 (--1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x180351B84 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180351D40 (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v5; // si
  bool v6; // r14
  QuietHoursService *v7; // rcx
  char IsProcessInExclusionList; // bl
  QuietHoursService *v9; // rcx
  int v10; // edx
  HMONITOR v11; // rbx
  HMONITOR v12; // rax
  WCHAR *FileNameW; // rax
  POINT pt; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR ClassName[264]; // [rsp+390h] [rbp+290h] BYREF

  v5 = 1;
  v6 = a2 & 1;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"OnRudeWindowStateChange");
  v16[0] = (__int64)&QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v16,
    v6);
  memset_0(pszPath, 0, 0x208uLL);
  if ( !v6
    || !a3
    || (int)QuietHoursService::GetProcessPathOrAppIdFromHwnd(v7, a3, pszPath) < 0
    || (IsProcessInExclusionList = QuietHoursService::IsProcessInExclusionList((QuietHoursService *)(a1 - 96), pszPath),
        memset_0(ClassName, 0, 0x208uLL),
        GetClassNameW(a3, ClassName, 260),
        QuietHoursService::WriteDetailedTelemetry(
          v9,
          (struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v16,
          a3,
          (const unsigned __int16 *)pszPath,
          IsProcessInExclusionList,
          (const unsigned __int16 *)ClassName),
        !IsProcessInExclusionList) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ImportantNotifications>::GetImpl'::`2'::impl) )
    {
      v5 = v6;
    }
    else
    {
      pt = 0LL;
      v11 = MonitorFromPoint(0LL, 1u);
      v12 = MonitorFromWindow(a3, 2u);
      if ( !v6 || v11 != v12 )
        v5 = 0;
    }
    *(_BYTE *)(a1 + 345) = v5;
    if ( v6 )
    {
      if ( PathIsFileSpecW(pszPath) )
        FileNameW = pszPath;
      else
        FileNameW = PathFindFileNameW(pszPath);
      pt = (POINT)FileNameW;
      Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        (Microsoft::WRL::Wrappers::HString *)(a1 + 352),
        (const unsigned __int16 **)&pt);
    }
    else
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 352));
      *(_QWORD *)(a1 + 352) = 0LL;
    }
    QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)(a1 - 96));
  }
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v16,
    v10);
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::~OnRudeWindowStateChange((QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v16);
  return 0LL;
}
