/*
 * XREFs of ?_QueryNthContextMenu@CContextMenuOnContextMenuArray@@MEAAJIPEAUHMENU__@@IIII@Z @ 0x1801DC6F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::_QueryNthContextMenu(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + a2 + 11);
  return (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v7 + 24LL))(
           v7,
           a3,
           a4,
           a5,
           a6,
           a7);
}
