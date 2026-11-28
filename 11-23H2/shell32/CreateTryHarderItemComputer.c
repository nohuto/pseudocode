/*
 * XREFs of CreateTryHarderItemComputer @ 0x1802E9CAC
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378F70 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802E0274 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 */

__int64 __fastcall CreateTryHarderItemComputer(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  char *v7; // rax
  char *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (char *)operator new(0x58uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 5) = 1LL;
    *(_OWORD *)(v7 + 72) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_DWORD *)v7 + 6) = 0;
    *((_DWORD *)v7 + 7) = 0;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *(_QWORD *)v7 = &CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v7 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    v6 = CTryHarderItemComputer::Init((LPITEMIDLIST *)v7, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v8)(v8, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
