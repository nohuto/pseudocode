/*
 * XREFs of ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053A40
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18005342C (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18005B7CC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::InProcCallbacks::UploadFailed(PTP_WORK *a1, int a2, int a3, __int64 a4)
{
  _QWORD *v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-59h] BYREF
  __int128 v9; // [rsp+40h] [rbp-49h]
  _QWORD v10[2]; // [rsp+60h] [rbp-29h] BYREF
  int v11; // [rsp+70h] [rbp-19h]
  int v12; // [rsp+74h] [rbp-15h]
  __int128 v13; // [rsp+78h] [rbp-11h]
  __int128 v14; // [rsp+88h] [rbp-1h]
  _QWORD *v15; // [rsp+98h] [rbp+Fh]
  _BYTE v16[32]; // [rsp+A0h] [rbp+17h] BYREF

  std::wstring::wstring(v16, a4);
  std::wstring::wstring(&v8, v16);
  v10[0] = &std::_Func_impl_no_alloc<_lambda_21a2e50e03cb4b96441917b7013ce43f_,void,>::`vftable';
  v10[1] = a1;
  v11 = a2;
  v12 = a3;
  v13 = v8;
  v14 = v9;
  *(_QWORD *)&v9 = 0LL;
  *((_QWORD *)&v9 + 1) = 7LL;
  LOWORD(v8) = 0;
  v15 = v10;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v8);
  Microsoft::Diagnostics::TpSerialWork::Submit(a1, (__int64)v10);
  if ( v15 )
  {
    v7 = v10;
    LOBYTE(v7) = v15 != v10;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v7);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
