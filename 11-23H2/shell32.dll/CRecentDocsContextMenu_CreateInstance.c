/*
 * XREFs of CRecentDocsContextMenu_CreateInstance
 * Callers:
 *     SHELL32_CRecentDocsContextMenu_CreateInstance
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRecentDocsContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    v6[3] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *v6 = &CRecentDocsContextMenu::`vftable'{for `IContextMenu3'};
    v6[1] = &CRecentDocsContextMenu::`vftable'{for `IShellExtInit'};
    v6[2] = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
