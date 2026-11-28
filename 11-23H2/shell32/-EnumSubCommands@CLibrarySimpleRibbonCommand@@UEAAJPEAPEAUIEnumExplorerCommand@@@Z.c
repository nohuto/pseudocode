/*
 * XREFs of ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18061E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibrarySimpleRibbonCommand::EnumSubCommands(
        CLibrarySimpleRibbonCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  _QWORD *v11; // rax
  _DWORD *v12; // rbx
  _QWORD *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // edi

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 4);
  if ( !v4 )
    return (unsigned int)-2147467263;
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)-2147467263;
  v6 = v5 - 1;
  if ( !v6 )
    return (unsigned int)-2147467263;
  v7 = v6 - 1;
  if ( !v7 )
    return (unsigned int)-2147467263;
  v8 = v7 - 1;
  if ( !v8 || (v9 = v8 - 1) == 0 )
  {
    v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v14 = *((_DWORD *)this + 4);
      v15 = *((_QWORD *)this + 3);
      v12[2] = 0;
      v12[3] = 1;
      *(_QWORD *)v12 = &CEnumLibraryLocationsCommand::`vftable';
      *((_QWORD *)v12 + 2) = v15;
      *((_BYTE *)v12 + 24) = v14 == 4;
      *((_QWORD *)v12 + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    else
    {
      v12 = 0LL;
    }
    goto LABEL_17;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        *((_DWORD *)v11 + 2) = 0;
        *((_DWORD *)v11 + 3) = 1;
        *v11 = &CEnumLibrariesCommand::`vftable';
        v11[2] = 0LL;
        goto LABEL_17;
      }
      goto LABEL_11;
    }
    return (unsigned int)-2147467263;
  }
  v13 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v13;
  if ( !v13 )
  {
LABEL_11:
    v12 = 0LL;
    goto LABEL_17;
  }
  *((_DWORD *)v13 + 2) = 0;
  *((_DWORD *)v13 + 3) = 1;
  *v13 = &CEnumFolderTypeCommand::`vftable';
LABEL_17:
  if ( v12 )
  {
    v16 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IEnumExplorerCommand **))v12)(
            v12,
            &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
            a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v16;
}
