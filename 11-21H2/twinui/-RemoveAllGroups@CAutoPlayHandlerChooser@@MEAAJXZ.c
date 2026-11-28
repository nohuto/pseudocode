/*
 * XREFs of ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180167F90
 * Callers:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180170F0C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveAllGroups(CAutoPlayHandlerChooser *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < 6; ++i )
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 112LL))(this, i);
  return 0LL;
}
