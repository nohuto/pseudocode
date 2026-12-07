/*
 * XREFs of ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 * Callers:
 *     NtUserAddVisualIdentifier
 *     NtUserRemoveVisualIdentifier
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?GetInstance@CDesktopInputSink@@CAAEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

bool __fastcall CDesktopInputSink::IsEqualByLuid(const struct _LUID *a1)
{
  unsigned __int64 *Instance; // rdi
  __int64 v3; // rbx

  Instance = (unsigned __int64 *)CDesktopInputSink::GetInstance();
  CPushLock::AcquireLockShared(Instance);
  v3 = *((_QWORD *)CDesktopInputSink::GetInstance() + 3);
  CPushLock::ReleaseLock((CPushLock *)Instance);
  return v3 == *a1;
}
