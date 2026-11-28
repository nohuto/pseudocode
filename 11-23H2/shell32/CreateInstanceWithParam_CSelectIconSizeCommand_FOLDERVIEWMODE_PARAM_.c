/*
 * XREFs of CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_ @ 0x180013D28
 * Callers:
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180013E10 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CSelectIconSizeCommand@@QEAA@AEBUFOLDERVIEWMODE_PARAM@@@Z @ 0x180013C6C (--0CSelectIconSizeCommand@@QEAA@AEBUFOLDERVIEWMODE_PARAM@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_(
        struct FOLDERVIEWMODE_PARAM *a1,
        __int64 a2,
        _QWORD *a3)
{
  CSelectIconSizeCommand *v5; // rax
  CSelectIconSizeCommand *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CSelectIconSizeCommand *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CSelectIconSizeCommand::CSelectIconSizeCommand(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(CSelectIconSizeCommand *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = (**(__int64 (__fastcall ***)(CSelectIconSizeCommand *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CSelectIconSizeCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
