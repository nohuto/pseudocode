/*
 * XREFs of CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_(
        struct _tagpropertykey *a1,
        __int64 a2,
        _QWORD *a3)
{
  CSelectColumnCommandBase *v5; // rax
  CSelectColumnCommandBase *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CSelectColumnCommandBase *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CSelectColumnCommandBase::CSelectColumnCommandBase(v5, a1);
    *(_DWORD *)(v7 + 104) = 0;
    *(_QWORD *)v7 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v7 + 16) = &CSelectSortByColumnCommand::`vftable'{for `IExplorerCommand2'};
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = (**(__int64 (__fastcall ***)(CSelectColumnCommandBase *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CSelectColumnCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}
