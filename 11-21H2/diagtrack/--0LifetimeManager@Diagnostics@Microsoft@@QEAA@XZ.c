/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076340
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180011FC0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180075538 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800765E8 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ??0BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800766A0 (--0BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076704 (--0WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076764 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180076830 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=17
int *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(Microsoft::Diagnostics::LifetimeManager *this)
{
  Microsoft::Diagnostics::LifetimeManager *v1; // rcx
  LARGE_INTEGER Frequency; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+68h] [rbp+10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+18h] BYREF
  int *v6; // [rsp+78h] [rbp+20h]

  Frequency.QuadPart = (LONGLONG)this;
  v6 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  byte_180404318 = 0;
  qword_180404320 = 0LL;
  qword_180404328 = 0LL;
  qword_180404330 = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180404320);
  _Mtx_init_in_situ((_Mtx_t)&unk_180404338, 2);
  qword_180404388 = 0LL;
  xmmword_180404390 = 0LL;
  Microsoft::Diagnostics::BlackBox::BlackBox((Microsoft::Diagnostics::BlackBox *)&unk_1804043A0);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)qword_1804046F0);
  Microsoft::Diagnostics::WmiBinaryPathHandler::WmiBinaryPathHandler((Microsoft::Diagnostics::WmiBinaryPathHandler *)&unk_1804049A0);
  xmmword_180404A00 = 0LL;
  ThreadHandle = 0LL;
  qword_180404A18 = 0LL;
  qword_180404A20 = 0LL;
  qword_180404A28 = 0LL;
  qword_180404A30 = 0LL;
  qword_180404A38 = 0LL;
  qword_180404A40 = 0LL;
  qword_180404A48 = 0LL;
  xmmword_180404A50 = 0LL;
  xmmword_180404A60 = 0LL;
  xmmword_180404A70 = 0LL;
  xmmword_180404A80 = 0LL;
  *(_OWORD *)&xmmword_180404A90 = 0LL;
  xmmword_180404AA0 = 0LL;
  *(_OWORD *)&xmmword_180404AB0 = 0LL;
  xmmword_180404AC0 = 0LL;
  xmmword_180404AD0 = 0LL;
  xmmword_180404AE0 = 0LL;
  *(_OWORD *)&xmmword_180404AF0 = 0LL;
  xmmword_180404B00 = 0LL;
  xmmword_180404B10 = 0LL;
  xmmword_180404B20 = 0LL;
  *(_OWORD *)&xmmword_180404B30 = 0LL;
  unk_180404B40 = 0LL;
  xmmword_180404B50 = 0LL;
  qword_180404B60 = 0LL;
  byte_180404B68 = 1;
  qword_180404B6A = 1LL;
  qword_180404B78 = 0LL;
  qword_180404B80 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v1);
  qword_180404B88 = 0LL;
  qword_180404B98 = 0LL;
  xmmword_180404BA0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180404BB0, 2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180404C00);
  qword_180404C68 = GetTickCount64();
  dword_180404C70 = -1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180404C50 = Frequency.QuadPart;
  qword_180404C58 = PerformanceCount.QuadPart;
  qword_180404C60 = (__int64)SystemTimeAsFileTime;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&qword_180404B78);
  return &gs_lifetimeManager;
}
