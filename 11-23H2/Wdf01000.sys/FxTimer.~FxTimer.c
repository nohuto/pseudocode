/*
 * XREFs of ??1FxTimer@@UEAA@XZ
 * Callers:
 *     ??_EFxTimer@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1MxTimer@@QEAA@XZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     WPP_IFR_SF_q
 */

void __fastcall FxTimer::~FxTimer(FxTimer *this)
{
  bool v1; // zf
  const void *_a1; // rax
  __int64 v4; // rdx
  unsigned int v5; // r8d

  v1 = this->m_Object == 0LL;
  this->__vftable = (FxTimer_vtbl *)FxTimer::`vftable';
  if ( !v1 )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_q(this->m_Globals, 2u, 0x12u, 0xAu, WPP_FxTimer_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  MxTimer::~MxTimer(&this->m_Timer);
  FxNonPagedObject::~FxNonPagedObject(this, v4, v5);
}
