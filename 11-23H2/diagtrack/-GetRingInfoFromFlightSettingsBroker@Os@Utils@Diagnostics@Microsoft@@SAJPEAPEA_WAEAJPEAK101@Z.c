/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x18014EED0
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800551AC (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801CC2F4 (-IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801CC37C (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
        wchar_t **a1,
        int *a2,
        unsigned int *a3,
        int *a4,
        wchar_t **a5,
        int *a6)
{
  HRESULT Instance; // eax
  unsigned int v11; // ebx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  int v20; // [rsp+30h] [rbp-18h] BYREF
  LPVOID v21[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v21[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, v21);
  try
  {
    v11 = Instance;
    if ( Instance >= 0 )
    {
      if ( a1 )
      {
        v17 = (*(__int64 (__fastcall **)(LPVOID, wchar_t **))(*(_QWORD *)v21[0] + 48LL))(v21[0], a1);
        v18 = -2147024809;
      }
      else
      {
        v18 = -2147024809;
        v17 = -2147024809;
      }
      *a2 = v17;
      if ( a3 )
        v19 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)v21[0] + 56LL))(v21[0], a3);
      else
        v19 = -2147024809;
      *a4 = v19;
      if ( a5 )
        v18 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v21[0] + 80LL))(v21[0]);
      *a6 = v18;
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v21);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
      {
        v20 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v12,
          (int)&unk_1803E56C5,
          v13,
          v14,
          (__int64)&v20);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD85,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)v11);
      if ( v21[0] )
        (*(void (**)(void))(*(_QWORD *)v21[0] + 16LL))();
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDA5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                           v15);
  }
  return result;
}
