/*
 * XREFs of ?Dispose@FxTimer@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushAndRundown@FxTimer@@AEAAXXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

unsigned __int8 __fastcall FxTimer::Dispose(FxTimer *this, __int64 a2, unsigned __int8 a3)
{
  char m_ObjectFlags; // al
  KIRQL v5; // al
  unsigned __int8 v6; // r8
  __int64 v7; // rdx
  unsigned __int8 v8; // r8
  void (__fastcall *m_Callback)(WDFTIMER__ *); // rcx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  m_ObjectFlags = this->m_ObjectFlags;
  irql = 0;
  if ( m_ObjectFlags < 0 && (m_Callback = this[-1].m_Callback) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)m_Callback, &irql, a3);
    v5 = irql;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  this->m_RunningDown = 1;
  FxNonPagedObject::Unlock(this, v5, v6);
  FxTimer::FlushAndRundown(this, v7, v8);
  return 1;
}
