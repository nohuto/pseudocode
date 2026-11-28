/*
 * XREFs of ??1MutexLock@re2@@QEAA@XZ @ 0x180106330
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath_::_1_::dtor$0 @ 0x18034B131 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--AdviseProviderPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats_::_1_::dtor$0 @ 0x18034B167 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProviderStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$0 @ 0x18034BB76 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$0.c)
 *     _re2::Regexp::Incref_::_1_::dtor$0 @ 0x180367844 (_re2--Regexp--Incref_--_1_--dtor$0.c)
 *     _re2::DFA::StateSaver::Restore_::_1_::dtor$0 @ 0x180367CDB (_re2--DFA--StateSaver--Restore_--_1_--dtor$0.c)
 *     _re2::DFA::RunStateOnByteUnlocked_::_1_::dtor$0 @ 0x180367CED (_re2--DFA--RunStateOnByteUnlocked_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::MutexLock::~MutexLock(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
