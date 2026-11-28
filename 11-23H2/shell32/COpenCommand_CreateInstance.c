/*
 * XREFs of COpenCommand_CreateInstance @ 0x1803152D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = &COpenCommand::`vftable'{for `CObjectWithSite'};
    v6[2] = &COpenCommand::`vftable'{for `IExplorerCommand'};
    v6[3] = &COpenCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
    v6[4] = &COpenCommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
    *((_DWORD *)v6 + 10) = 1;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
