/*
 * XREFs of ?Start@FxTimer@@QEAAET_LARGE_INTEGER@@@Z
 * Callers:
 *     imp_WdfTimerStart
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?StartWithReturn@MxTimer@@QEAAET_LARGE_INTEGER@@K@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

BOOLEAN __fastcall FxTimer::Start(FxTimer *this, _LARGE_INTEGER DueTime, unsigned __int8 a3)
{
  BOOLEAN v5; // r14
  char v6; // bp
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // r8
  unsigned __int8 v9; // r8
  const void *_a1; // rax
  const void *ObjectHandleUnchecked; // rax
  const void *_a2; // rdx
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  irql = 0;
  v5 = 0;
  v6 = 0;
  FxNonPagedObject::Lock(this, &irql, a3);
  if ( this->m_RunningDown )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_q(this->m_Globals, 2u, 0x12u, 0xFu, WPP_FxTimer_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  else if ( this->m_StopThread )
  {
    ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_qq(this->m_Globals, 2u, 0x12u, 0x10u, WPP_FxTimer_cpp_Traceguids, ObjectHandleUnchecked, _a2);
    this->m_StartAborted = 1;
  }
  else
  {
    v6 = 1;
  }
  FxNonPagedObject::Unlock(this, irql, v7);
  if ( v6 )
  {
    FxObject::AddRef(this, this, 629, "minkernel\\wdf\\framework\\shared\\core\\fxtimer.cpp");
    v5 = MxTimer::StartWithReturn(&this->m_Timer, DueTime, this->m_TolerableDelay);
    FxNonPagedObject::Lock(this, &irql, v8);
    if ( this->m_StopThread )
    {
      this->m_StopAgain = 1;
    }
    FxNonPagedObject::Unlock(this, irql, v9);
    this->Release(this, this, 646, "minkernel\\wdf\\framework\\shared\\core\\fxtimer.cpp");
  }
  return v5;
}
