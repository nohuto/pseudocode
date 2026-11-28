/*
 * XREFs of CreateTryHarderItemCustom @ 0x1802EA594
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378A18 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1802E0C34 (-Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CreateTryHarderItemCustom(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = operator new(0x50uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[2] = 0LL;
    *((_DWORD *)v10 + 11) = 0;
    v10[9] = 0LL;
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    v10[4] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    *((_DWORD *)v10 + 10) = 1;
    *v10 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
    v10[1] = &CTryHarderItemCustom::`vftable'{for `CObjectWithSite'};
    v9 = CTryHarderItemCustom::Init((CTryHarderItemCustom *)v10, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v11)(v11, a4, a5);
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
