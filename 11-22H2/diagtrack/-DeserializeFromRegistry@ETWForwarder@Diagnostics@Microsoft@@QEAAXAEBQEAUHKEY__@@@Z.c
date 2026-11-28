/*
 * XREFs of ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x18028CFDC
 * Callers:
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E9E50 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 * Callees:
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002DEA0 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800C4108 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800C4108.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18028D13C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18028D13C.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18028D1BC (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18028D1BC.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::DeserializeFromRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2)
{
  HKEY v4; // rcx
  HKEY v5; // rcx
  HKEY v6; // rcx
  HKEY v7; // rcx
  __int64 v8; // r8
  __int64 ForwarderIdForGuid; // rax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v11[3]; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v12[2]; // [rsp+30h] [rbp-30h] BYREF

  *((_QWORD *)&v12[0] + 1) = 11LL;
  v10 = 255;
  *(_QWORD *)&v12[0] = L"EnableLevel";
  Microsoft::Diagnostics::Utils::Registry::GetDword(*a2, v12, &v10);
  v11[0] = 0;
  *((_BYTE *)this + 80) = v10;
  v4 = *a2;
  *(_QWORD *)&v12[0] = L"EnableProperty";
  *((_QWORD *)&v12[0] + 1) = 14LL;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v4, v12, v11);
  *((_BYTE *)this + 81) = (v11[0] & 0x20) != 0;
  v5 = *a2;
  *(_QWORD *)&v12[0] = L"MatchAnyKeyword";
  *((_QWORD *)&v12[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v5, v12, (char *)this + 64);
  v6 = *a2;
  *(_QWORD *)&v12[0] = L"MatchAllKeyword";
  *((_QWORD *)&v12[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v6, v12, (char *)this + 72);
  v7 = *a2;
  *(_QWORD *)&v12[0] = L"TlgProviderName";
  *((_QWORD *)&v12[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetString(v7, v12, (char *)this + 88);
  LOBYTE(v8) = *((_BYTE *)this + 81);
  ForwarderIdForGuid = Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid((__int64)v12, (__int64)this + 48, v8);
  std::wstring::operator=((__int64)this + 16, ForwarderIdForGuid);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
}
