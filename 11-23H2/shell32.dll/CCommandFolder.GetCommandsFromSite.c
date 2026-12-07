/*
 * XREFs of ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCommandFolder::GetCommandsFromSite(CCommandFolder *this, IUnknown *punk)
{
  unsigned int v2; // ebx
  const struct _GUID *v5; // r8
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
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForExplorer(this, punk, v5);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForCFD(this, punk);
    }
  }
  return v2;
}
