/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEAA_NXZ
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v5; // si
  char v6; // r14
  __int64 v7; // rdx
  QuietHoursService *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  char IsProcessInExclusionList; // bl
  QuietHoursService *v12; // rcx
  HMONITOR v13; // rbx
  HMONITOR v14; // rax
  WCHAR *FileNameW; // rax
  POINT pt; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR ClassName[264]; // [rsp+390h] [rbp+290h] BYREF

  v5 = 1;
  v6 = a2 & 1;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"OnRudeWindowStateChange");
  v18[0] = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v18,
    v6);
  memset_0(pszPath, 0, 0x208uLL);
  if ( !v6
    || !a3
    || (int)QuietHoursService::GetProcessPathOrAppIdFromHwnd(v8, a3, pszPath) < 0
    || (IsProcessInExclusionList = QuietHoursService::IsProcessInExclusionList((QuietHoursService *)(a1 - 96), pszPath),
        memset_0(ClassName, 0, 0x208uLL),
        GetClassNameW(a3, ClassName, 260),
        QuietHoursService::WriteDetailedTelemetry(
          v12,
          (struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v18,
          a3,
          pszPath,
          IsProcessInExclusionList,
          ClassName),
        !IsProcessInExclusionList) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_ImportantNotifications>::GetImpl'::`2'::impl,
           v7,
           v9,
           v10) )
    {
      v5 = v6;
    }
    else
    {
      pt = 0LL;
      v13 = MonitorFromPoint(0LL, 1u);
      v14 = MonitorFromWindow(a3, 2u);
      if ( !v6 || v13 != v14 )
      {
        v5 = 0;
      }
    }
    *(_BYTE *)(a1 + 345) = v5;
    if ( v6 )
    {
      if ( PathIsFileSpecW(pszPath) )
      {
        FileNameW = pszPath;
      }
      else
      {
        FileNameW = PathFindFileNameW(pszPath);
      }
      pt = (POINT)FileNameW;
      Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        (HSTRING *)(a1 + 352),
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
    (__int64 *)v18,
    v7);
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::~OnRudeWindowStateChange(v18);
  return 0LL;
}
