/*
 * XREFs of ?RSDeleteKey@CRegSupport@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
