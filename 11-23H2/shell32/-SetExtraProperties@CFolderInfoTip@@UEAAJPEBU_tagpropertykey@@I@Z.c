/*
 * XREFs of ?SetExtraProperties@CFolderInfoTip@@UEAAJPEBU_tagpropertykey@@I@Z @ 0x1804AD0E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderInfoTip::SetExtraProperties(
        CFolderInfoTip *this,
        const struct _tagpropertykey *a2,
        unsigned int a3)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  if ( v3 && (**v3)(v3, &GUID_da22171f_70b4_43db_b38f_296741d1494c, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
