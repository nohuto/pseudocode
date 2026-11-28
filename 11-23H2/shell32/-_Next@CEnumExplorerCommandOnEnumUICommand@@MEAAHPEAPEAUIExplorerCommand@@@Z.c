/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x1804CFD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1804CDAC4 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  int ExplorerCommandFromUICommand; // ebx
  BOOL v4; // ebx
  struct IUICommand *v6; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, struct IUICommand **))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         1LL,
         &v6) )
  {
    v4 = 0;
  }
  else
  {
    ExplorerCommandFromUICommand = (**(__int64 (__fastcall ***)(struct IUICommand *, GUID *, struct IExplorerCommand **))v6)(
                                     v6,
                                     &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                     a2);
    if ( ExplorerCommandFromUICommand < 0 )
      ExplorerCommandFromUICommand = CreateExplorerCommandFromUICommand(v6, a2);
    v4 = ExplorerCommandFromUICommand >= 0;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return v4;
}
