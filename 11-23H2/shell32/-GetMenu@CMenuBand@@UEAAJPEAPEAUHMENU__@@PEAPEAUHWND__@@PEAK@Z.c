/*
 * XREFs of ?GetMenu@CMenuBand@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x180069180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::GetMenu(CMenuBand *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, HMENU *, HWND *, unsigned int *))(*(_QWORD *)v4 + 216LL))(v4, a2, a3, a4);
  return result;
}
