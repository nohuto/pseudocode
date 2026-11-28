/*
 * XREFs of ??1MutexLock@re2@@QEAA@XZ @ 0x18014CB0C
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x180313409 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x18031341B (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x180313C16 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _re2::Regexp::Incref_::_1_::dtor$0 @ 0x180329F36 (_re2--Regexp--Incref_--_1_--dtor$0.c)
 *     _re2::DFA::StateSaver::Restore_::_1_::dtor$0 @ 0x18032A398 (_re2--DFA--StateSaver--Restore_--_1_--dtor$0.c)
 *     _re2::DFA::RunStateOnByteUnlocked_::_1_::dtor$0 @ 0x18032A3AA (_re2--DFA--RunStateOnByteUnlocked_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::MutexLock::~MutexLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
