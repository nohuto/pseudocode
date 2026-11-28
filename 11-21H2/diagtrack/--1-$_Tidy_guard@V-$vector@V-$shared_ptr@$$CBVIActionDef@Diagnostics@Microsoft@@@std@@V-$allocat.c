/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802347E8
 * Callers:
 *     ??0?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180234734 (--0-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>::~_Tidy_guard<std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v1);
}
