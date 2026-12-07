/*
 * XREFs of xxxIsDragging
 * Callers:
 *     NtUserDragDetect
 *     xxxSysCommand
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     PtInRect
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxSleepThread2
 */

__int64 __fastcall xxxIsDragging(__int64 *a1, __int64 a2)
{
  int v5; // r12d
  int v6; // edx
  int v7; // r8d
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r14
  int v14; // [rsp+38h] [rbp-29h] BYREF
  RECT rc; // [rsp+40h] [rbp-21h] BYREF
  __int128 v16; // [rsp+50h] [rbp-11h] BYREF
  __int128 v17; // [rsp+60h] [rbp-1h]
  POINT pt[2]; // [rsp+70h] [rbp+Fh]
  _QWORD v19[3]; // [rsp+80h] [rbp+1Fh] BYREF

  v19[2] = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *(_OWORD *)&pt[0].x = 0LL;
  if ( _GetKeyState(1) >= 0 )
  {
    return 0LL;
  }
  xxxSetCapture(a1);
  v5 = 1;
  *(_QWORD *)&rc.left = a2;
  *(_QWORD *)&rc.right = a2;
  v6 = *(_DWORD *)(gpsi + 2168LL);
  v7 = *(_DWORD *)(gpsi + 2172LL);
  rc.top = HIDWORD(a2) - v7;
  rc.bottom = v7 + HIDWORD(a2);
  rc.left = a2 - v6;
  rc.right = a2 + v6;
  v8 = 0;
  v19[0] = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = v19;
  v19[1] = a1;
  if ( a1 )
  {
    HMLockObject((__int64)a1);
  }
  v9 = gptiCurrent + 440LL;
  do
  {
    while ( 1 )
    {
      v13 = gptiCurrent + 440LL;
      while ( (unsigned int)xxxInternalGetMessage(&v16, 0LL, 512, 526, 1, 0)
           || (unsigned int)xxxInternalGetMessage(&v16, 0LL, 35, 35, 1, 0)
           || (unsigned int)xxxInternalGetMessage(&v16, 0LL, 256, 265, 1, 0)
           || *(__int64 **)(*(_QWORD *)v13 + 112LL) != a1 )
      {
        v13 = gptiCurrent + 440LL;
        if ( *(__int64 **)(*(_QWORD *)v9 + 112LL) == a1 && DWORD2(v16) != 514 )
        {
          if ( DWORD2(v16) == 35 )
          {
            xxxCallHook(2LL, 0LL, 0LL, 5);
          }
          else if ( DWORD2(v16) == 256 )
          {
            if ( (_QWORD)v17 == 27LL )
            {
              goto LABEL_13;
            }
          }
          else if ( DWORD2(v16) == 512 && !PtInRect(&rc, *(POINT *)&pt[0].y) )
          {
            v8 = 1;
            v5 = 0;
          }
          if ( v5 )
          {
            continue;
          }
        }
        goto LABEL_13;
      }
      if ( *(_QWORD *)(gptiCurrent + 1440LL) )
      {
        break;
      }
      if ( !(unsigned int)xxxSleepThread(7u, 500LL, 1, 0) )
      {
        goto LABEL_12;
      }
    }
    v14 = 0;
  }
  while ( (unsigned int)xxxSleepThread2(7u, 500LL, 1, 0, (enum SLEEP_STATUS *)&v14) && !v14 );
LABEL_12:
  v8 = 1;
LABEL_13:
  v12 = *(_QWORD *)v9;
  if ( *(__int64 **)(*(_QWORD *)v9 + 112LL) == a1 )
  {
    xxxReleaseCapture();
  }
  ThreadUnlock1(v12, v10, v11);
  return v8;
}
