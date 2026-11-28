/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x18011EEEC
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180051400 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003EE40 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18011E9D4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180169D28 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r12
  _QWORD *v11; // r13
  _QWORD *v12; // rax
  char *v13; // rax
  __m128i *v14; // rax
  char v15; // al
  int v17; // [rsp+28h] [rbp-39h] BYREF
  int v18; // [rsp+2Ch] [rbp-35h]
  int v19; // [rsp+30h] [rbp-31h]
  __int128 v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h]
  __int64 v22; // [rsp+58h] [rbp-9h]
  _BYTE v23[32]; // [rsp+68h] [rbp+7h] BYREF

  v22 = a2;
  v6 = 0LL;
  v17 = 0;
  v18 = 24;
  v19 = 1;
  v20 = 0LL;
  v21 = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v20,
    8uLL);
  v9 = a1[3];
  v10 = v9 + a1[4];
  while ( v9 != v10 )
  {
    v11 = *(_QWORD **)(a1[1] + 8 * (v9 & (a1[2] - 1LL)));
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 16LL))(*v11);
    v8 = *v12 - *a3;
    if ( *v12 == *a3 )
      v8 = v12[1] - a3[1];
    if ( !v8 )
    {
      v6 = *v11;
      v13 = (char *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v11 + 96LL))(*v11, v23);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((__int64)&v17, v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    }
    ++v9;
  }
  if ( !v6 )
  {
    _o_terminate(v8, v7);
    JUMPOUT(0x18011F0AELL);
  }
  v14 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 80LL))(v6, v23);
  std::wstring::wstring((_QWORD *)a2, v14);
  v15 = *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) + 48);
  *(_BYTE *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 33) = v15;
  *(_DWORD *)(a2 + 40) = v17;
  *(_DWORD *)(a2 + 44) = v18;
  *(_DWORD *)(a2 + 48) = 1;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(a2 + 56, &v20);
  *(_QWORD *)(a2 + 80) = 0LL;
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v20);
  return a2;
}
