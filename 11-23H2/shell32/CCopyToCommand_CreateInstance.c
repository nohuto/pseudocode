/*
 * XREFs of CCopyToCommand_CreateInstance @ 0x1805E1620
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyToCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *v5 = &CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'};
    v5[2] = &CCopyMoveToMenuCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v5 + 6) = 1;
    *((_BYTE *)v5 + 28) = 1;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v5)(v5, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
