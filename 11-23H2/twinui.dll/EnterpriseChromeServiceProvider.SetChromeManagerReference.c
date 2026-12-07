/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        struct IEnterpriseChromeManager *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbp
  int v5; // r14d
  __int64 v6; // r8
  int *v7; // r9
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 16) & -(__int64)(this != (EnterpriseChromeServiceProvider *)88));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  if ( *((struct IEnterpriseChromeManager **)this + 11) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IEnterpriseChromeManager *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v9 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = a2;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
  }
  if ( this != (EnterpriseChromeServiceProvider *)-96LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  }
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
