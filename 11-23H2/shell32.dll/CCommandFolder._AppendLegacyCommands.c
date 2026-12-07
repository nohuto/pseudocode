/*
 * XREFs of ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandFolder::_AppendLegacyCommands(CCommandFolder *this, struct IEnumUICommand *a2)
{
  int appended; // ebx
  struct IEnumExplorerCommand *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (**(int (__fastcall ***)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))a2)(
         a2,
         &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         &v6) >= 0
    || (appended = CEnumExplorerCommandOnEnumUICommand::CreateInstance(a2, &v6), appended >= 0) )
  {
    appended = CCommandFolder::_AppendCommands(this, v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return (unsigned int)appended;
}
