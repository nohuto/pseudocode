/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x1800A9064
 * Callers:
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180157C90 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017CA5C (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017CB18 (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 *     ?GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180187D68 (-GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180304528 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180020F80 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800A95D0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180146FD4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(_QWORD *a1, __m128i *a2, __m128i *a3)
{
  NTSTATUS PersistedStateLocation; // ebx
  __int64 v7; // rax
  int v8; // esi
  ULONG BufferLengthIn; // r15d
  char *v10; // r12
  const WCHAR *v11; // rax
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rax
  unsigned __int64 v14; // rax
  int TargetPath; // [rsp+20h] [rbp-A8h]
  ULONG BufferLengthOut; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v19[4]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  PersistedStateLocation = -2147483643;
  v7 = 2 * a3->m128i_i64[1] + 2;
  v8 = 0;
  for ( BufferLengthOut = 2 * a3->m128i_i32[2] + 2; PersistedStateLocation == -2147483643; LODWORD(v7) = BufferLengthOut )
  {
    std::wstring::resize(a1, (unsigned __int64)(unsigned int)v7 >> 1);
    BufferLengthIn = BufferLengthOut;
    v10 = std::wstring::operator[](a1, 0LL);
    v11 = (const WCHAR *)std::wstring::wstring(v19, a3);
    v12 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v12 = *(const WCHAR **)v11;
    v13 = (const WCHAR *)std::wstring::wstring(v18, a2);
    if ( *((_QWORD *)v13 + 3) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v13,
                               0LL,
                               v12,
                               LocationTypeRegistry,
                               (PWCHAR)v10,
                               BufferLengthIn,
                               &BufferLengthOut);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    if ( (unsigned int)++v8 >= 3 )
      break;
  }
  v14 = std::wstring::find(a1, 0LL, 0LL);
  std::wstring::resize(a1, v14);
  if ( PersistedStateLocation >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xB7D,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation,
             TargetPath);
}
