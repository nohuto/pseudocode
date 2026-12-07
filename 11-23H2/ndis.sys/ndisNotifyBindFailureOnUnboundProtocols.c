/*
 * XREFs of ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisInitModeTimeoutWorkItem@@_Y2PAGE@@AXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisNotifyBindFailure@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 */

void __fastcall ndisNotifyBindFailureOnUnboundProtocols(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int ChangeEpoch; // ebp
  unsigned __int64 v3; // rdi
  __int64 m_numElements; // r15
  unsigned int v5; // eax
  NDIS_BIND_PROTOCOL_LINK *value; // rcx
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *p; // rax
  struct _NDIS_PROTOCOL_BLOCK *RunningDriver; // r14
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  do
  {
LABEL_2:
    ChangeEpoch = a1->Bindings.ChangeEpoch;
    v3 = 0LL;
    m_numElements = a1->Bindings.Protocols.m_numElements;
    v5 = ChangeEpoch;
    while ( v3 != m_numElements )
    {
      if ( v3 >= a1->Bindings.Protocols.m_numElements )
      {
        __fastfail(5u);
      }
      value = a1->Bindings.Protocols._p[v3].__ptr_.__value_;
      p = value->BindDriver._p;
      RunningDriver = p->_t.RunningDriver;
      if ( RunningDriver
        && !value->BindState.m_bindContext.m_numElements
        && ndisReferenceProtocol(p->_t.RunningDriver, 0xDu) )
      {
        KeLeaveCriticalRegion();
        ExReleasePushLockEx((__int64)&a1->BindEngine.m_lock, 0LL);
        ndisNotifyBindFailure(a1, RunningDriver);
        LOBYTE(v9) = 13;
        ndisDereferenceProtocol(RunningDriver, v10, v9, v11);
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
      }
      v5 = a1->Bindings.ChangeEpoch;
      if ( ChangeEpoch != v5 )
      {
        goto LABEL_2;
      }
      ++v3;
    }
  }
  while ( ChangeEpoch != v5 );
  KeLeaveCriticalRegion();
  ExReleasePushLockEx((__int64)&a1->BindEngine.m_lock, 0LL);
}
