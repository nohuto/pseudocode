/*
 * XREFs of CApplyPropertiesUndoUnit_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplyPropertiesUndoUnit_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CApplyPropertiesUndoUnit *v6; // rax
  CApplyPropertiesUndoUnit *v7; // rax
  CApplyPropertiesUndoUnit *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CApplyPropertiesUndoUnit *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CApplyPropertiesUndoUnit *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
