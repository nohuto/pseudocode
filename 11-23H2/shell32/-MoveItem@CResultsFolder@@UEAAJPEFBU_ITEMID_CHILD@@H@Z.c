/*
 * XREFs of ?MoveItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x1804BEA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CResultsFolder::MoveItem(CResultsFolder *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v8; // [rsp+38h] [rbp-20h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v8 = a2;
  v5 = (**v3)(v3, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD **, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           &v8,
           1LL,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
