/*
 * XREFs of ?Dispose@FxTimer@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushAndRundown@FxTimer@@AEAAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

unsigned __int8 __fastcall FxTimer::Dispose(FxTimer *this, __int64 a2, unsigned __int8 a3)
{
  KIRQL v4; // dl
  unsigned __int8 v5; // r8
  __int64 v6; // rdx
  unsigned __int8 v7; // r8
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  irql = 0;
  FxNonPagedObject::Lock(this, &irql, a3);
  v4 = irql;
  this->m_RunningDown = 1;
  FxNonPagedObject::Unlock(this, v4, v5);
  FxTimer::FlushAndRundown(this, v6, v7);
  return 1;
}
