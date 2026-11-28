/*
 * XREFs of ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x1802E49AC
 * Callers:
 *     ??$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA?AV?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@XZ @ 0x1802E4944 (--$make_unique_nothrow@VCApplyPropertiesUndo@@$$V@wil@@YA-AV-$unique_ptr@VCApplyPropertiesUndo@@.c)
 * Callees:
 *     SHGetThreadUndoManager @ 0x180021E20 (SHGetThreadUndoManager.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CApplyPropertiesUndo *__fastcall CApplyPropertiesUndo::CApplyPropertiesUndo(CApplyPropertiesUndo *this)
{
  int v1; // ebx
  _QWORD *v2; // r14
  LPVOID *ppv; // rsi

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 8);
  ppv = (LPVOID *)((char *)this + 16);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  if ( (int)SHGetThreadUndoManager((void **)this + 1) >= 0
    && CoCreateInstance(&CLSID_CommonParentUndoUnit, 0LL, 1u, &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, ppv) >= 0 )
  {
    LOBYTE(v1) = (*(int (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v2 + 24LL))(*v2, *ppv) >= 0;
    *(_DWORD *)this = v1;
  }
  return this;
}
