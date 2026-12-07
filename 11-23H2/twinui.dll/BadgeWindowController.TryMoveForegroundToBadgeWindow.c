/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::TryMoveForegroundToBadgeWindow(
        _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v5; // di
  _RTL_CRITICAL_SECTION *v6; // rsi
  HANDLE *p_LockSemaphore; // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = this + 10;
  EnterCriticalSection(this + 10);
  if ( this[9].LockSemaphore )
  {
    p_LockSemaphore = &this->LockSemaphore;
    if ( *p_LockSemaphore )
    {
      goto LABEL_5;
    }
  }
  else
  {
    p_LockSemaphore = &this->LockSemaphore;
  }
  v5 = 0;
LABEL_5:
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  if ( v5 )
  {
    v8 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)*p_LockSemaphore + 120LL))(*p_LockSemaphore);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        331LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v8);
    }
  }
}
