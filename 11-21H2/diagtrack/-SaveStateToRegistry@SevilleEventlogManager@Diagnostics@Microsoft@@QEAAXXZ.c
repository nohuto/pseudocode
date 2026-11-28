/*
 * XREFs of ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802C2380
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  int v1; // r9d
  int v3; // eax
  int v4; // r9d
  int v5; // eax
  __int64 v6; // r9
  int v7; // eax
  int v8; // r9d
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  int v20[4]; // [rsp+30h] [rbp-20h] BYREF
  int v21[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *(_DWORD *)this;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349960;
  *(_OWORD *)v21 = *(_OWORD *)&off_180349950;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v21, (__m128i *)v20, v1, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB0,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = *((_DWORD *)this + 1);
  *(_OWORD *)v21 = *(_OWORD *)&off_180349940;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v4, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB1,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = *((_QWORD *)this + 1);
  *(_OWORD *)v21 = *(_OWORD *)&off_180349910;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB2,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = *((_DWORD *)this + 4);
  *(_OWORD *)v21 = *(_OWORD *)&off_180349900;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v8, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB4,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = *((_DWORD *)this + 5);
  *(_OWORD *)v21 = *(_OWORD *)&off_180349930;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v10, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB5,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = *((_DWORD *)this + 6);
  *(_OWORD *)v21 = *(_OWORD *)&off_180349920;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v12, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB6,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v13);
  v14 = *((unsigned __int8 *)this + 28);
  *(_OWORD *)v21 = *(_OWORD *)&off_1803498E0;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v14, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB8,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = *((_DWORD *)this + 8);
  *(_OWORD *)v21 = *(_OWORD *)&off_1803498D0;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v16, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB9,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v17);
  v18 = *((_DWORD *)this + 9);
  *(_OWORD *)v21 = *(_OWORD *)&off_1803498F0;
  *(_OWORD *)v20 = *(_OWORD *)&off_180349950;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v20, (__m128i *)v21, v18, 0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBA,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v19);
}
