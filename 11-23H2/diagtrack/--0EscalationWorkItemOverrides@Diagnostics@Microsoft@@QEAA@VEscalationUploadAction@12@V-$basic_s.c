/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x1800450CC
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj2@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180045064 (--$-0$$V@-$_Ref_count_obj2@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N2AEA_N@Z @ 0x1801F4290 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AE.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_N_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@EscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N22@Z @ 0x18023E6E8 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploa.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        _DWORD a3,
        char a4,
        char a5,
        char a6,
        ...)
{
  void *v8; // rdi
  bool IsTestHookEnabled; // al
  char v10; // cl
  __int128 v12[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_BYTE *)a1 = 0;
  v8 = (void *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 42) = a4;
  *(_BYTE *)(a1 + 43) = a5;
  *(_BYTE *)(a1 + 44) = a6;
  v12[0] = *(_OWORD *)&off_18036FBB8;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v12, a1 + 8) )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    std::wstring::assign<std::wstring_view,0>(v8);
    *(_BYTE *)a1 = *(_QWORD *)(a1 + 24) != 0LL ? 2 : 0;
  }
  v12[0] = *(_OWORD *)&off_18036FBC8;
  *(_BYTE *)(a1 + 41) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v12);
  v12[0] = *(_OWORD *)&off_18036FBD8;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v12);
  v10 = a4;
  if ( IsTestHookEnabled )
    v10 = 1;
  *(_BYTE *)(a1 + 42) = v10;
  return a1;
}
