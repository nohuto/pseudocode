/*
 * XREFs of ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x1802E4C4C
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802E5990 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x1802E4A54 (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x1802E573C (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 */

void __fastcall CApplyPropertiesUndo::AppliedPropertyToItem(
        CApplyPropertiesUndo *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5)
{
  CApplyPropertiesUndoUnit *v9; // rax
  CApplyPropertiesUndoUnit *v10; // rax
  CApplyPropertiesUndoUnit *v11; // rbx

  if ( *(_DWORD *)this )
  {
    v9 = (CApplyPropertiesUndoUnit *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v9);
      v11 = v10;
      if ( v10 )
      {
        if ( CApplyPropertiesUndoUnit::SetUndoInfo(v10, a2, a3, a4, a5, 1) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 40LL))(
            *((_QWORD *)this + 1),
            (__int64)v11 + 16);
        (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
}
