/*
 * XREFs of ?GetDescriptor@FxCmResList@@QEAAPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@K@Z
 * Callers:
 *     imp_WdfCmResourceListGetDescriptor
 * Callees:
 *     ?GetItem@FxCollectionInternal@@QEAAPEAVFxObject@@K@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

_CM_PARTIAL_RESOURCE_DESCRIPTOR *__fastcall FxCmResList::GetDescriptor(
        FxCmResList *this,
        unsigned int Index,
        unsigned __int8 a3)
{
  char m_ObjectFlags; // al
  _LIST_ENTRY *Item; // rdi
  unsigned __int8 v7; // r8
  KIRQL v8; // r9
  int Blink; // ecx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *result; // rax
  FxVerifierLock *m_Lock; // rcx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  m_ObjectFlags = this->m_ObjectFlags;
  irql = 0;
  if ( m_ObjectFlags < 0 && (m_Lock = (FxVerifierLock *)this[-1].m_NPLock.m_Lock) != 0LL )
  {
    FxVerifierLock::Lock(m_Lock, &irql, a3);
  }
  else
  {
    KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  Item = FxCollectionInternal::GetItem(&this->FxCollectionInternal, Index);
  FxNonPagedObject::Unlock(this, v8, v7);
  if ( !Item )
  {
    return 0LL;
  }
  Blink = (int)Item[7].Blink;
  result = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)&Item[7].Blink + 4);
  *(_LIST_ENTRY *)((char *)Item + 124) = *(_LIST_ENTRY *)((char *)Item + 104);
  HIDWORD(Item[8].Blink) = Blink;
  return result;
}
