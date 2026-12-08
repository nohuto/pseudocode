/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(CServiceModule *this, struct CPenSession *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  int v9; // eax
  int v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+44h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2612LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v4);
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      byte_180044707);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    v10 = *((_DWORD *)a2 + 3);
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x7Bu,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTabtipRequest",
      v10);
  }
  v6 = *((_QWORD *)this + 74);
  v13 = 0;
  v7 = *((unsigned int *)a2 + 3);
  v11 = 0LL;
  v12 = 1;
  v8 = *(_DWORD *)(v6 + 12) == 0;
  v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  LODWORD(v11) = 1;
  DWORD2(v11) = 1;
  if ( v8 )
  {
    v9 = 1;
  }
  DWORD1(v11) = v9;
  if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, __int64))(*(_QWORD *)this + 104LL))(this, v7) )
  {
    (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, __int128 *))(*(_QWORD *)this + 24LL))(
      this,
      *((_QWORD *)this + 74),
      a2,
      &v11);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x7Cu,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
  }
  *((_BYTE *)a2 + 18) = 1;
}
