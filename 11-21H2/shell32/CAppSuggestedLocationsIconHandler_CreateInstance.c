/*
 * XREFs of CAppSuggestedLocationsIconHandler_CreateInstance @ 0x1804252D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 20) = 0LL;
    *(_QWORD *)(v5 + 28) = 0LL;
    *((_DWORD *)v5 + 9) = 0;
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v5 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    v7 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v5)(v5, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
