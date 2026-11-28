/*
 * XREFs of ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAU_GUID@@_N@Z @ 0x18020D31C
 * Callers:
 *     ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18020D2CC (-GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@DU-$char_t.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B70B0 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::GUIDFromStringA(__int128 *a1, CLSID *a2)
{
  _QWORD *v3; // rax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF

  v6 = *a1;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v7, (__int64)&v6);
  v3 = v7;
  if ( v7[3] >= 8uLL )
    v3 = (_QWORD *)v7[0];
  *(_QWORD *)&v6 = v3;
  *((_QWORD *)&v6 + 1) = v7[2];
  v4 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v6, a2, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return v4;
}
