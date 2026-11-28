/*
 * XREFs of ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E6B24
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x180005F4C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180107F20 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011CA50 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801CC2F4 (-IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x1801E68B0 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801E6980 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     QueryRegValue @ 0x1802DAD3C (QueryRegValue.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StartupConsentCheck(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  Microsoft::Diagnostics::InitialConsentManager *v2; // rcx
  bool IsTestHookEnabled; // si
  bool IsOobeInProgress; // di
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // dx
  int IsFlightingRing; // r14d
  int RegValue; // eax
  __int64 v11; // r8
  bool v12; // di
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  const char *v16; // r9
  BOOL v17[4]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  BOOL v20; // [rsp+A8h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+ACh] [rbp+4Ch]
  __int64 v22; // [rsp+B0h] [rbp+50h] BYREF
  __int64 (__fastcall *v23)(_QWORD); // [rsp+B8h] [rbp+58h] BYREF

  v18 = *(_OWORD *)&off_18037E560;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18);
  IsOobeInProgress = 1;
  if ( !IsTestHookEnabled )
    IsOobeInProgress = Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
                         v2,
                         (int *)this + 6,
                         (unsigned int *)this + 7);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
  {
    v20 = IsOobeInProgress;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v5,
      (int)&unk_1803E6E20,
      v6,
      v7,
      (__int64)&v20);
  }
  if ( !IsOobeInProgress )
  {
    v8 = 0;
LABEL_8:
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((char *)this, v8);
    return;
  }
  LOBYTE(v20) = 0;
  IsFlightingRing = Microsoft::Diagnostics::AuthorizationInfo::IsFlightingRing((bool *)&v20);
  RegValue = QueryRegValue();
  LODWORD(v11) = dword_18044C298;
  v12 = RegValue != 0;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
  {
    LODWORD(v22) = v20;
    v17[0] = v12;
    LODWORD(v23) = IsFlightingRing;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      (int)&unk_1803E6DA5,
      v11,
      v14,
      (__int64)v17,
      (__int64)&v23,
      (__int64)&v22);
    LODWORD(v11) = dword_18044C298;
  }
  if ( v12 && IsFlightingRing >= 0 && v20 )
  {
    v8 = 3;
    goto LABEL_8;
  }
  if ( (unsigned int)v11 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v15,
      byte_1803E6D65);
  if ( !IsTestHookEnabled )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v22 = *((_QWORD *)this + 2);
      LOBYTE(v20) = 0;
      LastError = GetLastError();
      v23 = (__int64 (__fastcall *)(_QWORD))UnregisterWaitUntilOOBECompleted;
      wistd::invoke<int (*)(void *),void * &>(&v23, &v22);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
    }
    *((_QWORD *)this + 2) = 0LL;
    if ( !(unsigned int)RegisterWaitUntilOOBECompleted(
                          Microsoft::Diagnostics::InitialConsentManager::StaticOobeCompletedCallback,
                          this,
                          (char *)this + 16) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x3D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\initialconsentmanager.cpp",
        v16);
  }
}
