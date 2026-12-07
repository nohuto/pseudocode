/*
 * XREFs of xxxDWP_UpdateUIState
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     SetOrClrWF
 *     W32GetThreadWin32Thread
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxDWP_UpdateUIState(struct tagWND *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // rax
  ShellWindowManagement *v9; // r10
  __int64 v11; // r14
  struct tagBWL *v12; // rax
  struct tagBWL *v13; // rbp
  _QWORD *i; // rbx
  __int64 v15; // rax
  struct tagWND *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // ecx
  __int64 ThreadWin32Thread; // rax
  int v22; // edi
  __int128 v23; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h]

  v3 = a2;
  v4 = a2 >> 16;
  LOWORD(v6) = a2;
  if ( (a2 & 0xFFF80000) != 0 || (unsigned __int16)a2 > 3u || a3 )
  {
    return 0LL;
  }
  v7 = *gpsi;
  if ( (_WORD)a2 == 3 )
  {
    if ( (v7 & 0x80u) != 0 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(gpsi + 7004LL) & 0x80000020) != 0x80000000 )
    {
      return 0LL;
    }
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u && (*(_DWORD *)(ThreadWin32Thread + 656) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v4) = 3;
    v6 = (unsigned __int16)(((*gpsi & 0x40) != 0) + 1);
    v3 = v6 | 0x30000;
LABEL_9:
    if ( (unsigned __int16)v6 == 1 )
    {
      if ( (v4 & 2) != 0 )
      {
        SetOrClrWF(1, a1, 0xB40u, 1);
      }
      if ( (v4 & 1) != 0 )
      {
        SetOrClrWF(1, a1, 0xB80u, 1);
      }
      if ( (v4 & 4) == 0 )
      {
        goto LABEL_15;
      }
      v20 = 1;
    }
    else
    {
      if ( (unsigned __int16)v6 != 2 )
      {
        if ( (unsigned __int16)v6 == 3 )
        {
          v22 = *gpsi & 0x40;
          SetOrClrWF(v22 == 0, a1, 0xB80u, 1);
          SetOrClrWF(v22 == 0, a1, 0xB40u, 1);
          v3 = (v22 != 0) + 196609LL;
        }
        goto LABEL_15;
      }
      if ( (v4 & 2) != 0 )
      {
        SetOrClrWF(0, a1, 0xB40u, 1);
      }
      if ( (v4 & 1) != 0 )
      {
        SetOrClrWF(0, a1, 0xB80u, 1);
      }
      if ( (v4 & 4) == 0 )
      {
LABEL_15:
        v9 = (ShellWindowManagement *)*((_QWORD *)a1 + 14);
        if ( v9 )
        {
          v24 = 0LL;
          v23 = 0LL;
          if ( gptiCurrent == gTermIO[2] || (v11 = 0LL, gptiCurrent == qword_1C03649F0) )
          {
            v11 = 1LL;
          }
          v12 = BuildHwndList(v9, (const struct tagWND *)2, 0LL, 1);
          v13 = v12;
          if ( v12 )
          {
            for ( i = (_QWORD *)((char *)v12 + 32); *i != 1LL; ++i )
            {
              v15 = HMValidateHandleNoSecure(*i, 1);
              v16 = (struct tagWND *)v15;
              if ( v15 )
              {
                ThreadLockAlways(v15, (__int64)&v23);
                if ( v11 )
                {
                  xxxSendNotifyMessage(v16, 0x128u, v3, 0LL, 1);
                }
                else
                {
                  xxxSendMessage(v16, 296LL, v3);
                }
                ThreadUnlock1(v18, v17, v19);
              }
            }
            FreeHwndList(v13);
          }
        }
        return 0LL;
      }
      v20 = 0;
    }
    SetOrClrWF(v20, a1, 0xB04u, 1);
    goto LABEL_15;
  }
  if ( (v7 & 0x80u) != 0
    || (*(_DWORD *)(gpsi + 7004LL) & 0x80000020) != 0x80000000
    || (v8 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()), *(_DWORD *)(v8 + 640) <= 0x400u)
    && (*(_DWORD *)(v8 + 656) & 2) != 0 )
  {
    LOWORD(v4) = v4 & 0xFFFC;
  }
  if ( (_WORD)v4 )
  {
    goto LABEL_9;
  }
  return 0LL;
}
