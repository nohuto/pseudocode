/*
 * XREFs of xxxFlashWindow
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     NtUserFlashWindowEx
 *     xxxFlashEnabledPopup
 *     xxxSoundSentry
 *     xxxSystemTimerProc
 * Callees:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     _GetProp
 *     _SetSystemTimer
 *     FindTimer
 *     InternalRemoveProp
 *     InternalSetProp
 *     PostShellHookMessagesEx
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxFlashWindow(unsigned __int64 *BugCheckParameter2, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // ebp
  unsigned int Prop; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  _BOOL8 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r12
  BOOL v13; // r15d
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v18[9]; // [rsp+50h] [rbp-48h] BYREF

  v18[0] = 0LL;
  v6 = 0;
  Prop = GetProp((__int64)BugCheckParameter2, (unsigned __int16)gaFlashWState, 1u);
  v8 = Prop;
  if ( Prop == 2048 )
  {
    v8 = 18432;
LABEL_3:
    v9 = 0;
LABEL_4:
    LODWORD(v10) = gpqForeground && *(unsigned __int64 **)(gpqForeground + 128LL) == BugCheckParameter2;
    goto LABEL_21;
  }
  if ( Prop )
  {
    if ( a2 == 1024 )
    {
      a2 = Prop;
    }
  }
  else
  {
    v11 = BugCheckParameter2[5];
    if ( (*(_BYTE *)(v11 + 16) & 0x40) != 0 || (a2 & 1) != 0 && (*(_BYTE *)(v11 + 30) & 0xC0) != 0 )
    {
      v8 = 36864;
    }
  }
  v9 = a2 & 0xFFFF000F;
  v6 = v8 & 0x8000;
  if ( BugCheckParameter2 == (unsigned __int64 *)gspwndAltTab )
  {
    return v6;
  }
  if ( (v8 & 8) != 0 && gpqForeground == *(_QWORD *)(BugCheckParameter2[2] + 440) )
  {
    goto LABEL_3;
  }
  if ( !v9 )
  {
    goto LABEL_4;
  }
  v10 = v6 == 0;
  if ( (v9 & 1) == 0 )
  {
LABEL_22:
    if ( (v9 & 2) == 0 )
    {
LABEL_29:
      v14 = v9;
      if ( HIWORD(v9) )
      {
        v8 |= 0x2000u;
        v9 -= 0x10000;
        if ( ((v8 >> 12) & 1) != v10 )
        {
          v9 = v14;
        }
        if ( (v8 & 0x4000) == 0 )
        {
          v9 |= 4u;
        }
      }
      if ( (v9 & 4) == 0 )
      {
        goto LABEL_39;
      }
      v8 |= 0x4000u;
      if ( !a3 )
      {
        a3 = *(_DWORD *)(gpsi + 4984LL);
      }
      if ( SetSystemTimer((unsigned __int64)BugCheckParameter2, 65528LL, a3, (__int64)xxxSystemTimerProc, 1) )
      {
LABEL_39:
        if ( (v8 & 0x2000) == 0 || HIWORD(v9) )
        {
          if ( v10 )
          {
            v16 = v8 | 0x8000;
          }
          else
          {
            v16 = v8 & 0xFFFF7FFF;
          }
          v15 = (v9 ^ v16) & 0xFFFF000B ^ v16;
        }
        else
        {
          v15 = 2048;
        }
        InternalSetProp((__int64)BugCheckParameter2, (unsigned __int16)gaFlashWState, v15, 5u);
      }
      return v6;
    }
    goto LABEL_23;
  }
LABEL_21:
  xxxSendTransformableMessageTimeout(BugCheckParameter2, 0x86u, v10, 0LL, 0, 0x64u, (unsigned __int64 *)v18, 1, 0);
  if ( v9 )
  {
    goto LABEL_22;
  }
LABEL_23:
  if ( IsTrayWindow((struct tagWND *)BugCheckParameter2, 1) )
  {
    v12 = *BugCheckParameter2;
    if ( (v8 & 0x800) != 0 )
    {
      v13 = !v10;
    }
    else
    {
      v13 = v9 != 0 && v10;
    }
    xxxCallHook(6, *BugCheckParameter2, (unsigned int *)v13, 10);
    PostShellHookMessagesEx(v13 ? 32774 : 6, v12, 0LL);
  }
  if ( v9 )
  {
    goto LABEL_29;
  }
  if ( (v8 & 0x4000) != 0 )
  {
    FindTimer((__int64)BugCheckParameter2, 65528LL, 2u, 1, 0LL);
  }
  InternalRemoveProp((__int64)BugCheckParameter2, (unsigned __int16)gaFlashWState, 1u);
  return v6;
}
