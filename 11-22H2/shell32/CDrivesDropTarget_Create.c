/*
 * XREFs of CDrivesDropTarget_Create @ 0x180398690
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create @ 0x1801B4260 (SHELL32_CDrivesDropTarget_Create.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D4D26 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CDrivesDropTarget_Create(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    v6[4] = a1;
    *v6 = &CDrivesDropTarget::`vftable'{for `IDropTarget'};
    v6[1] = &CDrivesDropTarget::`vftable'{for `CObjectWithSite'};
    v8 = CIDLDropTarget::_Init((struct _ITEMIDLIST_RELATIVE **)v6, a2);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(
             v7,
             &GUID_00000122_0000_0000_c000_000000000046,
             a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
