/*
 * XREFs of ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z
 * Callees:
 *     ??0CApplyPropertiesUndo@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
CApplyPropertiesUndo **__fastcall wil::make_unique_nothrow<CApplyPropertiesUndo,>(CApplyPropertiesUndo **a1)
{
  CApplyPropertiesUndo *v2; // rdi
  CApplyPropertiesUndo *v3; // rax

  v2 = 0LL;
  v3 = (CApplyPropertiesUndo *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CApplyPropertiesUndo::CApplyPropertiesUndo(v3);
  }
  *a1 = v2;
  return a1;
}
