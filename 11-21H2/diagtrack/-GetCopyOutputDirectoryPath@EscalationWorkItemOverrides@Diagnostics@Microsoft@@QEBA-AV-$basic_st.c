/*
 * XREFs of ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18016FA64
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18016EBE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023BB0C (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        _BYTE *a5)
{
  volatile signed __int32 *v6; // rbx
  __m128i *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF

  *a5 = *(_BYTE *)a1;
  if ( *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring(a2, a1 + 8);
  }
  else
  {
    v6 = *(volatile signed __int32 **)(a3 + 64);
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 2);
      v6 = *(volatile signed __int32 **)(a3 + 64);
    }
    v9 = *(_QWORD *)(a3 + 56);
    LOBYTE(a3) = a4;
    v7 = (__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v9 + 176LL))(v9, v10, a3);
    std::wstring::wstring(a2, v7);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  return a2;
}
