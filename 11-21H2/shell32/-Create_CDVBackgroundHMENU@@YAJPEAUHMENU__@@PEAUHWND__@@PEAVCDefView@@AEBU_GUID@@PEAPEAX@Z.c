/*
 * XREFs of ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B272C
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContextMenuOnHMENU@@QEAA@PEAUHMENU__@@PEAUHWND__@@@Z @ 0x180597CB0 (--0CContextMenuOnHMENU@@QEAA@PEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall Create_CDVBackgroundHMENU(HMENU a1, HWND a2, struct CDefView *a3, const struct _GUID *a4, void **a5)
{
  CContextMenuOnHMENU *v8; // rax
  CContextMenuOnHMENU *v9; // rbx
  unsigned int v10; // edi

  v8 = (CContextMenuOnHMENU *)operator new(0x350uLL);
  v9 = v8;
  if ( v8 )
  {
    CContextMenuOnHMENU::CContextMenuOnHMENU(v8, a1, a2);
    *((_QWORD *)v9 + 105) = a3;
    *(_QWORD *)v9 = &CDVBackgrndHMENU::`vftable';
    _InterlockedIncrement((volatile signed __int32 *)a3 + 115);
    v10 = (**(__int64 (__fastcall ***)(CContextMenuOnHMENU *, GUID *, void **))v9)(
            v9,
            &GUID_000214e4_0000_0000_c000_000000000046,
            a5);
    (*(void (__fastcall **)(CContextMenuOnHMENU *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    DestroyMenu(a1);
    v10 = -2147024882;
    *a5 = 0LL;
  }
  return v10;
}
