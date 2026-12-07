/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ
 * Callers:
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
