/*
 * XREFs of ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CAssocHandler::GetName(LPCWSTR *this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( (int)CAssocHandler::_EnsureAppPath((CAssocHandler *)(this - 2)) < 0 )
  {
    return (*((__int64 (__fastcall **)(LPCWSTR *, unsigned __int16 **))*this + 4))(this, a2);
  }
  else
  {
    return SHStrDupW(this[25], a2);
  }
}
