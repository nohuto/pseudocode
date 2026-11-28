/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180026928
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180026B50 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(__int64 a1)
{
  void *v2; // rax
  void *v3; // rax
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  _BYTE Src[32]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-B0h]
  __int16 v12; // [rsp+68h] [rbp-A0h] BYREF

  RtlGetVersionResource(&_ImageBase, 0LL, 2u, (struct _RTL_VERSION_RESOURCE *)&v12);
  std::wstring::wstring(Src, &LocaleName);
  LODWORD(v10) = 0x200000;
  v11 = 0LL;
  v2 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  v3 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v2);
  v4 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v3);
  v5 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v4);
  v6 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v5);
  v7 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  Microsoft::Diagnostics::WideStringStream::str(Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a1;
}
