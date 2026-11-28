/*
 * XREFs of ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x180447A14
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18044782C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x180165B42 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1801717FC (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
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
      appended = CCommandFolder::_AppendLegacyCommands(this, v6);
    if ( v5 )
      appended = CCommandFolder::_AppendLegacyCommands(this, v5);
    SafeRelease<IEnumUICommand>((__int64 *)&v6);
    SafeRelease<IEnumUICommand>((__int64 *)&v5);
  }
  return (unsigned int)appended;
}
