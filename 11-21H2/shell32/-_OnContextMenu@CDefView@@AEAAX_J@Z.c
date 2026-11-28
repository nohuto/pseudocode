/*
 * XREFs of ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x180240AC4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9E30 (-Release@CDefView@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoContextMenu@CDefView@@AEAAXK@Z @ 0x1802399DC (-_DoContextMenu@CDefView@@AEAAXK@Z.c)
 */

void __fastcall CDefView::_OnContextMenu(CDefView *this, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // rcx
  POINT pt; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  pt.x = (__int16)a2;
  *((_DWORD *)this + 363) = 4;
  v4 = (*((_BYTE *)this + 808) & 0xC0) == 0;
  pt.y = SWORD1(a2);
  if ( v4 && (a2 == -1 || GetWindowRect(*((HWND *)this + 81), &Rect) && PtInRect(&Rect, pt)) )
  {
    v5 = *((_QWORD *)this + 155);
    if ( v5 && a2 != -1 )
    {
      *((_DWORD *)this + 202) |= 0x100u;
      (*(void (__fastcall **)(__int64, _QWORD, POINT *, __int64, char *))(*(_QWORD *)v5 + 112LL))(
        v5,
        0LL,
        &pt,
        2LL,
        (char *)this + 696);
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 115);
    *((_DWORD *)this + 202) |= 0x80u;
    CDefView::_DoContextMenu(this, a2);
    *((_DWORD *)this + 202) &= 0xFFFFFE7F;
    CDefView::Release(this);
  }
  *((_DWORD *)this + 363) = 0;
}
