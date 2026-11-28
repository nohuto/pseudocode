/*
 * XREFs of ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x18001B6FC
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B20 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?_IsRailSession@CServiceModule@@AEAA_NK@Z @ 0x180011C94 (-_IsRailSession@CServiceModule@@AEAA_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ @ 0x180012380 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::OnTabtipRequest(CServiceModule *this, struct CPenSession *a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  bool v10; // zf
  int v11; // eax
  CServiceModule *v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+44h] [rbp-14h]
  int v16; // [rsp+70h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      111,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnTabtipRequest",
      *((_DWORD *)a2 + 1));
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v16 = *((_DWORD *)a2 + 1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      (int)&unk_18003518F,
      v7,
      v8,
      (__int64)&v16);
  }
  v9 = *((_QWORD *)this + 70);
  v15 = 0;
  v13 = 0LL;
  v14 = 1;
  v10 = *(_DWORD *)(v9 + 12) == 0;
  v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  DWORD2(v13) = 1;
  if ( v10 )
    v11 = 1;
  DWORD1(v13) = v11;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl)
    || !CServiceModule::_IsRailSession(v12, *((_DWORD *)a2 + 1)) )
  {
    CServiceModule::StartPenProcessAsUser(
      (HANDLE *)this,
      *((const struct CPenProcessInfo **)this + 70),
      a2,
      (const struct CPenProcessStartInfo *)&v13);
  }
  if ( !a3 )
    SetEvent(*((HANDLE *)a2 + 3));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      112LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnTabtipRequest");
}
