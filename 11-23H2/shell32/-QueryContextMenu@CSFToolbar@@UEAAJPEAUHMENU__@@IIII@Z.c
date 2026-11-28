/*
 * XREFs of ?QueryContextMenu@CSFToolbar@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180671060
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSFToolbar::QueryContextMenu(CSFToolbar *this, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  HMENU v9; // rax
  UINT v10; // ebx
  HMENU v11; // rsi
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  unsigned int MenuItemCount; // eax
  int v15; // eax

  v9 = (HMENU)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 20) + 256LL))((char *)this - 160);
  v10 = a4;
  v11 = v9;
  if ( v9 )
  {
    v10 = Shell_MergeMenus(a2, v9, a3, a4, uIDAdjustMax, 0);
    DestroyMenu(v11);
  }
  v12 = (_QWORD *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
    goto LABEL_8;
  if ( (*((_DWORD *)this + 52) & 0x100) != 0 )
  {
    v13 = *((_QWORD *)this + 7);
    if ( v13 )
      (*(void (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v13 + 64LL))(
        v13,
        *((_QWORD *)this + 10),
        &GUID_000214e4_0000_0000_c000_000000000046,
        (char *)this + 144);
  }
  if ( *v12 )
  {
LABEL_8:
    *((_DWORD *)this + 45) = v10 - a4;
    MenuItemCount = GetMenuItemCount(a2);
    v15 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, UINT, int))(*(_QWORD *)*v12 + 24LL))(
            *v12,
            a2,
            MenuItemCount,
            v10,
            uIDAdjustMax,
            0x20000);
    if ( v15 >= 0 )
      LOWORD(v10) = v15 + v10;
  }
  return (unsigned __int16)(v10 - a4);
}
