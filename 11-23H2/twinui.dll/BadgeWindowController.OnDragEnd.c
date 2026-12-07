/*
 * XREFs of ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::OnDragEnd(BadgeWindowController *this, const struct Geometry::CRect *a2)
{
  int v4; // edx
  __int64 v5; // r8
  int *v6; // r9
  int started; // eax
  int v8; // edi
  int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v15; // [rsp+30h] [rbp-1B8h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-1B0h] BYREF
  _BYTE v17[40]; // [rsp+48h] [rbp-1A0h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+70h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  if ( **((_DWORD **)this + 13) == 1 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
      (__int64)this + 56,
      (struct wil::details::IFailureCallback *)v18);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v18,
      v4);
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v18);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) == 1 )
  {
    started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        477LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)started);
    }
  }
  v16[0] = (char *)this + 376;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  v16[1] = (char *)this + 392;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 392));
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
  v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), v17);
  v11 = BadgeWindowUtils::ComputeBadgeOffsetForView(*((_QWORD *)this + 47), v10, (int *)a2, v9, v8, (int *)&v15);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = BadgeWindowController::PersistBadgeOffsetForView((__int64)this - 8, *((_QWORD *)this + 47), v15, 3LL);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        490LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( this != (BadgeWindowController *)-392LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 392));
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      489LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v11);
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v16);
  }
  return v12;
}
