/*
 * XREFs of ?GetRetailOsFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1800F4844
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x1800F4440 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRetailOsFromFlightSettingsBroker(bool *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 1;
  ppv = 0LL;
  v2 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  try
  {
    v3 = v2;
    if ( v2 >= 0 )
    {
      LOWORD(v11) = 0;
      v8 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 112LL))(ppv, &v11);
      v9 = v8;
      if ( v8 >= 0 )
      {
        *a1 = (_WORD)v11 == 0xFFFF;
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x128,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v8);
        if ( ppv )
          (*(void (**)(void))(*(_QWORD *)ppv + 16LL))();
        result = v9;
      }
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
      {
        v12 = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_18039EE32,
          v4,
          v5,
          (__int64)&v12);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        (const char *)v3);
      if ( ppv )
        (*(void (**)(void))(*(_QWORD *)ppv + 16LL))();
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x134,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v6);
  }
  return result;
}
