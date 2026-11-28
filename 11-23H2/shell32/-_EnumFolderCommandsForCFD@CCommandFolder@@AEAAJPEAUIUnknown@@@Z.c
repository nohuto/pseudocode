/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF510
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1801CB01C (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1801CB1FC (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1803160B0 (LegacyEnumSpecialTasksByType.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CEFBC (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF118 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, IUnknown *punk)
{
  struct IEnumUICommand *v5; // [rsp+20h] [rbp-18h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, punk);
  if ( (int)LegacyEnumSpecialTasksByType(7, (void **)&v5) >= 0 )
  {
    CCommandFolder::_AppendLegacyCommands(this, v5);
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CCommandFolder::_AppendRightSideCommands(this, punk);
  return 0LL;
}
