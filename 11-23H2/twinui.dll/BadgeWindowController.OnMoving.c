/*
 * XREFs of ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4BadgeState@@W4InputMode@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::OnMoving(
        BadgeWindowController *this,
        const struct Geometry::CRect *a2,
        struct Geometry::CRect *a3,
        int *a4)
{
  char *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // r14
  __int64 v9; // rcx
  int valid; // eax
  unsigned int v11; // ebx
  int v13; // ebx
  int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  char *v15; // [rsp+28h] [rbp-D8h]
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v7 = (char *)this + 376;
  *(_QWORD *)v14 = (char *)this + 376;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v8 = (_RTL_CRITICAL_SECTION *)(v7 + 16);
  v15 = v7 + 16;
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 16));
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 3) = 0;
  v16 = *(_OWORD *)a2;
  valid = BadgeWindowController::EnsureValidBadgeRect(v9, *(_QWORD *)v7, &v16, a3);
  v11 = valid;
  if ( valid >= 0 )
  {
    if ( **((_DWORD **)this + 13) != 1 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v17,
        (__int64)"EnterpriseChromeEDPGlyphDrag");
      v17[0] = (volatile signed __int32 *)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::StartActivity((__int64)v17, v13, 0);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v18,
        (__int64)v17,
        0);
      v18[0] = (volatile signed __int32 *)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (__int64)this + 56,
        (__int64)v18);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v18);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v17);
    }
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)valid);
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v14);
    return v11;
  }
}
