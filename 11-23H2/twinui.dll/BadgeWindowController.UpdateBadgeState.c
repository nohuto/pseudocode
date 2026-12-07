/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 * Callers:
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::UpdateBadgeState(BadgeWindowController *a1, int a2, __int64 a3, int *a4)
{
  _QWORD **v6; // r14
  struct IApplicationView *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+44h] [rbp-24h]
  char v16; // [rsp+48h] [rbp-20h]
  int v17; // [rsp+4Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (_QWORD **)((char *)a1 + 384);
  v12[0] = (char *)a1 + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v12[1] = v6 + 2;
  EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 2));
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 100;
  v7 = (struct IApplicationView *)*v6;
  if ( a2 == 1 )
  {
    v8 = BadgeWindowController::ComputeExpandedBadgePositionForView(a1, v7, (struct BadgePosition *)&v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 790LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v8);
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v12);
      return v9;
    }
  }
  else
  {
    v8 = BadgeWindowController::ComputeCollapsedBadgePositionForView(a1, v7, (struct BadgePosition *)&v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 794LL;
      goto LABEL_8;
    }
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *))(**((_QWORD **)a1 + 3) + 96LL))(*((_QWORD **)a1 + 3), &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 796LL;
    goto LABEL_8;
  }
  if ( v6 != (_QWORD **)-16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 2));
  }
  return 0LL;
}
