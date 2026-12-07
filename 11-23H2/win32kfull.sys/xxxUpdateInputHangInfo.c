/*
 * XREFs of ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 * Callers:
 *     xxxClearWakeMask
 *     xxxCreateWindowEx
 *     xxxDesktopThreadWaiter
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 */

__int64 __fastcall xxxUpdateInputHangInfo(struct tagWND *a1, int a2)
{
  ULONG64 v3; // r8
  int v4; // edi
  __int64 *v6; // rdx
  __int64 v7; // rax
  int v8; // eax

  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( a2 )
  {
    v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    if ( !(_DWORD)v3 )
    {
      v4 = -1;
    }
  }
  else
  {
    v4 = 0;
  }
  if ( a1 )
  {
    v6 = *(__int64 **)(gptiCurrent + 1208LL);
    if ( v6 )
    {
      while ( (struct tagWND *)v6[1] != a1 )
      {
        v8 = *((_DWORD *)v6 + 4);
        if ( v8 )
        {
          if ( (unsigned int)(v3 - v8) > gdwHungAppTimeout )
          {
            break;
          }
        }
        v6 = (__int64 *)*v6;
        if ( !v6 )
        {
          goto LABEL_14;
        }
      }
      v6[1] = (__int64)a1;
      *((_DWORD *)v6 + 4) = v4;
    }
    else
    {
LABEL_14:
      v7 = Win32AllocPoolZInit(48LL, 1952936789LL);
      if ( v7 )
      {
        *(_QWORD *)v7 = *(_QWORD *)(gptiCurrent + 1208LL);
        *(_QWORD *)(v7 + 8) = a1;
        *(_DWORD *)(v7 + 16) = v4;
        *(_QWORD *)(gptiCurrent + 1208LL) = v7;
      }
    }
    if ( IsWindowGhosted(a1) )
    {
      xxxHandleHealthyWindow(a1);
    }
  }
  else
  {
    EtwTraceMessageCheckDelay(gptiCurrent);
    *(_DWORD *)(gptiCurrent + 1224LL) = v4;
    if ( *(int *)(gptiCurrent + 496LL) < 0 )
    {
      xxxHandleHealthyThread(gptiCurrent);
    }
  }
  *(_QWORD *)(gptiCurrent + 1280LL) &= ~0x200000000uLL;
  return EtwTraceProcessWindowInfo(gptiCurrent);
}
