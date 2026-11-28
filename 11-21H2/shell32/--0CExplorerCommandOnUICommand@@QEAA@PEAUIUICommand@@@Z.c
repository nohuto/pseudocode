/*
 * XREFs of ??0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z @ 0x18044563C
 * Callers:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180445B44 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CExplorerCommandOnUICommand *__fastcall CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(
        CExplorerCommandOnUICommand *this,
        struct IUICommand *a2)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 1) = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  *((_QWORD *)this + 2) = &CExplorerCommandOnUICommand::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
