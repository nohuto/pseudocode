/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow(
        EnterpriseChromeServiceProvider *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // ebp
  __int64 v4; // r8
  int *v5; // r9
  _RTL_CRITICAL_SECTION *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  LPCRITICAL_SECTION v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  _QWORD *v12; // [rsp+30h] [rbp-18h]
  char *v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 16) & -(__int64)(this != (EnterpriseChromeServiceProvider *)88));
  v10 = v2;
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v11 = v3;
  if ( *((_BYTE *)this + 138) )
  {
    v12 = (_QWORD *)((char *)this + 88);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 96);
    v13 = (char *)this + 96;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 24LL))(*v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        144LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        (const char *)(unsigned int)v7);
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
      CThreadUseDetector::~CThreadUseDetector(&v10);
      return v8;
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
  }
  if ( v3 >= 0 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
