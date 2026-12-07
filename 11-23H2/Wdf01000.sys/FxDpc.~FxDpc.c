/*
 * XREFs of ??1FxDpc@@UEAA@XZ
 * Callers:
 *     ??_GFxDpc@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     WPP_IFR_SF_q
 */

void __fastcall FxDpc::~FxDpc(FxDpc *this, __int64 a2, unsigned int a3)
{
  bool v3; // zf
  const void *_a1; // rax

  v3 = this->m_Object == 0LL;
  this->__vftable = (FxDpc_vtbl *)FxDpc::`vftable';
  if ( !v3 )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_q(this->m_Globals, 2u, 0x12u, 0xAu, WPP_FxDpc_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
}
