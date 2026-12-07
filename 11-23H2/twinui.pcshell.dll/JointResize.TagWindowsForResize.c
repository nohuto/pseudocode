/*
 * XREFs of ?TagWindowsForResize@JointResize@@AEAAXXZ
 * Callers:
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1JointResize@JointResizeTelemetry@@QEAA@XZ
 *     ??4JointResize@JointResizeTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_JointResizeIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TagViewWithLogoAsync@JointResize@@AEAA?AUfire_and_forget@winrt@@AEBUSecondaryViewInfo@1@W4DWMTRANSITION_TARGET@@@Z
 *     ?TransferToCurrentThread@JointResize@JointResizeTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall JointResize::TagWindowsForResize(JointResize *this)
{
  _QWORD *v2; // rbp
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // r14
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  ULONG v12; // [rsp+20h] [rbp-2E8h]
  _BYTE v13[16]; // [rsp+30h] [rbp-2D8h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+40h] [rbp-2C8h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+180h] [rbp-188h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+2C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 472);
  JointResizeTelemetry::JointResize::TransferToCurrentThread(
    (__int64)this + 472,
    (struct wil::details::IFailureCallback *)v15);
  DwmpTransitionWindow(*((_QWORD *)this + 33), 1073741918LL);
  v4 = *((_QWORD *)this + 25);
  v5 = *((_QWORD *)this + 26);
  while ( v4 != v5 )
  {
    switch ( *(_DWORD *)(v4 + 8) )
    {
      case 0xA:
        v6 = *(_BYTE *)(v4 + 40) != 0 ? 96 : 99;
        break;
      case 0xB:
        v6 = *(_BYTE *)(v4 + 40) != 0 ? 95 : 100;
        break;
      case 0xC:
        v6 = *(_BYTE *)(v4 + 40) != 0 ? 98 : 101;
        break;
      case 0xF:
        v6 = *(_BYTE *)(v4 + 40) != 0 ? 97 : 102;
        break;
      default:
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          585LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)0x80070057LL,
          v12);
    }
    v7 = v6;
    LODWORD(v7) = v6 | 0x40000000;
    DwmpTransitionWindow(*(_QWORD *)(v4 + 16), v7);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_JointResizeIcons>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_JointResizeIcons>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    JointResize::TagViewWithLogoAsync((__int64)this, v13, v4, v6);
    v4 += 96LL;
  }
  v10 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                    v3,
                    (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      v11,
      (unsigned __int8 *)dword_18086CC09,
      (const GUID *)(v15[6] + 2),
      0LL,
      2u,
      &v16);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)v15,
    0);
  v14[0] = (volatile signed __int32 *)&JointResizeTelemetry::JointResize::`vftable';
  JointResizeTelemetry::JointResize::operator=(v2, (__int64)v14);
  JointResizeTelemetry::JointResize::~JointResize(v14);
  JointResizeTelemetry::JointResize::~JointResize(v15);
}
