/*
 * XREFs of ??$construct@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@AEAV31@@Z @ 0x1801600A4
 * Callers:
 *     ??$emplace_back@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x18021F134 (--$emplace_back@AEAV-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@1@Z @ 0x18023E0E4 (--$_Construct_n@AEBQEAV-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@-$ve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = a3[1];
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  *a2 = *a3;
  result = a3[1];
  a2[1] = result;
  return result;
}
