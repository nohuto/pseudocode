/*
 * XREFs of _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ
 */

void __fastcall IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 72));
}
