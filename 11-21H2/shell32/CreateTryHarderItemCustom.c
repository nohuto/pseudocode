/*
 * XREFs of CreateTryHarderItemCustom @ 0x18029A3A8
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180235FA0 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180292404 (-Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CreateTryHarderItemCustom(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = operator new(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    *((_DWORD *)v9 + 11) = 0;
    v9[9] = 0LL;
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = 0;
    v9[4] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *v9 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
    v9[1] = &CTryHarderItemCustom::`vftable'{for `CObjectWithSite'};
    v8 = CTryHarderItemCustom::Init((CTryHarderItemCustom *)v9, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v10)(
             v10,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a5);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
