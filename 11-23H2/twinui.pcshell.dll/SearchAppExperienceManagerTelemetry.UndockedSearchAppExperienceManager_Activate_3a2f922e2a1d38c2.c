/*
 * XREFs of ??$UndockedSearchAppExperienceManager_ActivateAppAsync@AEA_NPEBGAEAW4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@AEAW4ShellExperienceViewFocusOptions@Experience@2Internal@Windows@@@SearchAppExperienceManagerTelemetry@@SAXAEA_N$$QEAPEBGAEAW4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@AEAW4ShellExperienceViewFocusOptions@Experience@2Internal@Windows@@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@33@Z
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 */

int __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateAppAsync<bool &,unsigned short const *,enum winrt::WindowsUdk::UI::Shell::SearchAppActivationMode &,enum Windows::Internal::Shell::Experience::ShellExperienceViewFocusOptions &>(
        unsigned __int8 *a1,
        __int64 *a2,
        int *a3,
        int *a4)
{
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rcx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+44h] [rbp-24h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h] BYREF

  v8 = wil::details::static_lazy<SearchAppLauncherLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_);
  v11 = (_DWORD *)v8[1];
  if ( *v11 > 5u )
  {
    v13 = *a4;
    v14 = *a3;
    v16 = *a2;
    LODWORD(v15) = *a1;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v11,
                    (unsigned __int8 *)dword_1808526A2,
                    v9,
                    v10,
                    (__int64)&v15,
                    (const WCHAR **)&v16,
                    (__int64)&v14,
                    (__int64)&v13);
  }
  return (int)v8;
}
