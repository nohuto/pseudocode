/*
 * XREFs of ?Release@CLibraryBaseRibbonCommand@@UEAAKXZ @ 0x1802B6D80
 * Callers:
 *     ?Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ @ 0x1801393E0 (-Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x1802F8990 (-Release@CFileAssocList@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommand::Release(CLibraryBaseRibbonCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CLibraryBaseRibbonCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
