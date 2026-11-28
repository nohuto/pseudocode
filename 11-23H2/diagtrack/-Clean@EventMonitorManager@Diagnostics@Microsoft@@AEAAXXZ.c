/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7B70
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C73C8 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180300890 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800412C4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800412C4.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180041BE0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180041BE0.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C8814 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EEDA8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180145DAC (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  __int64 v3; // r8
  int v4; // eax
  __m128i *RegKeyRoot; // rax
  char *i; // rbx
  char *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  int v12[4]; // [rsp+28h] [rbp-89h] BYREF
  __int128 v13; // [rsp+38h] [rbp-79h] BYREF
  __int64 v14; // [rsp+48h] [rbp-69h]
  char *v15; // [rsp+50h] [rbp-61h]
  char v16; // [rsp+58h] [rbp-59h]
  _BYTE v17[16]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v18; // [rsp+70h] [rbp-41h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+80h] [rbp-31h] BYREF
  __int128 v20; // [rsp+88h] [rbp-29h]
  __int64 (__fastcall ***v21)(); // [rsp+B8h] [rbp+7h]
  _QWORD Src[4]; // [rsp+C0h] [rbp+Fh] BYREF
  _QWORD v23[4]; // [rsp+E0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280);
  v15 = (char *)this + 1280;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v16 = 1;
  v13 = 0LL;
  v14 = 0LL;
  *(_QWORD *)v12 = this;
  *(_QWORD *)&v12[2] = &v13;
  v19 = off_180371F00;
  v20 = *(_OWORD *)v12;
  v21 = &v19;
  *(_OWORD *)v12 = *(_OWORD *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(v17);
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(int *, __int64 (__fastcall ***)(), __int64, __int64))Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey)(
         v12,
         &v19,
         v3,
         983103LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v4);
  RegKeyRoot = (__m128i *)Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(v17);
  std::wstring::wstring(Src, RegKeyRoot);
  v7 = (char *)*((_QWORD *)&v13 + 1);
  for ( i = (char *)v13; i != v7; i += 32 )
  {
    v8 = std::operator+<wchar_t>(&v19, Src, L"\\");
    v9 = std::operator+<wchar_t>(v23, v8, i);
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v9, &v18);
    LOBYTE(v10) = 1;
    v11 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, v12, v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  std::vector<std::wstring>::_Tidy(&v13);
  _Mtx_unlock(v2);
}
