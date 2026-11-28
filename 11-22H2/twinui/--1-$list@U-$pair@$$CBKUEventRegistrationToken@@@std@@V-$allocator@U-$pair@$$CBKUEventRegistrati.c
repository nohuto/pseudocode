/*
 * XREFs of ??1?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAA@XZ @ 0x18025FA78
 * Callers:
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$7 @ 0x18025F994 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$7.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ @ 0x180260874 (-clear@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegist.c)
 */

void __fastcall std::list<std::pair<unsigned long const,EventRegistrationToken>>::~list<std::pair<unsigned long const,EventRegistrationToken>>(
        void **a1)
{
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear();
  operator delete(*a1);
}
