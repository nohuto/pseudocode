/*
 * XREFs of ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::OnTabtipRequest(CServiceModule *this, struct CPenSession *a2, __int64 a3, int *a4)
{
  char v4; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // zf
  int v10; // eax
  CServiceModule *v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v4 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x6Fu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnTabtipRequest",
      *((_DWORD *)a2 + 1));
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v15 = *((_DWORD *)a2 + 1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      byte_18003518F,
      a3,
      (__int64)a4,
      (__int64)&v15);
  }
  v8 = *((_QWORD *)this + 70);
  v14 = 0;
  v12 = 0LL;
  v13 = 1;
  v9 = *(_DWORD *)(v8 + 12) == 0;
  v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  DWORD2(v12) = 1;
  if ( v9 )
  {
    v10 = 1;
  }
  DWORD1(v12) = v10;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
          1LL,
          a3,
          a4)
    || !CServiceModule::_IsRailSession(v11, *((_DWORD *)a2 + 1)) )
  {
    CServiceModule::StartPenProcessAsUser(
      (HANDLE *)this,
      *((const struct CPenProcessInfo **)this + 70),
      a2,
      (const struct CPenProcessStartInfo *)&v12);
  }
  if ( !v4 )
  {
    SetEvent(*((HANDLE *)a2 + 3));
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x70u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnTabtipRequest");
  }
}
