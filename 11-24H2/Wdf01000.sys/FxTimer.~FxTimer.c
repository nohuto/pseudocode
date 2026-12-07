/*
 * XREFs of ??1FxTimer@@UEAA@XZ
 * Callers:
 *     ??_EFxTimer@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1MxTimer@@QEAA@XZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxTimer::~FxTimer(FxTimer *this)
{
  const void *_a1; // rdx

  this->__vftable = (FxTimer_vtbl *)FxTimer::`vftable';
  if ( this->m_Object )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(this->m_Globals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxTimer_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  MxTimer::~MxTimer(&this->m_Timer);
  FxNonPagedObject::~FxNonPagedObject(this);
}
