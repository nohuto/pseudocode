/*
 * XREFs of ?Relinquish@CPenProcess@@QEAAHXZ
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     _tlgKeywordOn
 *     WPP_SF_sS
 */

__int64 __fastcall CPenProcess::Relinquish(CPenProcess *this)
{
  const char *v2; // r9
  __int64 v3; // rcx
  void *v4; // rcx
  void **v5; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      444LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penprocess.cpp",
      v2);
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_180044CD9);
  }
  v4 = (void *)*((_QWORD *)this + 138);
  v5 = (void **)((char *)this + 1128);
  if ( !v4 )
  {
    if ( !*v5 )
    {
      return 0LL;
    }
    v4 = *v5;
  }
  if ( !WaitForSingleObject(v4, 0) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_sS(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::Relinquish",
        (const wchar_t *)this + 26);
    }
    *((_DWORD *)this + 274) = 4;
    SH<void *,SH_HANDLE>::Reset((void **)this + 138);
    SafeReleaseAndCloseMutex((void **)this + 141);
    *((_DWORD *)this + 275) = 0;
    return 0LL;
  }
  return 1LL;
}
