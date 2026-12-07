/*
 * XREFs of ?AddInstance@FxWmiProvider@@QEAAJPEAVFxWmiInstance@@E@Z
 * Callers:
 *     ?UpdateWmiInstanceForS0Idle@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     ?UpdateWmiInstanceForSxWake@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     imp_WdfWmiInstanceCreate
 *     imp_WdfWmiInstanceRegister
 * Callees:
 *     ?AddInstanceLocked@FxWmiProvider@@IEAAJPEAVFxWmiInstance@@EPEAEW4AddInstanceAction@1@@Z
 *     ?DeferUpdateLocked@FxWmiIrpHandler@@AEAAEE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?UpdateGuids@FxWmiIrpHandler@@AEAAXXZ
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxWmiProvider::AddInstance(
        FxWmiProvider *this,
        unsigned __int64 Instance,
        unsigned __int8 NoErrorIfPresent)
{
  FxWmiIrpHandler *m_Parent; // rcx
  unsigned __int8 v7; // di
  unsigned int v8; // eax
  unsigned __int8 v9; // r8
  unsigned __int8 updated; // si
  unsigned int v11; // ebp
  const void *_a2; // r10
  const void *_a1; // rsi
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int8 update; // [rsp+78h] [rbp+20h] BYREF

  irql = 0;
  update = 0;
  if ( (this->m_Flags & 4) != 0 )
  {
    _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a2 = 0LL;
    }
    _a1 = (const void *)(Instance ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !*(_WORD *)(Instance + 10) )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qqd(this->m_Globals, 2u, 0x12u, 0x12u, (_GUID *)WPP_FxWmiProvider_cpp_Traceguids, _a1, _a2, 0xC0000010);
    return 3221225488LL;
  }
  else
  {
    m_Parent = this->m_Parent;
    if ( SLOBYTE(m_Parent->m_ObjectFlags) < 0 && m_Parent[-1].m_UpdateEvent.m_Event.m_Event.Header.WaitListHead.Flink )
    {
      FxVerifierLock::Lock(
        (FxVerifierLock *)m_Parent[-1].m_UpdateEvent.m_Event.m_Event.Header.WaitListHead.Flink,
        &irql,
        NoErrorIfPresent);
      v7 = irql;
    }
    else
    {
      v7 = KeAcquireSpinLockRaiseToDpc(&m_Parent->m_NPLock.m_Lock);
    }
    v8 = FxWmiProvider::AddInstanceLocked(this, Instance, NoErrorIfPresent, &update, AddInstanceToTail);
    updated = update;
    v11 = v8;
    if ( update )
    {
      updated = FxWmiIrpHandler::DeferUpdateLocked(this->m_Parent, v7);
    }
    FxNonPagedObject::Unlock(this->m_Parent, v7, v9);
    if ( updated )
    {
      FxWmiIrpHandler::UpdateGuids(this->m_Parent);
    }
    return v11;
  }
}
