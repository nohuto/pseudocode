/*
 * XREFs of ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x180156E9C
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180156310 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180244658 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        _BYTE *a5)
{
  __int64 v6; // rax
  __int64 (__fastcall ***v7)(); // rdi
  __m128i *v8; // rax
  __int64 v10; // [rsp+28h] [rbp-30h]
  _BYTE v11[32]; // [rsp+38h] [rbp-20h] BYREF

  *a5 = *(_BYTE *)a1;
  if ( *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring(a2, a1 + 8);
  }
  else
  {
    v6 = *(_QWORD *)(a3 + 64);
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v10 = *(_QWORD *)(a3 + 56);
    v7 = *(__int64 (__fastcall ****)())(a3 + 64);
    LOBYTE(a3) = a4;
    v8 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v10 + 208LL))(v10, v11, a3);
    std::wstring::wstring(a2, v8);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  return a2;
}
