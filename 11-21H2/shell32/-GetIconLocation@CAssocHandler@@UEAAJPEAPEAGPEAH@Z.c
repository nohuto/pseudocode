/*
 * XREFs of ?GetIconLocation@CAssocHandler@@UEAAJPEAPEAGPEAH@Z @ 0x1802E8F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::GetIconLocation(CAssocHandler *this, unsigned __int16 **a2, int *a3)
{
  LPWSTR *v3; // rdi
  const WCHAR *v5; // rcx
  HRESULT v8; // ecx
  int v9; // eax

  *a2 = 0LL;
  v3 = (LPWSTR *)((char *)this + 184);
  *a3 = -1;
  v5 = (const WCHAR *)*((_QWORD *)this + 23);
  if ( !v5 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPWSTR *))(**((_QWORD **)this + 8) + 24LL))(
           *((_QWORD *)this + 8),
           34013211LL,
           0LL,
           v3);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = PathParseIconLocationW(*v3);
    v5 = *v3;
    *((_DWORD *)this + 48) = v9;
  }
  v8 = SHStrDupW(v5, a2);
  if ( v8 >= 0 )
    *a3 = *((_DWORD *)this + 48);
  return (unsigned int)v8;
}
