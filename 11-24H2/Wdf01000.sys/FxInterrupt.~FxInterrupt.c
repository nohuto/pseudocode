/*
 * XREFs of ??1FxInterrupt@@UEAA@XZ
 * Callers:
 *     ??_EFxInterrupt@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_
 */

void __fastcall FxInterrupt::~FxInterrupt(FxInterrupt *this)
{
  bool v1; // zf
  _FX_DRIVER_GLOBALS **p_m_Globals; // rdi

  v1 = this->m_Interrupt == 0LL;
  this->__vftable = (FxInterrupt_vtbl *)FxInterrupt::`vftable';
  p_m_Globals = &this->m_Globals;
  if ( !v1 )
  {
    WPP_IFR_SF_(*p_m_Globals, 2u, 0xCu, 0xAu, (_GUID *)WPP_InterruptObject_cpp_Traceguids);
    FxVerifierDbgBreakPoint(*p_m_Globals);
  }
  if ( this->m_DeviceBase )
  {
    WPP_IFR_SF_(*p_m_Globals, 2u, 0xCu, 0xBu, (_GUID *)WPP_InterruptObject_cpp_Traceguids);
    FxVerifierDbgBreakPoint(*p_m_Globals);
  }
  this->m_BuiltInSpinLock.m_DbgFlagIsInitialized = 0;
  FxNonPagedObject::~FxNonPagedObject(this);
}
