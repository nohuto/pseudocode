/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x1805C17F8
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805BF430 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18007A6A8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805C0ED8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

__int64 __fastcall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  HWND *v2; // rax
  HWND *v4; // rcx
  WPARAM wParam_low; // rbp
  HWND v7; // rdi
  HWND v8; // rsi
  WPARAM v9; // r15
  const struct _GUID *v10; // r8
  int v11; // ebp
  int v12; // eax
  LPARAM v13; // r9
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v16; // [rsp+28h] [rbp-40h] BYREF

  v2 = (HWND *)*((_QWORD *)this + 27);
  v4 = (HWND *)*((_QWORD *)this + 28);
  wParam_low = LOWORD(a2->wParam);
  v7 = v4[2];
  v8 = v2[2];
  if ( !*((_QWORD *)this + 29) )
  {
    CMenuBand::SetTracked(this, v2);
    v2 = (HWND *)*((_QWORD *)this + 27);
    v4 = (HWND *)*((_QWORD *)this + 28);
  }
  if ( v2 != v4 )
  {
    lParam = 0LL;
    *((_DWORD *)this + 84) |= 0x100000u;
    v9 = wParam_low;
    SendMessageW(v8, 0x45Fu, wParam_low, (LPARAM)&lParam + 4);
    SendMessageW(v7, 0x45Fu, wParam_low, (LPARAM)&lParam);
    v11 = lParam;
    if ( SHIDWORD(lParam) > 0 == (int)lParam > 0 )
    {
      if ( SHIDWORD(lParam) <= 0 )
      {
        if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
          MessageBeep(0);
        else
          CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v10);
      }
    }
    else
    {
      if ( (int)lParam <= 0 )
      {
        v7 = v8;
        v11 = HIDWORD(lParam);
      }
      a2->message = 0;
      SendMessageW(v7, 0x45Au, v9, (LPARAM)&v16);
      v12 = SendMessageW(v7, 0x419u, (int)v16, 0LL);
      v13 = 324LL;
      if ( v11 != 1 )
        v13 = 68LL;
      SendMessageW(v7, 0x45Eu, v12, v13);
    }
    *((_DWORD *)this + 84) &= ~0x100000u;
  }
  return 0LL;
}
