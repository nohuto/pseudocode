/*
 * XREFs of ?Destroy@CSnapAssistControllerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSnapAssistControllerBase::Destroy(CSnapAssistControllerBase *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rdx
  std::_Ref_count_base *v6; // rcx

  v4 = *((unsigned int *)this + 74);
  if ( (_DWORD)v4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, int *))(**((_QWORD **)this + 14) + 32LL))(
      *((_QWORD *)this + 14),
      v4,
      a3,
      a4);
    *((_DWORD *)this + 74) = 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  return 0LL;
}
