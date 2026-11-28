/*
 * XREFs of ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AB67C
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AB574 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800AB890 (-VerifyReadOrderPreconditions@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180162538 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6798 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::DynamicConfig<unsigned char>(
        __int64 a1,
        char a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        __int64 a6,
        __m128i *a7,
        char a8)
{
  _WORD *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  _WORD *v16; // rbx
  _WORD *v17; // rax
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v21 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned short>::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 8));
  v12 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 92) = *(_WORD *)(a3 + 4);
  *(_BYTE *)(a1 + 94) = a2;
  std::wstring::wstring((_QWORD *)(a1 + 96), a4);
  std::wstring::wstring((_QWORD *)(a1 + 128), a5);
  *(_WORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 176), a7);
  *(_BYTE *)(a1 + 208) = a8;
  *(_WORD *)(a1 + 209) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::VerifyReadOrderPreconditions(a1);
  v16 = (_WORD *)(a1 + 94);
  v17 = (_WORD *)(a1 + 88);
  while ( *v17 != 1 )
  {
    if ( ++v17 == v16 )
      goto LABEL_4;
  }
  if ( !*(_QWORD *)(a1 + 112) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v15);
  if ( !*(_QWORD *)(a1 + 144) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v15);
  *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
LABEL_4:
  while ( v12 != v16 )
  {
    if ( *v12 == 2 )
    {
      if ( !*(_QWORD *)(a1 + 192) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v15);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x39,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v15);
      *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
      break;
    }
    ++v12;
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v13,
                        v14,
                        v15);
    v20 = *a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(SettingsManager, &v20, a1);
  }
  return a1;
}
