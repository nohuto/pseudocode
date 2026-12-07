/*
 * XREFs of ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 * Callers:
 *     NtUserConfigureActivationObject
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

bool __fastcall ForegroundManagement::CheckProcessForeground(ForegroundManagement *this)
{
  __int64 v1; // rdi
  int v2; // esi
  CPushLock *v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edi

  v1 = unk_1C0286808;
  v2 = (int)this;
  v3 = (CPushLock *)(unk_1C0286808 + 16LL);
  CPushLock::AcquireLockShared((PULONG_PTR)(unk_1C0286808 + 16LL));
  v4 = *(_QWORD *)(v1 + 32);
  if ( v4 )
  {
    v5 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v4 + 24)) & 0xFFFFFFFC;
  }
  else
  {
    v5 = 0;
  }
  CPushLock::ReleaseLock(v3);
  return v2 == v5;
}
