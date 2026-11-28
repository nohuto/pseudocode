/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x1800AAFC4
 * Callers:
 *     ??$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEscalationWorkItemOverrides@Diagnostics@Microsoft@@@Z @ 0x1800ABA38 (--$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEscal.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N2AEA_N@Z @ 0x1801E85CC (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AE.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_N_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@EscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N22@Z @ 0x180234580 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploa.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800AA678 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800AA678.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        __m128i *a3,
        char a4,
        char a5,
        char a6)
{
  void **v9; // rdi
  bool IsTestHookEnabled; // al
  char v11; // cl
  __int128 v13[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_BYTE *)a1 = 0;
  v9 = (void **)(a1 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 42) = a4;
  *(_BYTE *)(a1 + 43) = a5;
  *(_BYTE *)(a1 + 44) = a6;
  v13[0] = *(_OWORD *)&off_180333D68;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13, a1 + 8) )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    std::wstring::assign<std::wstring_view,0>(v9, a3);
    *(_BYTE *)a1 = *(_QWORD *)(a1 + 24) != 0LL ? 2 : 0;
  }
  v13[0] = *(_OWORD *)&off_180333D88;
  *(_BYTE *)(a1 + 41) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v13[0] = *(_OWORD *)&off_180333D78;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v11 = a4;
  if ( IsTestHookEnabled )
    v11 = 1;
  *(_BYTE *)(a1 + 42) = v11;
  return a1;
}
