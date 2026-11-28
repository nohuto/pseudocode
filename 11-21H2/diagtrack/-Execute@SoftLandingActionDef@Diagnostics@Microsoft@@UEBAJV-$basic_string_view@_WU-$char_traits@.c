/*
 * XREFs of ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F04C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800052E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x18030A4F4 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::Execute(__int64 a1)
{
  int v2; // r8d
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v9[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11[3]; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-20h]
  CLSID v13; // [rsp+68h] [rbp-18h] BYREF

  std::wstring::wstring(v11, a1 + 128);
  v9[0] = (__int64)L" \n\r\t";
  v9[1] = 4LL;
  Microsoft::Diagnostics::Utils::String::Trim(v11, v9, v2);
  if ( (unsigned int)dword_1803FB270 > 5 )
  {
    LODWORD(v10) = *(_DWORD *)(a1 + 160);
    v5 = v11;
    if ( v12 >= 8 )
      v5 = (__int64 *)v11[0];
    v9[0] = (__int64)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803B0815,
      v3,
      v4,
      (const WCHAR **)v9,
      (__int64)&v10);
  }
  v6 = v11;
  if ( v12 >= 8 )
    v6 = (__int64 *)v11[0];
  v9[0] = (__int64)v6;
  v9[1] = v11[2];
  v7 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v9, &v13, 0);
  if ( v7 >= 0 )
    v7 = CreativeFramework::Triggers::TriggerProcessRule(&v13, *(unsigned int *)(a1 + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  return (unsigned int)v7;
}
