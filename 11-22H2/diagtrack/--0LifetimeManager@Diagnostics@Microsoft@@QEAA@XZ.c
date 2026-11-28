/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199E00
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180011D10 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B2D9C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801472E8 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180147420 (-SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x180147450 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153390 (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015CCB0 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180162760 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199D44 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@QEAA_NXZ @ 0x1801ACAE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x1801ACB20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotAp.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801AD044 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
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
  Frequency.QuadPart = (LONGLONG)&byte_1804589C8;
  byte_1804589C8 = 0;
  qword_1804589D0 = 0LL;
  qword_1804589D8 = 0LL;
  qword_1804589E0 = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_1804589D0);
  _Mtx_init_in_situ((_Mtx_t)&unk_1804589E8, 2);
  xmmword_180458A38 = 0LL;
  *(_OWORD *)(&xmmword_180458A38 + 1) = 0LL;
  Frequency.QuadPart = (LONGLONG)&xmmword_180458A50;
  xmmword_180458A50 = 0LL;
  qword_180458A60 = 0LL;
  dword_180458A68 = 0;
  xmmword_180458A70 = 0LL;
  qword_180458A80 = 0LL;
  dword_180458A88 = 0;
  xmmword_180458A90 = 0LL;
  qword_180458AA0 = 0LL;
  dword_180458AA8 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180458AB0);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180458B20);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180458B90);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)qword_180458DA0);
  Frequency.QuadPart = (LONGLONG)&unk_1804590B8;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1804590B8);
  qword_180459108 = 0LL;
  qword_180459110 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180459108 = (__int64)v1;
  qword_180459118 = 0LL;
  xmmword_180459120 = 0LL;
  xmmword_180459130 = 0LL;
  xmmword_180459140 = 0LL;
  *(_OWORD *)&xmmword_180459150 = 0LL;
  xmmword_180459160 = 0LL;
  xmmword_180459170 = 0LL;
  *(_OWORD *)&xmmword_180459180 = 0LL;
  xmmword_180459190 = 0LL;
  xmmword_1804591A0 = 0LL;
  xmmword_1804591B0 = 0LL;
  unk_1804591C0 = 0LL;
  xmmword_1804591D0 = 0LL;
  xmmword_1804591E0 = 0LL;
  xmmword_1804591F0 = 0LL;
  xmmword_180459200 = 0LL;
  xmmword_180459210 = 0LL;
  xmmword_180459220 = 0LL;
  unk_180459230 = 0LL;
  xmmword_180459240 = 0LL;
  xmmword_180459250 = 0LL;
  xmmword_180459260 = 0LL;
  xmmword_180459270 = 0LL;
  qword_180459280 = 0LL;
  qword_180459288 = 0LL;
  qword_180459290 = 0LL;
  byte_180459298 = 1;
  qword_18045929A = 1LL;
  qword_1804592A8 = 0LL;
  qword_1804592B0 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_1804592B8 = 0LL;
  qword_1804592C8 = 0LL;
  xmmword_1804592D0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1804592E0, 2);
  _Mtx_init_in_situ((_Mtx_t)&unk_180459348, 2);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QuadPart = Frequency.QuadPart;
  if ( !Frequency.QuadPart )
    QuadPart = 1LL;
  qword_180459330 = QuadPart;
  utl::_ScalePrecompute((utl *)0x3E8, QuadPart, &qword_180459338, &qword_180459340);
  Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc((Microsoft::Diagnostics::TimeStampManager *)&qword_180459330);
  qword_1804593A8 = GetTickCount64();
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1804593B0);
  dword_180459418 = -1;
  qword_180459420 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180459408 = Microsoft::Diagnostics::Utils::Time::QueryRawQpc().QuadPart;
  qword_180459410 = (__int64)SystemTimeAsFileTime;
  LOBYTE(v4) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) == 0;
  std::bitset<64>::set(&qword_180459420, 0LL, v4);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v5) = 1;
    std::bitset<64>::set(&qword_180459420, 1LL, v5);
  }
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_1804592A8);
  return &gs_lifetimeManager;
}
