/*
 * XREFs of SHELL32_SHUICommandFromGUID @ 0x180316A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1801AA1C4 (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB6D8 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180310DA4 (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1804CE154 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall SHELL32_SHUICommandFromGUID(GUID *rguid2, __int64 a2, _QWORD *a3)
{
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  int ExplorerCommandFromDef; // ebx
  struct IExplorerCommand *ppv; // [rsp+20h] [rbp-38h] BYREF
  struct IUICommand *v12; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  Task = _FindTask(rguid2);
  if ( Task )
  {
    ExplorerCommandFromDef = CreateExplorerCommandFromDef(0LL, Task, v8, (void **)&ppv);
    if ( ExplorerCommandFromDef >= 0 )
    {
      ExplorerCommandFromDef = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))ppv->lpVtbl->QueryInterface)(
                                 ppv,
                                 a2,
                                 a3);
      ((void (__fastcall *)(struct IExplorerCommand *))ppv->lpVtbl->Release)(ppv);
    }
  }
  else
  {
    ExplorerCommandFromDef = _CreateCommandObject(rguid2, v7, (void **)&v12);
    if ( ExplorerCommandFromDef >= 0 )
    {
      ExplorerCommandFromDef = CreateExplorerCommandFromUICommand(v12, &ppv);
      if ( ExplorerCommandFromDef >= 0 )
      {
        ExplorerCommandFromDef = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))ppv->lpVtbl->QueryInterface)(
                                   ppv,
                                   a2,
                                   a3);
        ((void (__fastcall *)(struct IExplorerCommand *))ppv->lpVtbl->Release)(ppv);
      }
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)ExplorerCommandFromDef;
}
