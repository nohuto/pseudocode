/*
 * XREFs of ?RemoveAndDelete@FxResourceCollection@@QEAAEK@Z
 * Callers:
 *     imp_WdfCmResourceListRemove
 *     imp_WdfIoResourceListRemove
 *     imp_WdfIoResourceRequirementsListRemove
 * Callees:
 *     ?FindEntry@FxCollectionInternal@@QEAAPEAVFxCollectionEntry@@K@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_qd
 */

unsigned __int8 __fastcall FxResourceCollection::RemoveAndDelete(
        FxResourceCollection *this,
        unsigned int Index,
        unsigned __int8 a3)
{
  const void *_a1; // rax
  unsigned __int8 v6; // dl
  _LIST_ENTRY *Flink; // rdi
  FX_POOL_TRACKER *Entry; // rax
  unsigned __int8 v10; // r8
  unsigned __int8 irql; // [rsp+50h] [rbp+8h] BYREF

  irql = 0;
  if ( (this->m_AccessFlags & 2) == 0 )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this);
    WPP_IFR_SF_qd(this->m_Globals, v6, 0xCu, 0xAu, WPP_FxResourceCollection_cpp_Traceguids, _a1, Index);
    FxVerifierDbgBreakPoint(this->m_Globals);
    return 0;
  }
  Flink = 0LL;
  FxNonPagedObject::Lock(this, &irql, a3);
  Entry = (FX_POOL_TRACKER *)FxCollectionInternal::FindEntry(&this->FxCollectionInternal, Index);
  if ( Entry )
  {
    this->m_Changed = 1;
    Flink = Entry->Link.Flink;
    FxCollectionInternal::RemoveEntry(&this->FxCollectionInternal, Entry);
  }
  FxNonPagedObject::Unlock(this, irql, v10);
  if ( !Flink )
  {
    return 0;
  }
  ((void (__fastcall *)(_LIST_ENTRY *))Flink->Flink[3].Flink)(Flink);
  return 1;
}
