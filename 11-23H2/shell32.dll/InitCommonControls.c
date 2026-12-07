/*
 * XREFs of InitCommonControls
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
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
  {
    v0();
  }
}
