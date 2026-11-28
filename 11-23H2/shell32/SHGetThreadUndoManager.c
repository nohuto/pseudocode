/*
 * XREFs of SHGetThreadUndoManager @ 0x1800324A0
 * Callers:
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1800321FC (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?CanDo@@YAHH@Z @ 0x180032390 (-CanDo@@YAHH@Z.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x1801B47E0 (SHELL32_SHGetThreadUndoManager.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180336684 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803C17A0 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805B2E34 (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003294C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     SHCreateThreadUndoManager @ 0x1800357B0 (SHCreateThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x1800BB830 (SHCreateLocalServer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetThreadUndoManager(void **ppv)
{
  int v2; // ebx
  void *Value; // rax

  *ppv = 0LL;
  v2 = -2147467259;
  if ( (int)DelayAllocateTLS(&g_tlsUndoManager, L"UndoManager") >= 0 )
  {
    Value = TlsGetValue(g_tlsUndoManager);
    if ( Value )
    {
      return (unsigned int)QISearch(
                             Value,
                             &`CUndoManager::QueryInterface'::`2'::qit,
                             &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                             ppv);
    }
    else
    {
      v2 = SHCreateLocalServer(&CLSID_DesktopUndoManager);
      if ( v2 >= 0 )
      {
        v2 = SHCreateThreadUndoManager(ppv, 0LL);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
    }
  }
  return (unsigned int)v2;
}
