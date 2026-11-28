/*
 * XREFs of ?RSDeleteKey@CRegSupport@@UEAAHXZ @ 0x180546510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegSupport::RSDeleteKey(HKEY *this)
{
  unsigned int v1; // ebx
  const WCHAR *v3; // rax
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( this[4] )
  {
    v3 = (const WCHAR *)(*((__int64 (__fastcall **)(HKEY *, _BYTE *, __int64))*this + 13))(this, v5, 260LL);
    return SHDeleteKeyW(this[4], v3) == 0;
  }
  return v1;
}
