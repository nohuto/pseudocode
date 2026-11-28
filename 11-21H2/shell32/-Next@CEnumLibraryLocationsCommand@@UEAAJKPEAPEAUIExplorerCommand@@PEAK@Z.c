/*
 * XREFs of ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180571820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x1805701DC (--0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z.c)
 *     ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x180571E70 (-_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumLibraryLocationsCommand::Next(
        CEnumLibraryLocationsCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v5; // r15
  __int64 v8; // rbx
  int v9; // esi
  int v10; // edi
  unsigned int v11; // eax
  __int64 v12; // rdx
  CLibraryLocationCommand *v13; // rax
  CLibraryLocationCommand *v14; // rsi
  unsigned int v16; // [rsp+38h] [rbp-50h] BYREF
  struct IShellItem *v17; // [rsp+40h] [rbp-48h] BYREF

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0LL;
  v9 = CEnumLibraryLocationsCommand::_EnsureLocations(this);
  if ( v9 < 0 )
    goto LABEL_22;
  v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
          *((_QWORD *)this + 4),
          &v16);
  if ( v10 < 0 || (v11 = v16, *((_DWORD *)this + 2) >= v16) )
  {
    v9 = 1;
  }
  else
  {
    while ( a2 != (_DWORD)v8 )
    {
      v12 = *((unsigned int *)this + 2);
      if ( (unsigned int)v12 >= v11 )
        break;
      v17 = 0LL;
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, struct IShellItem **))(**((_QWORD **)this + 4) + 32LL))(
              *((_QWORD *)this + 4),
              v12,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v17);
      if ( v10 >= 0 )
      {
        v13 = (CLibraryLocationCommand *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v13 )
          v14 = CLibraryLocationCommand::CLibraryLocationCommand(
                  v13,
                  *((struct IShellItem **)this + 2),
                  v17,
                  *((_BYTE *)this + 24));
        else
          v14 = 0LL;
        if ( v14 )
        {
          v10 = (**(__int64 (__fastcall ***)(CLibraryLocationCommand *, GUID *, __int64))v14)(
                  v14,
                  &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                  (__int64)&v5[v8]);
          if ( v10 >= 0 )
            v8 = (unsigned int)(v8 + 1);
          (*(void (__fastcall **)(CLibraryLocationCommand *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        else
        {
          v10 = -2147024882;
        }
      }
      ++*((_DWORD *)this + 2);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
      if ( v10 < 0 )
        break;
      v11 = v16;
    }
    v9 = v10;
    if ( v10 < 0 )
    {
      if ( (_DWORD)v8 )
      {
        do
        {
          ((void (__fastcall *)(struct IExplorerCommand *))(*v5)->lpVtbl->Release)(*v5);
          *v5++ = 0LL;
          --v8;
        }
        while ( v8 );
      }
LABEL_22:
      if ( a4 )
        *a4 = 0;
      return (unsigned int)v9;
    }
  }
  if ( a4 )
    *a4 = v8;
  return (unsigned int)v9;
}
