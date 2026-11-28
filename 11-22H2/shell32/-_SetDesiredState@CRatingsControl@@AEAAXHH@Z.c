/*
 * XREFs of ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1804CA4B4
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804C7D50 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9790 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1804C9A8C (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9C4C (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnKillFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x1804C9F34 (-_OnKillFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1804C9F88 (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1804CA0B0 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x1804CA2BC (-_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CRatingsControl::_SetDesiredState(CRatingsControl *this, int a2, int a3)
{
  int v4; // r9d
  bool v5; // zf
  __int64 v6; // rcx
  HWND v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3 & a2 | *((_DWORD *)this + 70) & ~a3;
  v5 = *((_DWORD *)this + 72) == 0;
  *((_DWORD *)this + 70) = v4;
  v8 = v4;
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 64LL))(v6, *((unsigned int *)this + 71), &v8);
      v4 = v8;
    }
  }
  if ( ((unsigned __int8)v4 & (unsigned __int8)~*((_BYTE *)this + 284) & 8) != 0 )
  {
    SetFocus(*((HWND *)this + 20));
    v4 = v8;
  }
  if ( v4 != *((_DWORD *)this + 71) )
  {
    v7 = (HWND)*((_QWORD *)this + 20);
    if ( v7 )
    {
      InvalidateRect(v7, 0LL, 1);
      v4 = v8;
    }
  }
  *((_DWORD *)this + 71) = v4;
}
