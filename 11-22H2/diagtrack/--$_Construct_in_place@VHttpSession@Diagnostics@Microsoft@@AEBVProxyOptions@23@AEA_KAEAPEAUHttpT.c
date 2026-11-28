/*
 * XREFs of ??$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YAXAEAVHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@Z @ 0x1801524F0
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800C8750 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x180055E0C (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::HttpSession,Microsoft::Diagnostics::ProxyOptions const &,unsigned __int64 &,Microsoft::Diagnostics::HttpTimeouts * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  _OWORD v9[2]; // [rsp+20h] [rbp-78h] BYREF
  int v10; // [rsp+40h] [rbp-58h]
  _QWORD v11[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+68h] [rbp-30h] BYREF
  char v13; // [rsp+88h] [rbp-10h]

  v6 = *a4;
  v7 = *a3;
  std::wstring::wstring(v9, a2);
  v10 = *(_DWORD *)(a2 + 32);
  std::wstring::wstring(v11, a2 + 40);
  std::wstring::wstring(v12, a2 + 72);
  v13 = *(_BYTE *)(a2 + 104);
  return Microsoft::Diagnostics::HttpSession::HttpSession(a1, v9, v7, v6);
}
