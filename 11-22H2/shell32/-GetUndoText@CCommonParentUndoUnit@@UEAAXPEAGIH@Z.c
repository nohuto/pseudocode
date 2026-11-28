/*
 * XREFs of ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x1801B3D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800655A4 (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCommonParentUndoUnit::GetUndoText(
        CCommonParentUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IOleUndoUnit *v7; // rax
  struct IOleUndoUnitVtbl *lpVtbl; // rcx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0;
  v7 = CCommonParentUndoUnit::_PeekStack((CCommonParentUndoUnit *)((char *)this - 16));
  if ( v7 )
  {
    lpVtbl = v7->lpVtbl;
    v9 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           v7,
           &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, a2, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
}
