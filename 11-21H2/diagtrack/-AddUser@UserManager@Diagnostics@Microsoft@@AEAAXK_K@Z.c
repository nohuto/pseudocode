/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800F1DAC
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800F0B94 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADC1C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800F1F30 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800F2A4C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F2BC0 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F2F8C (-GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1800F3284 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801AB4B8 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        __int64 a3)
{
  _CONTEXT *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  _QWORD v13[2]; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-89h] BYREF
  _WORD v16[8]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v17; // [rsp+70h] [rbp-59h]
  __int64 v18; // [rsp+78h] [rbp-51h]
  __int64 v19; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v20[4]; // [rsp+88h] [rbp-41h] BYREF
  _QWORD v21[4]; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+1Fh]

  v17 = 0LL;
  v18 = 7LL;
  v16[0] = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(this, a3, v16);
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v15, a3);
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v6);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v14, 0x3A980u, 2u, (const char *)v6);
  v19 = a3;
  std::wstring::wstring(v20, (__int64)v15);
  std::wstring::wstring(v21, (__int64)v16);
  v8 = v15;
  if ( v15[3] >= 8uLL )
    v8 = (_QWORD *)v15[0];
  v13[0] = v8;
  v13[1] = v15[2];
  Microsoft::Diagnostics::UserManager::GetUserNameFromSid(v7, v22, v13);
  v23 = 0LL;
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v11 = *((_QWORD *)Session + 2);
  if ( v11 == *((_QWORD *)Session + 3) )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
      (char *)Session + 8,
      v11,
      &v19);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v10,
      v11,
      &v19);
    *(_QWORD *)(v12 + 8) += 112LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
