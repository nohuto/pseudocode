/*
 * XREFs of ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB6D8
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801AA300 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB5C4 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030ADD0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180316A80 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801A602C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB5C4 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CreateExplorerCommandFromDef(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IEnumUICommand *v4; // r8
  const struct UICOMMAND_DEF *v6; // rdx
  int EnumExplorerCommandFromDefArray; // ebx
  struct IEnumUICommand *v11; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v6 = (const struct UICOMMAND_DEF *)*((_QWORD *)a2 + 10);
  v11 = 0LL;
  if ( v6 )
  {
    EnumExplorerCommandFromDefArray = CreateEnumExplorerCommandFromDefArray(
                                        a1,
                                        v6,
                                        *((_DWORD *)a2 + 22),
                                        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                        (void **)&v11);
    if ( EnumExplorerCommandFromDefArray < 0 )
      return (unsigned int)EnumExplorerCommandFromDefArray;
    v4 = v11;
  }
  EnumExplorerCommandFromDefArray = Create_IUICommandEx(
                                      a1,
                                      a2,
                                      v4,
                                      *((_DWORD *)a2 + 18),
                                      &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                      a4);
  if ( v11 )
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)EnumExplorerCommandFromDefArray;
}
