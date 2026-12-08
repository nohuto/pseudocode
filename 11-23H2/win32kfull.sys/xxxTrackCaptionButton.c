/*
 * XREFs of xxxTrackCaptionButton
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     xxxDCETrackCaptionButton
 * Callees:
 *     __security_check_cookie
 *     BitBltSysBmp
 *     PtInRect
 *     SetOrClrWF
 *     xxxCalcCaptionButton
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread2
 *     xxxWindowEvent
 */

__int64 __fastcall xxxTrackCaptionButton(HWND hWnd, int a2)
{
  unsigned __int16 v2; // di
  int v3; // ebx
  unsigned __int16 v5; // r14
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // esi
  int v10; // eax
  HDC DCEx; // rbx
  HDC v12; // rdx
  HDC v13; // rbx
  HDC v14; // rdx
  HDC v15; // rbx
  HDC v16; // rdx
  unsigned __int16 v18[2]; // [rsp+38h] [rbp-29h] BYREF
  int v19; // [rsp+3Ch] [rbp-25h]
  unsigned int v20; // [rsp+40h] [rbp-21h] BYREF
  int v21; // [rsp+44h] [rbp-1Dh]
  int v22; // [rsp+48h] [rbp-19h]
  int v23; // [rsp+4Ch] [rbp-15h]
  BOOL v24; // [rsp+50h] [rbp-11h]
  RECT rc; // [rsp+58h] [rbp-9h] BYREF
  _OWORD v26[2]; // [rsp+68h] [rbp+7h] BYREF
  POINT pt[2]; // [rsp+88h] [rbp+27h]

  v2 = 0;
  v18[0] = 0;
  v20 = 0;
  v3 = 0;
  LOWORD(v19) = 0;
  v5 = 0;
  v21 = 0;
  memset(v26, 0, sizeof(v26));
  *(_OWORD *)&pt[0].x = 0LL;
  rc = 0LL;
  v6 = a2 - 8;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 11;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v9 = 4;
          v5 = 1408;
        }
        else
        {
          v9 = 0;
        }
      }
      else
      {
        v9 = 5;
        v5 = 1296;
      }
    }
    else
    {
      v9 = 3;
      v5 = 1312;
    }
  }
  else
  {
    v9 = 2;
    v5 = 1344;
  }
  v10 = xxxCalcCaptionButton(hWnd, v9, (__int16 *)v18, &rc, (int *)&v20, 0);
  v22 = SHIWORD(v10);
  v23 = (__int16)v10;
  if ( v18[0] )
  {
    DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
    BitBltSysBmp((__int64)DCEx, v23, v22, v20 + 1, 1);
    _ReleaseDC((HWND)DCEx, v12);
    v19 = 1;
    SetOrClrWF(1, (struct tagWND *)hWnd, v5, 1);
    xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v9, 0);
    v3 = 0;
  }
  else
  {
    v9 = 0;
  }
  xxxSetCapture((__int64 *)hWnd);
  do
  {
    if ( (unsigned int)xxxInternalGetMessage(v26, 0LL, 512, 526, 1, 0) )
    {
      if ( DWORD2(v26[0]) == 514 )
      {
        xxxReleaseCapture();
        v3 = 1;
        v21 = 1;
      }
      else if ( DWORD2(v26[0]) == 512 )
      {
        if ( v18[0] )
        {
          v24 = PtInRect(&rc, *(POINT *)&pt[0].y);
          if ( (_WORD)v19 != v24 )
          {
            LOWORD(v19) = v24;
            v13 = _GetDCEx(hWnd, 0LL, 0x10001u);
            BitBltSysBmp((__int64)v13, v23, v22, v20 + (unsigned __int16)v19, 1);
            _ReleaseDC((HWND)v13, v14);
            SetOrClrWF(v24, (struct tagWND *)hWnd, v5, 1);
            xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v9, 0);
            v3 = v21;
          }
        }
      }
    }
    else if ( (unsigned int)xxxInternalGetMessage(v26, 0LL, 577, 599, 1, 0) )
    {
      *(_DWORD *)(gptiCurrent + 496LL) |= 0x8000u;
      xxxDispatchMessage((__int64)v26);
      *(_DWORD *)(gptiCurrent + 496LL) &= ~0x8000u;
    }
    else if ( !(unsigned int)xxxSleepThread2(0x1006u, 0LL, 1, 0, 0LL) )
    {
      break;
    }
  }
  while ( hWnd == *(HWND *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) && !v3 );
  if ( v18[0] )
  {
    if ( (_WORD)v19 && v18[0] != 0xF180 )
    {
      v15 = _GetDCEx(hWnd, 0LL, 0x10001u);
      BitBltSysBmp((__int64)v15, v23, v22, v20, 1);
      _ReleaseDC((HWND)v15, v16);
      SetOrClrWF(0, (struct tagWND *)hWnd, v5, 1);
      xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -2, v9, 0);
    }
    if ( v21 && PtInRect(&rc, *(POINT *)&pt[0].y) )
    {
      return v18[0];
    }
  }
  return v2;
}
