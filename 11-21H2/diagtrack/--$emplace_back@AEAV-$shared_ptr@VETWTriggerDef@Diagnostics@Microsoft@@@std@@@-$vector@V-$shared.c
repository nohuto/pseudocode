/*
 * XREFs of ??$emplace_back@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180168704
 * Callers:
 *     ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180214F40 (--0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@AEAV31@@Z @ 0x18014D054 (--$construct@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEAV12@@-$_Default_alloc.c)
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
        _QWORD *a1,
        _QWORD *a2)
{
  char *v3; // rdx
  __int64 v4; // rcx
  char *result; // rax

  v3 = (char *)a1[1];
  if ( v3 == (char *)a1[2] )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef> &>(
             a1,
             v3,
             a2);
  std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> &>(
    (__int64)a1,
    v3,
    a2);
  result = *(char **)(v4 + 8);
  *(_QWORD *)(v4 + 8) = result + 16;
  return result;
}
