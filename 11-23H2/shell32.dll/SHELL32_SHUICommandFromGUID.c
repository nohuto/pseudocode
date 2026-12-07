/*
 * XREFs of SHELL32_SHUICommandFromGUID
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHELL32_SHUICommandFromGUID(struct _GUID *a1, __int64 a2, _QWORD *a3)
{
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  int ExplorerCommandFromDef; // ebx
  struct IExplorerCommand *ppv; // [rsp+20h] [rbp-38h] BYREF
  struct IUICommand *v12; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  Task = _FindTask(a1);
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
    ExplorerCommandFromDef = _CreateCommandObject(a1, v7, (void **)&v12);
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
