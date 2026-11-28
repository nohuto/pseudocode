/*
 * XREFs of ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B29AC
 * Callers:
 *     COpenWithExplorerCommand_CreateInstance @ 0x1802BD740 (COpenWithExplorerCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommand::CreateInstance(const struct _GUID *a1, void **a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 8) = 1;
    *(_QWORD *)v4 = &COpenWithExplorerCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v4 + 3) = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
    v6 = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))v4)(v4, a1, a2);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
