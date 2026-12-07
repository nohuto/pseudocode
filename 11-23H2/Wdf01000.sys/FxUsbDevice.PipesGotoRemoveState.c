/*
 * XREFs of ?PipesGotoRemoveState@FxUsbDevice@@IEAAXE@Z
 * Callers:
 *     ?Deconfig@FxUsbDevice@@QEAAJXZ
 * Callees:
 *     ?_CleanupPipesRequests@FxUsbDevice@@KAXPEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?CleanUpAndDelete@FxUsbInterface@@QEAAXE@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxUsbDevice::PipesGotoRemoveState(FxUsbDevice *this, _FX_DRIVER_GLOBALS *ForceRemovePipes)
{
  FxWaitLockInternal *p_m_InterfaceIterationLock; // r13
  unsigned __int8 v4; // r8
  unsigned __int8 v5; // r8
  __int64 v6; // rbx
  FxUsbInterface ***i; // r15
  FxUsbInterface *v8; // r14
  FxUsbPipe **m_ConfiguredPipes; // rdx
  __int64 j; // rdi
  FxUsbPipe *v11; // rcx
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r8
  __int64 k; // rdi
  FxUsbInterface *v15; // rbx
  __int64 v16; // rdx
  __int64 m; // r14
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-40h]
  _LIST_ENTRY pendHead; // [rsp+40h] [rbp-20h] BYREF
  _LIST_ENTRY interfaceHead; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 wait; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int8 irql; // [rsp+A8h] [rbp+48h] BYREF
  _SINGLE_LIST_ENTRY sentHead; // [rsp+B0h] [rbp+50h] BYREF

  sentHead.Next = 0LL;
  pendHead.Blink = &pendHead;
  p_m_InterfaceIterationLock = &this->m_InterfaceIterationLock;
  irql = 0;
  pendHead.Flink = &pendHead;
  interfaceHead.Blink = &interfaceHead;
  interfaceHead.Flink = &interfaceHead;
  FxWaitLockInternal::AcquireLock(&this->m_InterfaceIterationLock, ForceRemovePipes, 0LL);
  FxNonPagedObject::Lock(this, &irql, v4);
  v6 = 0LL;
  for ( i = &this->m_Interfaces; (unsigned int)v6 < this->m_NumInterfaces; v6 = (unsigned int)(v6 + 1) )
  {
    v8 = (*i)[v6];
    m_ConfiguredPipes = v8->m_ConfiguredPipes;
    if ( m_ConfiguredPipes )
    {
      for ( j = 0LL; (unsigned int)j < v8->m_NumberOfConfiguredPipes; j = (unsigned int)(j + 1) )
      {
        wait = 0;
        v11 = m_ConfiguredPipes[j];
        if ( v11 )
        {
          LOBYTE(v19) = 1;
          v11->GotoRemoveState(v11, WdfIoTargetDeleted, &pendHead, &sentHead, v19, &wait);
          m_ConfiguredPipes = v8->m_ConfiguredPipes;
        }
      }
    }
  }
  FxNonPagedObject::Unlock(this, irql, v5);
  FxUsbDevice::_CleanupPipesRequests(&pendHead, &sentHead, v12);
  for ( k = 0LL; (unsigned int)k < this->m_NumInterfaces; k = (unsigned int)(k + 1) )
  {
    v15 = (*i)[k];
    v16 = (__int64)v15->m_ConfiguredPipes;
    if ( v16 )
    {
      for ( m = 0LL; (unsigned int)m < v15->m_NumberOfConfiguredPipes; m = (unsigned int)(m + 1) )
      {
        v18 = *(_QWORD *)(v16 + 8 * m);
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 152LL))(v18);
          v16 = (__int64)v15->m_ConfiguredPipes;
        }
      }
    }
    FxUsbInterface::CleanUpAndDelete(v15, v16, v13);
  }
  p_m_InterfaceIterationLock->m_OwningThread = 0LL;
  KeSetEvent(&p_m_InterfaceIterationLock->m_Event.m_Event, 0, 0);
  KeLeaveCriticalRegion();
}
