/*
 * XREFs of ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801C4CF0
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@G@Diagnostics@Microsoft@@SA?AV123@AEBGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C587C (-CreateOneSettingsConfig@-$DynamicConfig@G@Diagnostics@Microsoft@@SA-AV123@AEBGV-$basic_string_v.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C65E4 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6838 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801C6B84 (-VerifyReadOrderPreconditions@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::DynamicConfig<unsigned short>(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        int a6,
        __m128i *a7)
{
  _WORD *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  _WORD *v15; // rbx
  _WORD *v16; // rax
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned short>::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 8));
  v11 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 92) = *(_WORD *)(a3 + 4);
  *(_WORD *)(a1 + 94) = a2;
  std::wstring::wstring((_QWORD *)(a1 + 96), a4);
  std::wstring::wstring((_QWORD *)(a1 + 128), a5);
  *(_WORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 176), a7);
  *(_WORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 210) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::VerifyReadOrderPreconditions(a1);
  v15 = (_WORD *)(a1 + 94);
  v16 = (_WORD *)(a1 + 88);
  while ( *v16 != 1 )
  {
    if ( ++v16 == v15 )
      goto LABEL_12;
  }
  if ( !*(_QWORD *)(a1 + 112) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  if ( !*(_QWORD *)(a1 + 144) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateRegistryValue(a1);
LABEL_12:
  while ( v11 != v15 )
  {
    if ( *v11 == 2 )
    {
      if ( !*(_QWORD *)(a1 + 192) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v14);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x39,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v14);
      *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateOneSettingsValue(a1);
      break;
    }
    ++v11;
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v12,
                        v13,
                        v14);
    v19 = *a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, &v19, a1);
  }
  return a1;
}
