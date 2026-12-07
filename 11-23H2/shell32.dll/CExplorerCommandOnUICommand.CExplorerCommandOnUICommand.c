/*
 * XREFs of ??0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z
 * Callers:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CExplorerCommandOnUICommand *__fastcall CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(
        CExplorerCommandOnUICommand *this,
        struct IUICommand *a2)
{
  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 1) = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  *((_QWORD *)this + 2) = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
  *((_QWORD *)this + 3) = &CExplorerCommandOnUICommand::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return this;
}
