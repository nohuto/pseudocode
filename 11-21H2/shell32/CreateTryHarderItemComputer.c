/*
 * XREFs of CreateTryHarderItemComputer @ 0x18029A2BC
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236D0C (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180292234 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 */

__int64 __fastcall CreateTryHarderItemComputer(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  char *v6; // rax
  char *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 5) = 1LL;
    *(_OWORD *)(v6 + 72) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    *((_DWORD *)v6 + 7) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *(_QWORD *)v6 = &CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v6 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    v5 = CTryHarderItemComputer::Init((LPITEMIDLIST *)v6, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
