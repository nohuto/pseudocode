/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1802E8B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  const WCHAR **v2; // rdi
  const WCHAR *v5; // rcx

  *a2 = 0LL;
  v2 = (const WCHAR **)((char *)this + 136);
  v5 = (const WCHAR *)*((_QWORD *)this + 17);
  if ( v5 )
    return SHStrDupW(v5, a2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, const WCHAR **))(**((_QWORD **)this + 3) + 24LL))(
    *((_QWORD *)this + 3),
    458757LL,
    0LL,
    v2);
  v5 = *v2;
  if ( *v2 )
    return SHStrDupW(v5, a2);
  else
    return -2147467259;
}
