/*
 * XREFs of ?Stop@FxTimer@@QEAAEE@Z
 * Callers:
 *     ?FlushAndRundown@FxTimer@@AEAAXXZ
 *     imp_WdfTimerStop
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Stop@MxTimer@@QEAAEXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqq
 */

unsigned __int8 __fastcall FxTimer::Stop(FxTimer *this, unsigned __int8 Wait, unsigned __int8 a3)
{
  unsigned __int8 v4; // si
  const void *_a1; // rax
  const void *_a2; // rdx
  KIRQL CurrentIrql; // al
  unsigned int v9; // edx
  _KTHREAD *m_StopThread; // r8
  __int64 v11; // r10
  _KTHREAD **p_m_StopThread; // rdi
  const void *ObjectHandleUnchecked; // rax
  const void *v14; // r8
  _FX_DRIVER_GLOBALS *v15; // r10
  KIRQL v16; // dl
  unsigned __int8 v17; // r8
  FxSystemWorkItem *m_SystemWorkItem; // rbp
  unsigned __int8 irql; // [rsp+68h] [rbp+10h] BYREF

  irql = 0;
  if ( !Wait )
  {
    return MxTimer::Stop(&this->m_Timer);
  }
  if ( this->m_CallbackThread == KeGetCurrentThread() )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_qq(this->m_Globals, 2u, 0x12u, 0x11u, WPP_FxTimer_cpp_Traceguids, _a1, _a2);
  }
  else
  {
    if ( !this->m_Globals->FxVerifierOn || !KeGetCurrentIrql() )
    {
      FxNonPagedObject::Lock(this, &irql, a3);
      if ( this->m_Globals->FxVerifierOn
        && (_FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(this->m_Globals, v9, 9u) || *(_BYTE *)(v11 + 325)) )
      {
        p_m_StopThread = &this->m_StopThread;
        m_StopThread = this->m_StopThread;
        if ( m_StopThread )
        {
          ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(this);
          WPP_IFR_SF_qqq(
            v15,
            2u,
            0x12u,
            0x13u,
            WPP_FxTimer_cpp_Traceguids,
            ObjectHandleUnchecked,
            v14,
            KeGetCurrentThread());
          FxVerifierDbgBreakPoint(this->m_Globals);
        }
      }
      else
      {
        p_m_StopThread = &this->m_StopThread;
      }
      this->m_StartAborted = 0;
      *p_m_StopThread = KeGetCurrentThread();
      do
      {
        v16 = irql;
        this->m_StopAgain = 0;
        FxNonPagedObject::Unlock(this, v16, (unsigned __int8)m_StopThread);
        v4 = MxTimer::Stop(&this->m_Timer);
        KeFlushQueuedDpcs();
        m_SystemWorkItem = this->m_SystemWorkItem;
        if ( m_SystemWorkItem )
        {
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&m_SystemWorkItem->m_WorkItemCompleted, Executive, 0, 0, 0LL);
          KeLeaveCriticalRegion();
        }
        FxNonPagedObject::Lock(this, &irql, v17);
      }
      while ( !v4 && this->m_StopAgain );
      *p_m_StopThread = 0LL;
      this->m_StopAgain = 0;
      if ( this->m_StartAborted )
      {
        v4 = 1;
        this->m_StartAborted = 0;
      }
      FxNonPagedObject::Unlock(this, irql, (unsigned __int8)m_StopThread);
      return v4;
    }
    CurrentIrql = KeGetCurrentIrql();
    WPP_IFR_SF_D(this->m_Globals, 2u, 0x12u, 0x12u, WPP_FxTimer_cpp_Traceguids, CurrentIrql);
  }
  FxVerifierDbgBreakPoint(this->m_Globals);
  return 0;
}
