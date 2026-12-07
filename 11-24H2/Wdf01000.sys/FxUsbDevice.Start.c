/*
 * XREFs of ?Start@FxUsbDevice@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Start@FxIoTarget@@UEAAJXZ
 *     ?SubmitPendedRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxUsbDevice::Start(FxUsbDevice *this, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r8
  int v5; // r14d
  char m_ObjectFlags; // cl
  KIRQL v7; // si
  __int64 v8; // r8
  __int64 i; // rbx
  __int64 v10; // r12
  FxUsbInterface *v11; // r15
  FxUsbPipe *v12; // rcx
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  FxRequestBase *p_Blink; // rdx
  FxIoTarget *v17; // rbx
  _LIST_ENTRY *v18; // rax
  _LIST_ENTRY head; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 irql; // [rsp+78h] [rbp+38h] BYREF

  v5 = FxIoTarget::Start(this, a2, a3);
  if ( v5 >= 0 )
  {
    m_ObjectFlags = this->m_ObjectFlags;
    head.Blink = &head;
    head.Flink = &head;
    irql = 0;
    if ( m_ObjectFlags < 0
      && (Blink = this[-1].m_InterfaceIterationLock.m_Event.m_Event.Header.WaitListHead.Blink) != 0LL )
    {
      FxVerifierLock::Lock((FxVerifierLock *)Blink, &irql, v4);
      v7 = irql;
    }
    else
    {
      v7 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    }
    for ( i = 0LL; (unsigned int)i < this->m_NumInterfaces; i = (unsigned int)(i + 1) )
    {
      v10 = 0LL;
      v11 = this->m_Interfaces[i];
      if ( v11->m_NumberOfConfiguredPipes )
      {
        do
        {
          LOBYTE(v8) = 1;
          v12 = v11->m_ConfiguredPipes[v10];
          v12->GotoStartState(v12, &head, v8);
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < v11->m_NumberOfConfiguredPipes );
      }
    }
    FxNonPagedObject::Unlock(this, v7, v8);
    Flink = head.Flink;
    if ( head.Flink != &head )
    {
      do
      {
        FxObject::AddRef(
          (FxObject *)Flink[2].Blink,
          this,
          571,
          "minkernel\\wdf\\framework\\shared\\targets\\usb\\fxusbdevice.cpp");
        Flink = Flink->Flink;
      }
      while ( Flink != &head );
      goto LABEL_16;
    }
    while ( Flink != &head )
    {
      if ( Flink->Blink != &head || (v18 = Flink->Flink, Flink->Flink->Blink != Flink) )
      {
        __fastfail(3u);
      }
      head.Flink = Flink->Flink;
      v18->Blink = &head;
      p_Blink = (FxRequestBase *)&Flink[-8].Blink;
      v17 = (FxIoTarget *)Flink[2].Blink;
      FxIoTarget::SubmitPendedRequest(v17, p_Blink);
      v17->Release(v17, this, 591, "minkernel\\wdf\\framework\\shared\\targets\\usb\\fxusbdevice.cpp");
LABEL_16:
      Flink = head.Flink;
    }
  }
  return (unsigned int)v5;
}
