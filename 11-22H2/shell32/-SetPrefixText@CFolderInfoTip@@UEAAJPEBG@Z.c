/*
 * XREFs of ?SetPrefixText@CFolderInfoTip@@UEAAJPEBG@Z @ 0x1804ADB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderInfoTip::SetPrefixText(CFolderInfoTip *this, const unsigned __int16 *a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  if ( v2 && (**v2)(v2, &GUID_da22171f_70b4_43db_b38f_296741d1494c, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
