/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180445E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x180445BE8 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandOnUICommand::EnumSubCommands(
        CExplorerCommandOnUICommand *this,
        struct IEnumExplorerCommand **a2)
{
  int Instance; // ebx
  struct IEnumUICommand *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
               *((_QWORD *)this + 4),
               &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
               &v6);
  if ( Instance >= 0 )
  {
    v5 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, struct IEnumUICommand **))(*(_QWORD *)v6 + 80LL))(v6, &v5);
    if ( Instance >= 0 )
      Instance = CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5, a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)Instance;
}
