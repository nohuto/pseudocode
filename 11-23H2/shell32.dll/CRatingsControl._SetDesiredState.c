/*
 * XREFs of ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnKillFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 *     ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
