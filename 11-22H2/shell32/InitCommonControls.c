/*
 * XREFs of InitCommonControls @ 0x180036E70
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800369FC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1805FAB8C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_180824C18;
  if ( qword_180824C18 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C18, "InitCommonControls");
    v0 = (void (*)(void))qword_180824C18;
  }
  if ( v0 )
    v0();
}
