/*
 * XREFs of ?MoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180509400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::MoveItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  *a6 = 0LL;
  if ( (unsigned int)IsLibrary(a2) )
    return 2147942417LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))(**((_QWORD **)this + 2) + 56LL))(
             *((_QWORD *)this + 2),
             a2,
             a3,
             a4,
             a5,
             a6);
}
