/*
 * XREFs of ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180571580
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumFolderTypeCommand::Next(
        CEnumFolderTypeCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r15
  unsigned int v8; // eax
  __int64 v9; // rdi
  int v10; // ebp
  _QWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // ebx

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = *((_DWORD *)this + 2);
  v9 = 0LL;
  v10 = 0;
  if ( v8 >= 5 )
  {
    v13 = 1;
  }
  else
  {
    do
    {
      if ( a2 == (_DWORD)v9 || v8 >= 5 )
        break;
      v11 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v12 = *((_DWORD *)this + 2);
        v11[1] = 0LL;
        v11[5] = 0LL;
        *v11 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
        v11[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
        *((_DWORD *)v11 + 6) = 1;
        *((_DWORD *)v11 + 8) = v12 + 8;
        v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IExplorerCommand **))*v11)(
                v11,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v6[v9]);
        if ( v10 >= 0 )
          v9 = (unsigned int)(v9 + 1);
        (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
      }
      else
      {
        v10 = -2147024882;
      }
      v8 = ++*((_DWORD *)this + 2);
    }
    while ( v10 >= 0 );
    v13 = v10;
    if ( v10 < 0 )
    {
      if ( (_DWORD)v9 )
      {
        do
        {
          ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
          *v6++ = 0LL;
          --v9;
        }
        while ( v9 );
      }
      if ( a4 )
        *a4 = 0;
      return v13;
    }
  }
  if ( a4 )
    *a4 = v9;
  return v13;
}
