/*
 * XREFs of ?GetDisplayName@CCategoryDescription@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CCategoryDescription::GetDisplayName(CCategoryDescription *this, unsigned __int16 **a2)
{
  __int64 v2; // r9

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 64LL))(
             *((_QWORD *)this + 1),
             0LL,
             a2);
  }
  else
  {
    return SHStrDupW(*((LPCWSTR *)this + 2), a2);
  }
}
