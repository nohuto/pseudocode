/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rbx

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 144);
  if ( !*((_QWORD *)this + 18) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, LPCWSTR *))(**((_QWORD **)this + 4) + 24LL))(
      *((_QWORD *)this + 4),
      458757LL,
      0LL,
      v2);
  }
  if ( *v2 )
  {
    return SHStrDupW(*v2, a2);
  }
  else
  {
    return -2147467259;
  }
}
