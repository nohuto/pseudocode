/*
 * XREFs of ?RSDeleteSubKey@CRegSupport@@UEAAHPEBG@Z @ 0x1805465B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CRegSupport::RSDeleteSubKey(CRegSupport *this, const unsigned __int16 *a2)
{
  BOOL v4; // ebx
  HKEY v5; // rax
  HKEY v6; // rsi

  v4 = 0;
  v5 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
  v6 = v5;
  if ( v5 )
  {
    v4 = SHDeleteKeyW(v5, a2) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v6);
  }
  return v4;
}
