/*
 * XREFs of ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180443E04
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804416E0 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180443134 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180443468 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180443628 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1804438E8 (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x180443A10 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x180443C1C (-_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CRatingsControl::_SetDesiredState(CRatingsControl *this, int a2, int a3)
{
  int v4; // r9d
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // ecx
  HWND v8; // rcx
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3 & a2 | *((_DWORD *)this + 70) & ~a3;
  v5 = *((_DWORD *)this + 72) == 0;
  *((_DWORD *)this + 70) = v4;
  v9 = v4;
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 64LL))(v6, *((unsigned int *)this + 71), &v9);
      v4 = v9;
    }
  }
  v7 = *((_DWORD *)this + 71);
  if ( ((unsigned __int8)v4 & (unsigned __int8)~*((_BYTE *)this + 284) & 8) != 0 )
  {
    SetFocus(*((HWND *)this + 20));
    v7 = *((_DWORD *)this + 71);
    v4 = v9;
  }
  if ( v4 != v7 )
  {
    v8 = (HWND)*((_QWORD *)this + 20);
    if ( v8 )
    {
      InvalidateRect(v8, 0LL, 1);
      v4 = v9;
    }
  }
  *((_DWORD *)this + 71) = v4;
}
