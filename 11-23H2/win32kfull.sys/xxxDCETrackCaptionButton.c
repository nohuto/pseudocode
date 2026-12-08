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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int16 v14; // r12
  __int16 v15; // bx
  int v16; // edi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rbx
  void *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int16 v25; // ax
  int v26; // ecx
  __int64 v27; // rbx
  int v28; // [rsp+50h] [rbp-29h] BYREF
  int v29; // [rsp+54h] [rbp-25h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h]
  __int128 v31; // [rsp+60h] [rbp-19h] BYREF
  __int64 v32[2]; // [rsp+70h] [rbp-9h]
  __int128 v33; // [rsp+80h] [rbp+7h]
  unsigned __int16 v34; // [rsp+E0h] [rbp+67h] BYREF
  int v35; // [rsp+E8h] [rbp+6Fh]
  int v36; // [rsp+F0h] [rbp+77h]
  int v37; // [rsp+F8h] [rbp+7Fh]

  v35 = a2;
  v2 = 0;
  v28 = a2;
  v34 = 0;
  v31 = 0LL;
  LOWORD(v37) = 0;
  v29 = 1;
  v5 = 0;
  v6 = 0;
  *(_OWORD *)v32 = 0LL;
  v36 = 0;
  v33 = 0LL;
  v30 = gptiCurrent;
  v7 = *(_QWORD *)(gptiCurrent + 784LL);
  v8 = (void *)ReferenceDwmApiPort(a1);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  DwmSyncHitTestQuery(v8, *(_QWORD *)a1, 512, v7, 1LL, 0LL, a2, &v28, &v29);
  EnterCrit(1LL, 0LL);
  if ( !v29 )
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
  xxxDCECalcCaptionButton(a1, v5, &v34);
  v14 = v34;
  if ( v34 )
  {
    v15 = 1;
    v37 = 1;
    SetOrClrWF(1, a1, v6, 1);
    xxxWindowEvent(0x800Au, a1, -2, v5, 0);
  }
  else
  {
    v15 = v37;
    v5 = 0;
  }
  xxxSetCapture((__int64 *)a1);
  v16 = v28;
  do
  {
    if ( !(unsigned int)xxxInternalGetMessage(&v31, 0LL, 512, 526, 1, 0) )
    {
      if ( (unsigned int)xxxInternalGetMessage(&v31, 0LL, 577, 599, 1, 0) )
      {
        v27 = v30;
        *(_DWORD *)(v30 + 496) |= 0x8000u;
        xxxDispatchMessage((__int64)&v31);
        *(_DWORD *)(v27 + 496) &= ~0x8000u;
        v15 = v37;
      }
      else if ( !(unsigned int)xxxSleepThread2(0x1006u, 0LL, 1, 0, 0LL) )
      {
        break;
      }
      goto LABEL_28;
    }
    if ( DWORD2(v31) != 514 )
    {
      if ( DWORD2(v31) == 512 && v14 )
      {
        v19 = *(_QWORD *)(gptiCurrent + 784LL);
        v20 = (void *)ReferenceDwmApiPort(v17);
        UserSessionSwitchLeaveCrit(v22, v21, v23, v24);
        DwmSyncHitTestQuery(v20, *(_QWORD *)a1, 512, v19, v32[0], v32[1], v35, &v28, &v29);
        EnterCrit(1LL, 0LL);
        v16 = v28;
        if ( v28 == v35 )
        {
          v25 = 1;
          v26 = 1;
        }
        else
        {
          v25 = 0;
          v26 = 0;
        }
        v15 = v37;
        if ( (_WORD)v37 != v25 )
        {
          v15 = v25;
          v37 = v25;
          SetOrClrWF(v26, a1, v6, 1);
          xxxWindowEvent(0x800Au, a1, -2, v5, 0);
        }
      }
LABEL_28:
      v18 = v36;
      continue;
    }
    xxxReleaseCapture();
    v18 = 1;
    v36 = 1;
  }
  while ( a1 == *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) && !v18 );
  if ( v14 )
  {
    if ( v15 && v14 != 0xF180 )
    {
      SetOrClrWF(0, a1, v6, 1);
      xxxWindowEvent(0x800Au, a1, -2, v5, 0);
    }
    if ( v36 )
    {
      if ( v16 == v35 )
      {
        return v14;
      }
    }
  }
  return v2;
}
