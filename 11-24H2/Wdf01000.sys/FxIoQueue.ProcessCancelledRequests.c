/*
 * XREFs of ?ProcessCancelledRequests@FxIoQueue@@AEAAEPEAE@Z
 * Callers:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callees:
 *     ?InvokeCancel@FxRequestCancelCallback@@QEAAXPEAVFxCallbackLock@@PEAUWDFREQUEST__@@@Z
 *     ?IsPowerStateNotifyingDriver@FxIoQueue@@AEAAEXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

unsigned __int8 __fastcall FxIoQueue::ProcessCancelledRequests(FxIoQueue *this, unsigned __int8 *PreviousIrql)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  __int64 v5; // rcx
  _QWORD **v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  FxRequestBase *v11; // rsi
  const void *_a2; // rcx
  WDFREQUEST__ *v13; // rbp
  WDFREQUEST__ *_a1; // rax
  unsigned __int8 v15; // r8
  unsigned __int8 v16; // r8

  m_Globals = this->m_Globals;
  if ( FxIoQueue::IsPowerStateNotifyingDriver(this) )
  {
    return 0;
  }
  v7 = (_QWORD **)(v5 + 272);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
    {
      break;
    }
    v9 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v11 = (FxRequestBase *)(v8 - 36);
    *(_QWORD *)(v9 + 8) = v10;
    v8[1] = v8;
    *v8 = v8;
    _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a2 = 0LL;
    }
    v13 = (WDFREQUEST__ *)((unsigned __int64)(v8 - 36) ^ 0xFFFFFFFFFFFFFFF8uLL);
    _a1 = v13;
    if ( !v11->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 4u, 0xDu, 0x54u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, _a1, _a2);
    if ( m_Globals->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(v11, 64, v15);
    }
    FxNonPagedObject::Unlock(this, *PreviousIrql, v15);
    if ( !v11->m_ObjectSize )
    {
      v13 = 0LL;
    }
    FxRequestCancelCallback::InvokeCancel(&v11->m_CancelRoutine, this->m_IoCancelCallbackLockPtr, v13);
    v11->Release(v11, (void *)1969583441, 4933, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    FxNonPagedObject::Lock(this, PreviousIrql, v16);
  }
  return 1;
}
