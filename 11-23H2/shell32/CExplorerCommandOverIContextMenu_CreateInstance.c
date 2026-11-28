/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x18040AC40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180409434 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rax
  CExplorerCommandOverIContextMenu *v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !a1 )
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
      v9 = v7;
      if ( v7 )
      {
        v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
LABEL_8:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        return v5;
      }
    }
    else
    {
      v9 = 0LL;
    }
    v5 = -2147024882;
    goto LABEL_8;
  }
  return (unsigned int)-2147221232;
}
