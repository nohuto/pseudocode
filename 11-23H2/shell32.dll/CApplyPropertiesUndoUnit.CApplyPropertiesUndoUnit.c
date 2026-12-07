/*
 * XREFs of ??0CApplyPropertiesUndoUnit@@QEAA@XZ
 * Callers:
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z
 *     CApplyPropertiesUndoUnit_CreateInstance
 * Callees:
 *     <none>
 */

CApplyPropertiesUndoUnit *__fastcall CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(CApplyPropertiesUndoUnit *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CPropertyStoreUndoUnit::`vftable'{for `IPersist'};
  *((_QWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CPropertyStoreUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_DWORD *)this + 7) = 6;
  *((_DWORD *)this + 12) = 0;
  *((GUID *)this + 2) = CLSID_ApplyPropertiesUndoUnit;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &CApplyPropertiesUndoUnit::`vftable'{for `IPersist'};
  *((_QWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CApplyPropertiesUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_OWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 20) = 0;
  return this;
}
