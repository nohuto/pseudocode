/*
 * XREFs of ?GetIconLocation@CAssocHandler@@UEAAJPEAPEAGPEAH@Z @ 0x1801AE300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::GetIconLocation(CAssocHandler *this, unsigned __int16 **a2, int *a3)
{
  LPWSTR *v3; // rdi
  HRESULT v7; // ecx

  *a2 = 0LL;
  v3 = (LPWSTR *)((char *)this + 184);
  *a3 = -1;
  if ( !*((_QWORD *)this + 23) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPWSTR *))(**((_QWORD **)this + 8) + 24LL))(
           *((_QWORD *)this + 8),
           34013211LL,
           0LL,
           v3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    *((_DWORD *)this + 48) = PathParseIconLocationW(*v3);
  }
  v7 = SHStrDupW(*v3, a2);
  if ( v7 >= 0 )
    *a3 = *((_DWORD *)this + 48);
  return (unsigned int)v7;
}
