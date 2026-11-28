/*
 * XREFs of ?OnGetItemCategory@CWrappedICategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DB7E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrappedICategorizer::OnGetItemCategory(
        CWrappedICategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  LONG v12; // [rsp+40h] [rbp-28h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v6 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v10);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v8 = *((_QWORD *)this + 19);
    v11 = v7;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, LONG *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, &v11, &v12);
    if ( v6 >= 0 )
      a4->lVal = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
