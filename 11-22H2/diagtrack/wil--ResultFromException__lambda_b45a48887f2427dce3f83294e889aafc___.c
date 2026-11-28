/*
 * XREFs of wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1801DBB88
 * Callers:
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801DD080 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBQEAX@Z @ 0x1801DBF94 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___()
{
  __int64 v0; // rax
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    v0 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>();
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v0 + 40LL) + 16LL))(*(_QWORD *)(*(_QWORD *)v0 + 40LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
