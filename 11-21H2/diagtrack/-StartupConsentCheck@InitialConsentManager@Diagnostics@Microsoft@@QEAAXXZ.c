/*
 * XREFs of ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB5CC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x180007200 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18014A7F0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801C2F00 (-IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x1801DB3C0 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     QueryRegValue @ 0x18029F534 (QueryRegValue.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StartupConsentCheck(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  Microsoft::Diagnostics::InitialConsentManager *v2; // rcx
  bool IsTestHookEnabled; // si
  unsigned __int8 IsOobeInProgress; // di
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // dx
  int IsFlightingRing; // r14d
  int RegValue; // eax
  __int64 v10; // r8
  bool v11; // di
  __int64 v12; // rcx
  __int64 v13; // r9
  const char *v14; // r9
  BOOL v15[4]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int v18; // [rsp+A8h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+ACh] [rbp+4Ch]
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  __int64 (__fastcall *v21)(_QWORD); // [rsp+B8h] [rbp+58h] BYREF

  v16 = *(_OWORD *)&off_180340930;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16);
  IsOobeInProgress = 1;
  if ( !IsTestHookEnabled )
    IsOobeInProgress = Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
                         v2,
                         (int *)this + 6,
                         (unsigned int *)this + 7);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    v18 = IsOobeInProgress;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_1803A054D,
      v5,
      v6,
      (__int64)&v18);
  }
  if ( !IsOobeInProgress )
  {
    v7 = 0;
LABEL_8:
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((char *)this, v7);
    return;
  }
  LOBYTE(v18) = 0;
  IsFlightingRing = Microsoft::Diagnostics::AuthorizationInfo::IsFlightingRing((bool *)&v18);
  RegValue = QueryRegValue();
  LODWORD(v10) = dword_1803FB270;
  v11 = RegValue != 0;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    LODWORD(v20) = (unsigned __int8)v18;
    v15[0] = v11;
    LODWORD(v21) = IsFlightingRing;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_1803A04D2,
      v10,
      v13,
      (__int64)v15,
      (__int64)&v21,
      (__int64)&v20);
    LODWORD(v10) = dword_1803FB270;
  }
  if ( v11 && IsFlightingRing >= 0 && (_BYTE)v18 )
  {
    v7 = 3;
    goto LABEL_8;
  }
  if ( (unsigned int)v10 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A0492);
  if ( !IsTestHookEnabled )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v20 = *((_QWORD *)this + 2);
      LOBYTE(v18) = 0;
      LastError = GetLastError();
      v21 = (__int64 (__fastcall *)(_QWORD))UnregisterWaitUntilOOBECompleted;
      wistd::invoke<int (*)(void *),void * &>(&v21, &v20);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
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
        v14);
  }
}
