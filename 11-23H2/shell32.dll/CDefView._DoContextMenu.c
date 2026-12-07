/*
 * XREFs of ?_DoContextMenu@CDefView@@AEAAXK@Z
 * Callers:
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRestricted
 */

void __fastcall CDefView::_DoContextMenu(CDefView *this, int a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 158)
    && !SHRestricted(REST_NOVIEWCONTEXTMENU)
    && ((*((_DWORD *)this + 216) & 0x10000000) == 0 || !SHRestricted(REST_NODESKTOP)) )
  {
    v4 = *((_QWORD *)this + 158);
    v5 = v6;
    v6[0] = (__int16)a2;
    v6[1] = SHIWORD(a2);
    if ( a2 == -1 )
    {
      v5 = 0LL;
    }
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v4 + 296LL))(v4, v5);
  }
}
