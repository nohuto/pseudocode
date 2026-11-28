/*
 * XREFs of ?_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z @ 0x1804221C0
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180422124 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsWindowReady@@YAHPEAUHWND__@@@Z @ 0x18041CC98 (-IsWindowReady@@YAHPEAUHWND__@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnOuterRequestResize(CMVPEditControl *this, HWND a2, const struct _reqresize *a3)
{
  __int64 v6; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( (*((_BYTE *)this + 704) & 0x10) == 0 && IsWindowReady(a2) )
  {
    GetClientRect(a2, &Rect);
    if ( !EqualRect(&Rect, &a3->rc) )
    {
      *((_BYTE *)this + 704) |= 0x10u;
      v6 = *((_QWORD *)this + 10);
      *(RECT *)((char *)this + 664) = a3->rc;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      PostMessageW(
        *((HWND *)this + 43),
        0x401u,
        *((_DWORD *)this + 168) - *((_DWORD *)this + 166),
        *((_DWORD *)this + 169) - *((_DWORD *)this + 167));
      *((_BYTE *)this + 704) &= ~0x10u;
    }
  }
}
