/*
 * XREFs of ??1MutexLock@re2@@QEAA@XZ @ 0x180105FC0
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x18034D7AD (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x18034D7E3 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x18034E096 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _re2::Regexp::Incref_::_1_::dtor$0 @ 0x1803694FF (_re2--Regexp--Incref_--_1_--dtor$0.c)
 *     _re2::DFA::StateSaver::Restore_::_1_::dtor$0 @ 0x180369996 (_re2--DFA--StateSaver--Restore_--_1_--dtor$0.c)
 *     _re2::DFA::RunStateOnByteUnlocked_::_1_::dtor$0 @ 0x1803699A8 (_re2--DFA--RunStateOnByteUnlocked_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::MutexLock::~MutexLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
