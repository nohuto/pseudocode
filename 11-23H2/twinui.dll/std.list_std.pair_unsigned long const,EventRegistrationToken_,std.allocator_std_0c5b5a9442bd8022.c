/*
 * XREFs of ??1?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$7
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ
 */

__int64 __fastcall std::list<std::pair<unsigned long const,EventRegistrationToken>>::~list<std::pair<unsigned long const,EventRegistrationToken>>(
        __int64 *a1)
{
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear((__int64)a1);
  return operator delete(*a1);
}
