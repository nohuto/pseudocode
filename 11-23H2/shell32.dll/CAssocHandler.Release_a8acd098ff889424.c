/*
 * XREFs of ?Release@CAssocHandler@@UEAAKXZ
 * Callers:
 *     ?Release@CAssocHandler@@WBA@EAAKXZ
 *     ?Release@CAssocHandler@@WBI@EAAKXZ
 *     ?Release@CAssocHandler@@WCA@EAAKXZ
 *     ?Release@CAssocHandler@@WCI@EAAKXZ
 *     ?Release@CAssocHandler@@WDA@EAAKXZ
 *     ?Release@CAssocHandler@@WDI@EAAKXZ
 *     ?Release@CAssocHandler@@WEA@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocHandler::Release(CAssocHandler *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 18) - 1);
  *((_DWORD *)this + 18) = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CAssocHandler *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
