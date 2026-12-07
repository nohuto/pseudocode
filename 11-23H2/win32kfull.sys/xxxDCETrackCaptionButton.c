/*
 * XREFs of xxxDCETrackCaptionButton
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callees:
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     DwmSyncHitTestQuery
 *     SetOrClrWF
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetCapture
 *     xxxSleepThread2
 *     xxxTrackCaptionButton
 *     xxxWindowEvent
 */

__int64 __fastcall xxxDCETrackCaptionButton(struct tagWND *a1, int a2)
{
  unsigned __int16 v2; // si
  int v5; // r14d
  unsigned __int16 v6; // r13
  __int64 v7; // rbx
  void *v8; // rdi
  unsigned __int16 v10; // r12
  __int16 v11; // bx
  int v12; // edi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  void *v16; // rdi
  unsigned __int16 v17; // ax
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rbx
  int v21; // [rsp+50h] [rbp-29h] BYREF
  int v22; // [rsp+54h] [rbp-25h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h]
  __int128 v24; // [rsp+60h] [rbp-19h] BYREF
  __int64 v25[2]; // [rsp+70h] [rbp-9h]
  __int128 v26; // [rsp+80h] [rbp+7h]
  unsigned __int16 v27; // [rsp+E0h] [rbp+67h] BYREF
  int v28; // [rsp+E8h] [rbp+6Fh]
  int v29; // [rsp+F0h] [rbp+77h]
  int v30; // [rsp+F8h] [rbp+7Fh]

  v28 = a2;
  v2 = 0;
  v21 = a2;
  v27 = 0;
  v24 = 0LL;
  LOWORD(v30) = 0;
  v22 = 1;
  v5 = 0;
  v6 = 0;
  *(_OWORD *)v25 = 0LL;
  v29 = 0;
  v26 = 0LL;
  v23 = gptiCurrent;
  v7 = *(_QWORD *)(gptiCurrent + 784LL);
  v8 = (void *)ReferenceDwmApiPort(a1);
  UserSessionSwitchLeaveCrit();
  DwmSyncHitTestQuery(v8, *(_QWORD *)a1, 512, v7, 1LL, 0LL, a2, &v21, &v22);
  EnterCrit(1LL, 0LL);
  if ( !v22 )
  {
    return xxxTrackCaptionButton((HWND)a1, a2);
  }
  switch ( a2 )
  {
    case 8:
      v5 = 2;
      v6 = 1344;
      break;
    case 9:
      v5 = 3;
      v6 = 1312;
      break;
    case 20:
      v5 = 5;
      v6 = 1296;
      break;
    case 21:
      v5 = 4;
      v6 = 1408;
      break;
  }
  xxxDCECalcCaptionButton(a1, v5, &v27);
  v10 = v27;
  if ( v27 )
  {
    v11 = 1;
    v30 = 1;
    SetOrClrWF(1, a1, v6, 1);
    xxxWindowEvent(0x800Au, a1, -2, v5, 0);
  }
  else
  {
    v11 = v30;
    v5 = 0;
  }
  xxxSetCapture((__int64 *)a1);
  v12 = v21;
  do
  {
    if ( !(unsigned int)xxxInternalGetMessage(&v24, 0LL, 512, 526, 1, 0) )
    {
      if ( (unsigned int)xxxInternalGetMessage(&v24, 0LL, 577, 599, 1, 0) )
      {
        v20 = v23;
        *(_DWORD *)(v23 + 496) |= 0x8000u;
        xxxDispatchMessage((__int64)&v24, v19);
        *(_DWORD *)(v20 + 496) &= ~0x8000u;
        v11 = v30;
      }
      else if ( !(unsigned int)xxxSleepThread2(0x1006u, 0LL, 1, 0, 0LL) )
      {
        break;
      }
      goto LABEL_28;
    }
    if ( DWORD2(v24) != 514 )
    {
      if ( DWORD2(v24) == 512 && v10 )
      {
        v15 = *(_QWORD *)(gptiCurrent + 784LL);
        v16 = (void *)ReferenceDwmApiPort(v13);
        UserSessionSwitchLeaveCrit();
        DwmSyncHitTestQuery(v16, *(_QWORD *)a1, 512, v15, v25[0], v25[1], v28, &v21, &v22);
        EnterCrit(1LL, 0LL);
        v12 = v21;
        if ( v21 == v28 )
        {
          v17 = 1;
          v18 = 1;
        }
        else
        {
          v17 = 0;
          v18 = 0;
        }
        v11 = v30;
        if ( (_WORD)v30 != v17 )
        {
          v11 = v17;
          v30 = v17;
          SetOrClrWF(v18, a1, v6, 1);
          xxxWindowEvent(0x800Au, a1, -2, v5, 0);
        }
      }
LABEL_28:
      v14 = v29;
      continue;
    }
    xxxReleaseCapture();
    v14 = 1;
    v29 = 1;
  }
  while ( a1 == *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) && !v14 );
  if ( v10 )
  {
    if ( v11 && v10 != 0xF180 )
    {
      SetOrClrWF(0, a1, v6, 1);
      xxxWindowEvent(0x800Au, a1, -2, v5, 0);
    }
    if ( v29 )
    {
      if ( v12 == v28 )
      {
        return v10;
      }
    }
  }
  return v2;
}
