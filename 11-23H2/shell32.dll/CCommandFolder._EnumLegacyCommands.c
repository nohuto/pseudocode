/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCommandFolder::_EnumLegacyCommands(CCommandFolder *this, struct IShellFolderViewCB *a2)
{
  int appended; // ebx
  struct IEnumUICommand *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IEnumUICommand *v6; // [rsp+38h] [rbp-20h] BYREF

  appended = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, __int64, _QWORD, struct IEnumUICommand **))a2->lpVtbl[3].MessageSFVCB)(
               a2,
               84LL,
               0LL,
               &v5);
  if ( appended >= 0 )
  {
    if ( v6 )
    {
      appended = CCommandFolder::_AppendLegacyCommands(this, v6);
    }
    if ( v5 )
    {
      appended = CCommandFolder::_AppendLegacyCommands(this, v5);
    }
    SafeRelease<IEnumUICommand>((__int64 *)&v6);
    SafeRelease<IEnumUICommand>((__int64 *)&v5);
  }
  return (unsigned int)appended;
}
