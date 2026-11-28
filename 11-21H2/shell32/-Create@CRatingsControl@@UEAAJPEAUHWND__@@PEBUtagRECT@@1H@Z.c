/*
 * XREFs of ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804416E0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetPosition@CRatingsControl@@UEAAJPEBUtagRECT@@0@Z @ 0x180442220 (-SetPosition@CRatingsControl@@UEAAJPEBUtagRECT@@0@Z.c)
 *     ?_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18044292C (-_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x180443398 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180443E04 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 */

__int64 __fastcall CRatingsControl::Create(CRatingsControl *this, HWND hWnd, RECT *lprcSrc, RECT *a4, int a5)
{
  __int64 v9; // rcx
  int EditWindow; // edi
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_Create_Start,
      (__int64)lprcSrc,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *((_QWORD *)this + 15) = hWnd;
  CopyRect((LPRECT)((char *)this + 152), a4);
  CopyRect((LPRECT)((char *)this + 136), lprcSrc);
  if ( *((_QWORD *)this + 14) )
  {
    EditWindow = CRatingsControl::SetPosition(
                   this,
                   (const struct tagRECT *)((char *)this + 136),
                   (const struct tagRECT *)((char *)this + 152));
    if ( EditWindow >= 0 )
      CRatingsControl::_SetDesiredState((CRatingsControl *)((char *)this - 48), a5, 31);
  }
  else
  {
    *((_DWORD *)this + 55) = 0;
    *((_DWORD *)this + 26) = 0;
    *((_DWORD *)this + 56) = 0;
    *((_DWORD *)this + 57) = 1;
    *((_DWORD *)this + 60) = 1;
    CRatingsControl::_SetDesiredState((CRatingsControl *)((char *)this - 48), a5 & 0xFFFFFFF3, 19);
    *((_DWORD *)this + 60) = 0;
    EditWindow = CRatingsControl::_CreateEditWindow(
                   (CRatingsControl *)((char *)this - 48),
                   hWnd,
                   (const struct tagRECT *)((char *)this + 136));
    if ( EditWindow >= 0 )
    {
      *((_DWORD *)this + 46) |= 1u;
      *((_WORD *)this + 130) = SendMessageW(hWnd, 0x129u, 0LL, 0LL);
      if ( (a5 & 0xC) != 0 )
        CRatingsControl::_SetDesiredState((CRatingsControl *)((char *)this - 48), a5 & 0xC, 12);
    }
    CRatingsControl::_EnsureCheckMouseTrackingTimer((CRatingsControl *)((char *)this - 48), *((HWND *)this + 14));
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Properties_RatingsControl_Create_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return (unsigned int)EditWindow;
}
