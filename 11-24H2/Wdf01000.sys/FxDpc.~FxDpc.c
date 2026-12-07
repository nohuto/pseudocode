/*
 * XREFs of ??1FxDpc@@UEAA@XZ
 * Callers:
 *     ??_GFxDpc@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxDpc::~FxDpc(FxDpc *this)
{
  const void *_a1; // rdx

  this->__vftable = (FxDpc_vtbl *)FxDpc::`vftable';
  if ( this->m_Object )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_q(this->m_Globals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxDpc_cpp_Traceguids, _a1);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  FxNonPagedObject::~FxNonPagedObject(this);
}
