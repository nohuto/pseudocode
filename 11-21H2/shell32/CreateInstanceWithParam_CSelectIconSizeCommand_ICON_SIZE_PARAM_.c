/*
 * XREFs of CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x18004A6B0
 * Callers:
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18004A5A0 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x18004A788 (--0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_(
        struct ICON_SIZE_PARAM *a1,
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
