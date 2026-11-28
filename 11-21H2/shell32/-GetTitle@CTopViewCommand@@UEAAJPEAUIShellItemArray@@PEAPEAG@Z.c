/*
 * XREFs of ?GetTitle@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1803274F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180254D60 (SHGetTopViewDescription.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x1803292BC (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CTopViewCommand::GetTitle(CTopViewCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int v5; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = SHGetTopViewDescription(
           (struct _GUID *)((char *)this + 12),
           (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
           (__int64)&v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v8 + 80LL))(v8, &psz);
      if ( v5 >= 0 )
      {
        v5 = SHStrDupW(psz, a3);
        CoTaskMemFree((LPVOID)psz);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
