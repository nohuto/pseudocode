/*
 * XREFs of ?Evaluate@FilterReturn@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180262740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@$$QEA_K@Z @ 0x1800ADFE8 (--$-4_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x18025E870 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterReturn::Evaluate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v5; // r10
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _BOOL8 v12; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_QWORD **)(a1 + 16);
  if ( ((*(_QWORD *)(a1 + 24) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL) == 0x10 )
  {
    v6 = a5;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 32LL))(*v5);
    v8 = 0;
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AE,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)v7);
      return v9;
    }
    if ( *(_BYTE *)(v6 + 32) == 1LL )
    {
      if ( *(_BYTE *)(v6 + 32) != 1 )
        goto LABEL_14;
      v12 = *(_QWORD *)v6 > 0LL;
    }
    else
    {
      if ( *(_BYTE *)(v6 + 32) != 2LL )
        goto LABEL_11;
      if ( *(_BYTE *)(v6 + 32) != 2 )
        goto LABEL_14;
      v12 = *(_QWORD *)v6 != 0LL;
    }
    std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64,0>(v6, (__int64 *)&v12);
LABEL_11:
    if ( *(_BYTE *)(v6 + 32) == 2 )
    {
      LOBYTE(v8) = *(_QWORD *)v6 != 1LL;
      return v8;
    }
LABEL_14:
    std::_Throw_bad_variant_access();
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C4,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)0x87C51052LL);
  return 2277838930LL;
}
