/*
 * XREFs of CDrivesDropTarget_Create
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_xfg_dispatch_icall_nop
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
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(
             v7,
             &GUID_00000122_0000_0000_c000_000000000046,
             a3);
    }
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
