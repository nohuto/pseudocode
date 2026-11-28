/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A3250
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18003F280 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004876C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004AB68 (-zInternalStart@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18004ABD0 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18004AC70 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D4EC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800A342C (--1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800A3458 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1800A38D8 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B3F00 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800EC432 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x1803584B4 (-IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z.c)
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x180359018 (-WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v5; // r15
  char v6; // si
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rbx
  QuietHoursService *v10; // rcx
  unsigned int v11; // r9d
  HMONITOR v12; // rbx
  HMONITOR v13; // rax
  WCHAR *FileNameW; // rax
  int v15; // edx
  int v17; // eax
  bool IsProcessInExclusionList; // bl
  QuietHoursService *v19; // rcx
  _BYTE v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  POINT pt; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  void **v23; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  WCHAR pszPath[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR ClassName[264]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v5 = 1;
  v6 = a2 & 1;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v23,
    (__int64)"OnRudeWindowStateChange");
  v23 = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v23);
  v8 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v7,
         _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u && tlgKeywordOn(v8[1], 0x200000000000LL) )
  {
    v20[0] = v6;
    pt.x = GetCurrentThreadId();
    v22[0] = 0LL;
    v17 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v23);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (_DWORD)v9,
      (unsigned int)&unk_1804C2627,
      v26 + 8,
      v17,
      (__int64)v22,
      (__int64)&pt,
      (__int64)v20);
  }
  if ( !v25 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  memset_0(pszPath, 0, 0x208uLL);
  if ( !v6
    || !a3
    || QuietHoursService::GetProcessPathOrAppIdFromHwnd(v10, a3, (unsigned __int16 *)pszPath, v11) < 0
    || (IsProcessInExclusionList = QuietHoursService::IsProcessInExclusionList(
                                     (QuietHoursService *)(a1 - 96),
                                     (const unsigned __int16 *)pszPath),
        memset_0(ClassName, 0, 0x208uLL),
        GetClassNameW(a3, ClassName, 260),
        QuietHoursService::WriteDetailedTelemetry(
          v19,
          (struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)&v23,
          a3,
          (const unsigned __int16 *)pszPath,
          IsProcessInExclusionList,
          (const unsigned __int16 *)ClassName),
        !IsProcessInExclusionList) )
  {
    pt = 0LL;
    v12 = MonitorFromPoint(0LL, 1u);
    v13 = MonitorFromWindow(a3, 2u);
    if ( !v6 || v12 != v13 )
      v5 = 0;
    *(_BYTE *)(a1 + 345) = v5;
    if ( v6 )
    {
      if ( PathIsFileSpecW(pszPath) )
        FileNameW = pszPath;
      else
        FileNameW = PathFindFileNameW(pszPath);
      v22[0] = (const unsigned __int16 *)FileNameW;
      Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        (Microsoft::WRL::Wrappers::HString *)(a1 + 352),
        v22);
    }
    else
    {
      WindowsDeleteString(*(HSTRING *)(a1 + 352));
      *(_QWORD *)(a1 + 352) = 0LL;
    }
    QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)(a1 - 96));
  }
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v23,
    v15);
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::~OnRudeWindowStateChange((QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)&v23);
  return 0LL;
}
