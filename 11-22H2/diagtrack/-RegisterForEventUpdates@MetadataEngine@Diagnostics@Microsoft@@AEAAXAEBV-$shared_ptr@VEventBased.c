/*
 * XREFs of ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DCF38
 * Callers:
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1801DC848 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800F2454 (--$_Emplace_reallocate@AEBV-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$construct@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@1@QEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@AEBV31@@Z @ 0x1801607C0 (--$construct@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801DC090 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@_ea_1801DC090.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegisterForEventUpdates(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  float *v6; // rbp
  __int64 v7; // rax
  _QWORD *v8; // rcx
  char *v9; // rdx
  __int64 v10; // rcx
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  result = *a2;
  v4 = *(__int64 **)(*a2 + 24);
  v5 = *(__int64 **)(*a2 + 16);
  if ( v5 != v4 )
  {
    v6 = (float *)(a1 + 120);
    do
    {
      v12 = *v5;
      v7 = std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>>>,0>>::_Try_emplace<Microsoft::Diagnostics::ITriggerDef const *,>(
             v6,
             (__int64)v11,
             &v12);
      v8 = (_QWORD *)(*(_QWORD *)v7 + 24LL);
      v9 = *(char **)(*(_QWORD *)v7 + 32LL);
      if ( v9 == *(char **)(*(_QWORD *)v7 + 40LL) )
      {
        result = (__int64)std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
                            v8,
                            v9,
                            a2);
      }
      else
      {
        result = std::_Default_allocator_traits<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>::construct<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>,std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> const &>(
                   (__int64)v8,
                   v9,
                   a2);
        *(_QWORD *)(v10 + 8) += 16LL;
      }
      v5 += 2;
    }
    while ( v5 != v4 );
  }
  return result;
}
