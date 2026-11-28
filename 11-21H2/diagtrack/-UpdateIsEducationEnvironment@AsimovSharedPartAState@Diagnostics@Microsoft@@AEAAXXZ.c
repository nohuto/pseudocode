/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194FA0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191CF4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_0e728a174a935e53c28877b94f14c914_::operator() @ 0x180192C38 (_lambda_0e728a174a935e53c28877b94f14c914_--operator().c)
 *     _lambda_5d5e4d45f9e2a46ba7ecef64dc4fb913_::operator() @ 0x180192D58 (_lambda_5d5e4d45f9e2a46ba7ecef64dc4fb913_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$call_factory_cast@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@ZUEducationSettings@2345@U12345@V_lambda_0379b32abc0657f54a544af3521b1cb2_@@@impl@winrt@@YA_N$$QEAV_lambda_0379b32abc0657f54a544af3521b1cb2_@@@Z @ 0x180191288 (--$call_factory_cast@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@ZUEducati.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  const char *v1; // r9
  Microsoft::Diagnostics::AsimovSharedPartAState *v2; // rbx
  bool v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AsimovSharedPartAState *v8; // [rsp+40h] [rbp+8h] BYREF
  bool v9; // [rsp+48h] [rbp+10h]

  v8 = this;
  try
  {
    v2 = this;
    v9 = 0;
    v3 = winrt::impl::call_factory_cast<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &),winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_0379b32abc0657f54a544af3521b1cb2_>() != 0;
    v9 = v3;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x353,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      v1);
    v2 = v8;
    v3 = v9;
  }
  *((_BYTE *)v2 + 6784) = v3;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
  {
    LOBYTE(v8) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_18039AC58,
      v5,
      v6,
      (__int64)&v8);
  }
}
