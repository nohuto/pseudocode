/*
 * XREFs of ??1FxSystemWorkItem@@UEAA@XZ
 * Callers:
 *     ??_GFxSystemWorkItem@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?Free@MxWorkItem@@QEAAXXZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_
 */

void __fastcall FxSystemWorkItem::~FxSystemWorkItem(FxSystemWorkItem *this)
{
  bool v1; // zf
  _FX_DRIVER_GLOBALS *m_Globals; // rbx

  v1 = this->m_RunningDown == 0;
  this->__vftable = (FxSystemWorkItem_vtbl *)FxSystemWorkItem::`vftable';
  if ( v1 && this->m_WorkItem.m_WorkItem )
  {
    m_Globals = this->m_Globals;
    WPP_IFR_SF_(m_Globals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxSystemWorkitem_cpp_Traceguids);
    FxVerifierDbgBreakPoint(m_Globals);
  }
  if ( this->m_WorkItem.m_WorkItem )
  {
    MxWorkItem::Free(&this->m_WorkItem);
  }
  FxNonPagedObject::~FxNonPagedObject(this);
}
