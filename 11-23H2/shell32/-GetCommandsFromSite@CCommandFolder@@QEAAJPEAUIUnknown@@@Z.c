/*
 * XREFs of ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1801CB01C
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801CB3B0 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804CE7D0 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF9D0 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF510 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF59C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCommandFolder::GetCommandsFromSite(CCommandFolder *this, IUnknown *punk)
{
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    if ( IUnknown_QueryService(
           punk,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
           &ppvOut) < 0 )
    {
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForExplorer(this, punk);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForCFD(this, punk);
    }
  }
  return v2;
}
