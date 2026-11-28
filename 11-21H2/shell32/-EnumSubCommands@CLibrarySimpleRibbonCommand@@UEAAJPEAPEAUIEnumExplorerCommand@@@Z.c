/*
 * XREFs of ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180570440
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibrarySimpleRibbonCommand::EnumSubCommands(
        CLibrarySimpleRibbonCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  _DWORD *v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 4);
  if ( v4 < 4 )
    return (unsigned int)-2147467263;
  if ( v4 <= 5 )
  {
    v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v8 = *((_DWORD *)this + 4);
      v9 = *((_QWORD *)this + 3);
      v6[2] = 0;
      v6[3] = 1;
      *(_QWORD *)v6 = &CEnumLibraryLocationsCommand::`vftable';
      *((_QWORD *)v6 + 2) = v9;
      *((_BYTE *)v6 + 24) = v8 == 4;
      *((_QWORD *)v6 + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v6 = 0LL;
    }
    goto LABEL_13;
  }
  if ( v4 != 6 )
  {
    if ( v4 == 7 )
    {
      v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v6 = v5;
      if ( v5 )
      {
        *((_DWORD *)v5 + 2) = 0;
        *((_DWORD *)v5 + 3) = 1;
        *v5 = &CEnumLibrariesCommand::`vftable';
        v5[2] = 0LL;
        goto LABEL_13;
      }
      goto LABEL_7;
    }
    return (unsigned int)-2147467263;
  }
  v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v7;
  if ( !v7 )
  {
LABEL_7:
    v6 = 0LL;
    goto LABEL_13;
  }
  *((_DWORD *)v7 + 2) = 0;
  *((_DWORD *)v7 + 3) = 1;
  *v7 = &CEnumFolderTypeCommand::`vftable';
LABEL_13:
  if ( v6 )
  {
    v10 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IEnumExplorerCommand **))v6)(
            v6,
            &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
            a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
