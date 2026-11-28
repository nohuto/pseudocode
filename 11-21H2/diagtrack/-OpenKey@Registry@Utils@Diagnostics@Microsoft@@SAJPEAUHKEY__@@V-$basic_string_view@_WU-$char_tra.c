/*
 * XREFs of ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800AC460
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800ABDC0 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1800ACF00 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180138D08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180193264 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1802576BC (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDB48 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180003CD0 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800403EC (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY hKey, __int128 *a2, HKEY *a3, REGSAM a4)
{
  HKEY v8; // rdi
  DWORD LastError; // ebx
  const WCHAR *v10; // rdx
  __int64 v11; // rcx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  const WCHAR *v18; // rax
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  const WCHAR *v22; // rax
  unsigned int v23; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int32 v24; // [rsp+44h] [rbp-84h] BYREF
  const WCHAR *v25; // [rsp+48h] [rbp-80h] BYREF
  __int128 v26; // [rsp+50h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v26 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__int64)&v26);
    v8 = *a3;
    if ( *a3 )
    {
      LastError = GetLastError();
      RegCloseKey(v8);
      SetLastError(LastError);
    }
    *a3 = 0LL;
    v10 = (const WCHAR *)lpSubKey;
    if ( v28 >= 8 )
      v10 = lpSubKey[0];
    v12 = RegOpenKeyExW(hKey, v10, 0, a4, a3);
    if ( v12 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
      {
        v24 = v12;
        v18 = (const WCHAR *)lpSubKey;
        if ( v28 >= 8 )
          v18 = lpSubKey[0];
        v25 = v18;
        *(_QWORD *)&v26 = *(_QWORD *)a2;
        WORD4(v26) = 2 * *((_WORD *)a2 + 4);
        v23 = (unsigned int)hKey;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v15,
          byte_18039ABD7,
          v16,
          v17,
          (__int64)&v23,
          (__int64 *)&v26,
          &v25,
          (__int64)&v24);
      }
      v19 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x96,
              (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
              (const char *)v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      result = v19;
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 5
        && (qword_1803FB280 & 0x20000) != 0
        && (qword_1803FB288 & 0x20000) == qword_1803FB288 )
      {
        v23 = *(_DWORD *)a3;
        v22 = (const WCHAR *)lpSubKey;
        if ( v28 >= 8 )
          v22 = lpSubKey[0];
        v25 = v22;
        *(_QWORD *)&v26 = *(_QWORD *)a2;
        WORD4(v26) = 2 * *((_WORD *)a2 + 4);
        v24 = (unsigned int)hKey;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v11,
          byte_18039AB87,
          v13,
          v14,
          (__int64)&v24,
          (__int64 *)&v26,
          &v25,
          (__int64)&v23);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA4,
                           (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v20);
  }
  return result;
}
