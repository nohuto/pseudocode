/*
 * XREFs of ?Release@CBaseTreeWalkerCB@@UEAAKXZ @ 0x18059F890
 * Callers:
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18059FE14 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseTreeWalkerCB::Release(CBaseTreeWalkerCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CBaseTreeWalkerCB *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
