/*
 * XREFs of ?ShouldExportEvent@Exporter@Diagnostics@Microsoft@@QEBA_NAEBVITriggerInst@23@@Z @ 0x1802AF6B0
 * Callers:
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x18028C7A8 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18028CEC0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800DBE0C (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
bool __fastcall Microsoft::Diagnostics::Exporter::ShouldExportEvent(
        Microsoft::Diagnostics::Exporter *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  bool v4; // di
  _QWORD *v5; // rax
  char v6; // bl
  _QWORD *GroupInfo; // rax
  __int64 (__fastcall *v8)(_QWORD *, _QWORD *, _QWORD *, __int64, int *); // r15
  __int64 v9; // r14
  __m128i *FullyQualifiedName; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __m128i *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  int v16; // ebx
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-B0h]
  _BYTE v23[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v26[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v27[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v28[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v29[4]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v30[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v4 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v23,
    (Microsoft::Diagnostics::Exporter *)((char *)this + 32));
  if ( *((_QWORD *)this + 18) )
  {
    v18 = 0;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)a2, &v21) )
    {
      GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)a2, &v19);
      v5 = std::wstring::wstring(v27, *GroupInfo + 16LL);
      v6 = 6;
    }
    else
    {
      v5 = std::wstring::wstring(v28, &LocaleName);
      v6 = 1;
    }
    std::wstring::wstring(v26, (__int64)v5);
    if ( (v6 & 4) != 0 )
    {
      v6 &= ~4u;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( v20 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v20);
    }
    if ( (v6 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    if ( v22 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v22);
    v8 = (__int64 (__fastcall *)(_QWORD *, _QWORD *, _QWORD *, __int64, int *))*((_QWORD *)this + 18);
    v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2);
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v24);
    v11 = std::wstring::wstring(v30, FullyQualifiedName);
    v12 = v11;
    if ( v11[3] >= 8uLL )
      v12 = (_QWORD *)*v11;
    v13 = (__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 144LL))(
                       a2,
                       v25);
    v14 = std::wstring::wstring(v29, v13);
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    v15 = v26;
    if ( v26[3] >= 8uLL )
      v15 = (_QWORD *)v26[0];
    v16 = v8(v15, v14, v12, v9, &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    if ( v16 >= 0 )
      v4 = v18 != 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
  return v4;
}
