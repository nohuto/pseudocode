/*
 * XREFs of CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x180061000
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x18006109C (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rax
  CExplorerCommandStateOverIContextMenu *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CExplorerCommandStateOverIContextMenu *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5), (v7 = v6) != 0LL) )
  {
    v8 = (**(__int64 (__fastcall ***)(CExplorerCommandStateOverIContextMenu *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CExplorerCommandStateOverIContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
