/*
 * XREFs of ?GetCurFile@CFolderShortcut@@UEAAJPEAPEAG@Z @ 0x1804C4BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderShortcut::GetCurFile(LPCWSTR *this, unsigned __int16 **a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( this[21] )
  {
    return (unsigned int)SHStrDupW(this[21], a2);
  }
  else
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[18];
    if ( v4 )
    {
      v3 = (**v4)(v4, &GUID_0000010b_0000_0000_c000_000000000046, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 64LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}
