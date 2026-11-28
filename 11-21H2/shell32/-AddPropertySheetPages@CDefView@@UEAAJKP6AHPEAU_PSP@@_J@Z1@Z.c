/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z @ 0x180222000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        int a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  int (*v7)(struct _PSP *, __int64); // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = *((_QWORD *)this + 106);
  v6 = a2;
  v7 = a3;
  v8 = a4;
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v4 + 24LL))(v4, 47LL, 0LL, &v6);
  return 0LL;
}
