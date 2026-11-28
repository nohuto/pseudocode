/*
 * XREFs of CreateTryHarderItemFolderID @ 0x18029A4B0
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236058 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802363D0 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802924DC (-Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CreateTryHarderItemFolderID(
        _OWORD *a1,
        UINT a2,
        UINT a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v11; // edi
  char *v12; // rax
  char *v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)operator new(0x58uLL);
  v13 = v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 5) = 1LL;
    *(_OWORD *)(v12 + 72) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    *((_QWORD *)v12 + 7) = 0LL;
    *((_QWORD *)v12 + 8) = 0LL;
    *(_QWORD *)v12 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v12 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    v11 = CTryHarderItemFolderID::Init((__int64)v12, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v13)(
              v13,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a7);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
