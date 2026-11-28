/*
 * XREFs of _re2::DFA::RunStateOnByteUnlocked_::_1_::dtor$0 @ 0x180367CED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall re2::DFA::RunStateOnByteUnlocked_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  re2::MutexLock::~MutexLock((PSRWLOCK *)(a2 + 48));
}
