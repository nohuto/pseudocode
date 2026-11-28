/*
 * XREFs of ?GetWindow@CSHAccessibleBase@@UEAAJPEAPEAUHWND__@@@Z @ 0x180641400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::GetWindow(CSHAccessibleBase *this, HWND *a2)
{
  HWND v3; // rax

  v3 = (HWND)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 232LL))((char *)this - 8);
  *a2 = v3;
  return !IsWindow(v3);
}
