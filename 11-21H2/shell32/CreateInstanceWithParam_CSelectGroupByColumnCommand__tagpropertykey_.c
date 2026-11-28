/*
 * XREFs of CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x18004ADB8
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18004A3B0 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18004AA50 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *(_QWORD *)v5 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v5 + 6) = 0;
    *(GUID *)(v5 + 28) = GUID_NULL;
    *((_DWORD *)v5 + 11) = 0;
    *((_DWORD *)v5 + 12) = 0;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *((_DWORD *)v5 + 17) = 0;
    *((_DWORD *)v5 + 18) = 512;
    *((_DWORD *)v5 + 19) = 0;
    *(_QWORD *)v5 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_OWORD *)v5 + 5) = *(_OWORD *)a1;
    *((_DWORD *)v5 + 24) = *(_DWORD *)(a1 + 16);
    *((_DWORD *)v5 + 26) = 1;
    *(_QWORD *)v5 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v6)(v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
