/*
 * XREFs of ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180196680
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801B2E94 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??1?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180196810 (--1-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-$default_delete@VIProxySource@Diagnostics.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
std::recursive_mutex *__fastcall Microsoft::Diagnostics::ProxyConfig::ProxyConfig(
        std::recursive_mutex *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  std::recursive_mutex::recursive_mutex(a1);
  *((_QWORD *)a1 + 10) = 0LL;
  *((_QWORD *)a1 + 12) = 0LL;
  *((_QWORD *)a1 + 13) = 7LL;
  *((_WORD *)a1 + 40) = 0;
  v4 = *a2;
  *a2 = 0LL;
  *((_QWORD *)a1 + 14) = v4;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 17) = 0LL;
  *((_QWORD *)a1 + 18) = 7LL;
  *((_WORD *)a1 + 60) = 0;
  *((_QWORD *)a1 + 19) = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)a1 + 14) + 8LL))(*((_QWORD *)a1 + 14), v7);
  std::wstring::operator=((__int64)a1 + 120, v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  std::unique_ptr<Microsoft::Diagnostics::IProxySource>::~unique_ptr<Microsoft::Diagnostics::IProxySource>(a2);
  return a1;
}
