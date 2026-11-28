/*
 * XREFs of ?ExportEvent@Exporter@Diagnostics@Microsoft@@QEBAJAEBVITriggerInst@23@@Z @ 0x1802B0100
 * Callers:
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x18028D988 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Exporter::ExportEvent(
        Microsoft::Diagnostics::Exporter *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, _QWORD, __int64); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbp
  unsigned int v8; // esi
  __m128i *FullyQualifiedName; // rax
  _QWORD *v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (Microsoft::Diagnostics::Exporter *)((char *)this + 32));
  v4 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64))*((_QWORD *)this + 19);
  if ( v4 )
  {
    v7 = *((_QWORD *)a2 + 2);
    v8 = 4 * *((_DWORD *)a2 + 6);
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v13);
    v10 = std::wstring::wstring(v14, FullyQualifiedName);
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    v5 = v4(v10, v8, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 204LL;
  }
  else
  {
    v5 = -2147024769;
    v6 = 200LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return (unsigned int)v5;
}
