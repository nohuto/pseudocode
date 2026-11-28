/*
 * XREFs of ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z @ 0x18066F768
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066F504 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

struct CMenuBand *__fastcall CMBMsgFilter::_HitTest(CMBMsgFilter *this, POINT a2, HWND *a3)
{
  int v3; // eax
  __int64 v4; // rdi
  HWND v5; // r12
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rbp
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 > 0 )
  {
    v9 = v3 - 1;
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = 48LL * v9;
      while ( 1 )
      {
        v12 = *((_QWORD *)this + 3);
        GetWindowRect(*(HWND *)(v11 + v12 + 16), &Rect);
        if ( PtInRect(&Rect, a2) )
          break;
        v11 -= 48LL;
        if ( --v10 < 0 )
          goto LABEL_8;
      }
      v4 = *(_QWORD *)(v11 + v12);
      v5 = *(HWND *)(v11 + v12 + 8);
    }
  }
LABEL_8:
  if ( a3 )
    *a3 = v5;
  if ( v4 )
    ++*(_DWORD *)(v4 + 64);
  return (struct CMenuBand *)v4;
}
