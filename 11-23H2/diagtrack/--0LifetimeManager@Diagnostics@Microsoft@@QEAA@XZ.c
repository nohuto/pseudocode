/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198ED0
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180011D10 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800AD2E8 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x180146BB8 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180146CF0 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x180146D20 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152CE0 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015C600 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180162080 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198E14 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@QEAA_NXZ @ 0x1801ABB18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x1801ABB54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotAp.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801AC074 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=23
int *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  unsigned __int64 QuadPart; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+10h] BYREF
  int *v9; // [rsp+60h] [rbp+18h]

  v9 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  Frequency.QuadPart = (LONGLONG)&byte_180455998;
  byte_180455998 = 0;
  qword_1804559A0 = 0LL;
  qword_1804559A8 = 0LL;
  qword_1804559B0 = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_1804559A0);
  _Mtx_init_in_situ((_Mtx_t)&unk_1804559B8, 2);
  xmmword_180455A08 = 0LL;
  *(_OWORD *)(&xmmword_180455A08 + 1) = 0LL;
  Frequency.QuadPart = (LONGLONG)&xmmword_180455A20;
  xmmword_180455A20 = 0LL;
  qword_180455A30 = 0LL;
  dword_180455A38 = 0;
  xmmword_180455A40 = 0LL;
  qword_180455A50 = 0LL;
  dword_180455A58 = 0;
  xmmword_180455A60 = 0LL;
  qword_180455A70 = 0LL;
  dword_180455A78 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180455A80);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180455AF0);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)qword_180455D70);
  Frequency.QuadPart = (LONGLONG)&unk_180456088;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180456088);
  qword_1804560D8 = 0LL;
  qword_1804560E0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_1804560D8 = (__int64)v1;
  qword_1804560E8 = 0LL;
  xmmword_1804560F0 = 0LL;
  xmmword_180456100 = 0LL;
  xmmword_180456110 = 0LL;
  *(_OWORD *)&xmmword_180456120 = 0LL;
  xmmword_180456130 = 0LL;
  xmmword_180456140 = 0LL;
  *(_OWORD *)&xmmword_180456150 = 0LL;
  xmmword_180456160 = 0LL;
  xmmword_180456170 = 0LL;
  xmmword_180456180 = 0LL;
  unk_180456190 = 0LL;
  xmmword_1804561A0 = 0LL;
  xmmword_1804561B0 = 0LL;
  xmmword_1804561C0 = 0LL;
  xmmword_1804561D0 = 0LL;
  xmmword_1804561E0 = 0LL;
  xmmword_1804561F0 = 0LL;
  unk_180456200 = 0LL;
  xmmword_180456210 = 0LL;
  xmmword_180456220 = 0LL;
  xmmword_180456230 = 0LL;
  xmmword_180456240 = 0LL;
  qword_180456250 = 0LL;
  qword_180456258 = 0LL;
  qword_180456260 = 0LL;
  byte_180456268 = 1;
  qword_18045626A = 1LL;
  qword_180456278 = 0LL;
  qword_180456280 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180456288 = 0LL;
  qword_180456298 = 0LL;
  xmmword_1804562A0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1804562B0, 2);
  _Mtx_init_in_situ((_Mtx_t)&unk_180456318, 2);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QuadPart = Frequency.QuadPart;
  if ( !Frequency.QuadPart )
    QuadPart = 1LL;
  qword_180456300 = QuadPart;
  utl::_ScalePrecompute((utl *)0x3E8, QuadPart, &qword_180456308, &qword_180456310);
  Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc((Microsoft::Diagnostics::TimeStampManager *)&qword_180456300);
  qword_180456378 = GetTickCount64();
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180456380);
  dword_1804563E8 = -1;
  qword_1804563F0 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_1804563D8 = Microsoft::Diagnostics::Utils::Time::QueryRawQpc().QuadPart;
  qword_1804563E0 = (__int64)SystemTimeAsFileTime;
  LOBYTE(v4) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) == 0;
  std::bitset<64>::set(&qword_1804563F0, 0LL, v4);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v5) = 1;
    std::bitset<64>::set(&qword_1804563F0, 1LL, v5);
  }
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180456278);
  return &gs_lifetimeManager;
}
