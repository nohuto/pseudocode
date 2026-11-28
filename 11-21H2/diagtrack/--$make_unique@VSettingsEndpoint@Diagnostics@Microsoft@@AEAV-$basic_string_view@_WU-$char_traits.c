/*
 * XREFs of ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEAV45@AEA_NAEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@0AEA_N66@Z @ 0x1801B5C30
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C021C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C041C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C041C.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@0_N66@Z @ 0x1801B60C0 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,std::wstring_view &,bool &,bool &,bool &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        unsigned __int16 *a4,
        __int16 *a5,
        __int16 *a6,
        __int16 *a7,
        __int16 *a8,
        __int128 *a9,
        char *a10,
        char *a11,
        char *a12)
{
  unsigned int v16; // r14d
  char v17; // bl
  char v18; // r11
  char v19; // r10
  __int16 v20; // r8
  __int16 v21; // dx
  __int16 v22; // cx
  __int16 v23; // ax
  char v25; // [rsp+58h] [rbp-50h]
  __int128 v26; // [rsp+60h] [rbp-48h] BYREF
  __int128 v27; // [rsp+70h] [rbp-38h] BYREF
  __int128 v28; // [rsp+80h] [rbp-28h] BYREF

  v16 = (unsigned int)operator new(0xE8uLL);
  v17 = *a12;
  v18 = *a11;
  v19 = *a10;
  v20 = *a8;
  v21 = *a7;
  v22 = *a6;
  v23 = *a5;
  v26 = *a9;
  v27 = *a3;
  v28 = *a2;
  v25 = v17;
  *a1 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
          v16,
          (unsigned int)&v28,
          (unsigned int)&v27,
          *a4,
          v23,
          v22,
          v21,
          v20,
          (__int64)&v26,
          v19,
          v18,
          v25);
  return a1;
}
