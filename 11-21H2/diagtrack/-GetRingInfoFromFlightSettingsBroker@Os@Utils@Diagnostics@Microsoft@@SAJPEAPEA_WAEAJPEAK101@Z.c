/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x18002605C
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x180026200 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801C2F00 (-IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801C2F88 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v12; // r8
  __int64 v13; // r9
  const char *v14; // r9
  __int64 result; // rax
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-28h]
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
        v16 = (*(__int64 (__fastcall **)(LPVOID, wchar_t **))(*(_QWORD *)v21[0] + 48LL))(v21[0], a1);
        v17 = -2147024809;
      }
      else
      {
        v17 = -2147024809;
        v16 = -2147024809;
      }
      *a2 = v16;
      if ( a3 )
        v18 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)v21[0] + 56LL))(v21[0], a3);
      else
        v18 = -2147024809;
      *a4 = v18;
      if ( a5 )
        v17 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v21[0] + 80LL))(v21[0]);
      *a6 = v17;
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v21);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
      {
        v20 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_18039EE7C,
          v12,
          v13,
          (__int64)&v20);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD07,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)v11,
        v19);
      if ( v21[0] )
        (*(void (**)(void))(*(_QWORD *)v21[0] + 16LL))();
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD27,
                           (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                           v14);
  }
  return result;
}
