/*
 * XREFs of ??1?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18011A684
 * Callers:
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B590 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$0 @ 0x1803676C9 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18011A6B0 (-_Tidy@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
        char **a1)
{
  char *v2; // rcx

  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, 0x10uLL);
}
