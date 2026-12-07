/*
 * XREFs of ??1?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CSnapAssistControllerBase@@QEAA@XZ
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z
 *     _CSnappedWindowModel::RuntimeClassInitialize_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<tagRECT>::~deque<tagRECT>(void **a1)
{
  void *v2; // rcx

  std::deque<tagRECT>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, 0x10uLL);
}
