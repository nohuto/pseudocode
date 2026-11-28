/*
 * XREFs of ?GetTitle@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18039E100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180297630 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CTopViewSubCommand::GetTitle(
        CTopViewSubCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHGetTopViewDescription(
         (struct _GUID *)((char *)this + 12),
         (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
         (__int64)&v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 80LL))(v7, &psz);
    if ( v4 >= 0 )
    {
      v4 = SHStrDupW(psz, a3);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
