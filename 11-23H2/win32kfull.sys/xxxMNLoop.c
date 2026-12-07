/*
 * XREFs of xxxMNLoop
 * Callers:
 *     xxxMNKeyFilter
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     _GetMenuState
 *     _IsChild
 *     _PostMessage
 *     FindNCHit
 *     IsShellFrameHangResilient
 *     MNFlushDestroyedPopups
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxEndMenuLoop
 *     xxxGetSysMenuPtr
 *     xxxHandleMenuMessages
 *     xxxInternalGetMessage
 *     xxxMNReleaseCapture
 *     xxxMNStartMenu
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 */

__int64 __fastcall xxxMNLoop(__int64 **a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // r12d
  SHORT KeyState; // ax
  _DWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 *v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // zf
  struct tagTHREADINFO *v29; // rax
  _QWORD *v30; // rsi
  __int64 SysMenuPtr; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v37; // [rsp+48h] [rbp-19h]
  __int128 v38; // [rsp+50h] [rbp-11h] BYREF
  __int64 v39; // [rsp+60h] [rbp-1h]
  __int64 v40[2]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v41; // [rsp+78h] [rbp+17h]
  __int128 v42; // [rsp+88h] [rbp+27h]
  int v43; // [rsp+D0h] [rbp+6Fh] BYREF

  *(_DWORD *)(a2 + 8) |= 4u;
  v39 = 0LL;
  *(_OWORD *)v40 = 0LL;
  v5 = 1;
  *(_DWORD *)(a2 + 24) = 0;
  v41 = 0LL;
  v42 = 0LL;
  v38 = 0LL;
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(gptiCurrent + 772LL);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(gptiCurrent + 776LL);
  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x40u;
  if ( (*(_DWORD *)(a2 + 8) & 1) == 0 )
  {
    KeyState = _GetKeyState(((*(_DWORD *)**a1 & 0x40) != 0) + 1);
    v10 = (_DWORD *)**a1;
    if ( KeyState >= 0 )
    {
      if ( (*v10 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
      {
        ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v38);
        if ( (*(_DWORD *)**a1 & 8) == 0 || (v11 = 1LL, (*(_DWORD *)**a1 & 4) != 0) )
        {
          v11 = 0LL;
        }
        xxxSendNotifyMessage(*(struct tagWND **)(**a1 + 8), 0x212u, v11, 0LL, 1);
        ThreadUnlock1(v13, v12, v14);
      }
      goto LABEL_80;
    }
    if ( (*v10 & 8) == 0 && !xxxMNStartMenu((__int64)a1, a2, -1) )
    {
LABEL_80:
      *(_DWORD *)(a2 + 8) &= 0xFFFFFEFB;
      xxxEndMenuLoop(a2, **a1);
      xxxMNReleaseCapture(a2);
      xxxInternalGetMessage(v40, 0LL, 512, 512, 2, 0);
      return *(unsigned int *)(a2 + 24);
    }
    if ( (*(_DWORD *)**a1 & 0x40) != 0 )
    {
      *(_QWORD *)&v41 = 2LL;
      v15 = a4 != 0 ? 518 : 516;
    }
    else
    {
      *(_QWORD *)&v41 = 1LL;
      v15 = a4 != 0 ? 515 : 513;
    }
    LODWORD(v40[1]) = v15;
    v16 = *a1;
    *((_QWORD *)&v41 + 1) = a3;
    if ( *(_QWORD *)(*v16 + 16) )
    {
      v40[0] = **(_QWORD **)(**a1 + 16);
    }
    else
    {
      v40[0] = 0LL;
    }
    xxxHandleMenuMessages((__int64)v40, a2, a1);
  }
  v17 = *(_DWORD *)(a2 + 8);
  if ( (v17 & 0x100) == 0 )
  {
    while ( 1 )
    {
      if ( (v17 & 4) == 0 )
      {
        goto LABEL_80;
      }
      if ( !(unsigned int)xxxInternalGetMessage(v40, 0LL, 0, 0, 2, 0) )
      {
        goto LABEL_61;
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
      {
        goto LABEL_80;
      }
      if ( (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_80;
      }
      if ( (*(_DWORD *)**a1 & 8) == 0 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
        if ( v20 != *(_QWORD *)(**a1 + 8)
          && (!v20
           || !(unsigned int)IsChild(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL), *(_QWORD *)(**a1 + 8))) )
        {
          goto LABEL_80;
        }
      }
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        goto LABEL_38;
      }
      v21 = v40[1];
      if ( LODWORD(v40[1]) == 515 )
      {
        break;
      }
LABEL_39:
      if ( v21 == 513 || v21 == 516 || v21 == 161 || v21 == 164 )
      {
        v23 = 1;
        goto LABEL_48;
      }
LABEL_43:
      *(_DWORD *)(gptiCurrent + 496LL) |= 0x200000u;
      if ( !(unsigned int)xxxInternalGetMessage(v40, 0LL, v40[1], v40[1], 1, 0) )
      {
        v22 = *(_DWORD *)(gptiCurrent + 496LL);
        if ( (v22 & 0x200000) != 0 )
        {
          *(_DWORD *)(gptiCurrent + 496LL) = v22 & 0xFFDFFFFF;
LABEL_61:
          if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
          {
            goto LABEL_80;
          }
          if ( (*(_DWORD *)**a1 & 0x20000) != 0 )
          {
            MNFlushDestroyedPopups((_DWORD *)**a1);
            *(_DWORD *)**a1 &= ~0x20000u;
          }
          if ( v5 )
          {
            if ( *(_QWORD *)(**a1 + 8) )
            {
              ThreadLockAlways(*(_QWORD *)(**a1 + 8), (__int64)&v38);
              xxxSendMessage(*(_QWORD *)(**a1 + 8), 289LL, 2LL);
              ThreadUnlock1(v26, v25, v27);
            }
            v5 = 0;
          }
          else
          {
            v28 = *(_QWORD *)(a2 + 96) == 0LL;
            v43 = 0;
            xxxWaitMessageEx(0x3CFFu, !v28, (enum SLEEP_STATUS *)&v43);
            if ( (unsigned int)IsShellFrameHangResilient(gptiCurrent) )
            {
              if ( v43 )
              {
                v29 = SlowAppThreadInShellFrame(gptiCurrent, 0LL, 0LL, 1);
                if ( v29 )
                {
                  TryDetachShellFrame(gptiCurrent, (__int64)v29, v43 == 2, 0);
                }
              }
            }
          }
          goto LABEL_73;
        }
      }
      *(_DWORD *)(gptiCurrent + 496LL) &= ~0x200000u;
      v23 = 0;
LABEL_48:
      if ( (unsigned int)xxxCallMsgFilter((unsigned int *)v40, 2u) )
      {
        if ( v23 )
        {
          xxxInternalGetMessage(v40, 0LL, v40[1], v40[1], 1, 0);
        }
LABEL_60:
        v5 = 1;
        goto LABEL_73;
      }
      if ( !(unsigned int)xxxHandleMenuMessages((__int64)v40, a2, a1) )
      {
        xxxTranslateMessage((__int64)v40, 0);
        xxxDispatchMessage((__int64)v40, v24);
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0
        || (*(_DWORD *)**a1 & 0x8000) != 0
        || (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) & 0x40) != 0 )
      {
        goto LABEL_80;
      }
      if ( LODWORD(v40[1]) == 280 )
      {
        goto LABEL_61;
      }
      if ( LODWORD(v40[1]) != 275 && LODWORD(v40[1]) != 15 )
      {
        goto LABEL_60;
      }
LABEL_73:
      v17 = *(_DWORD *)(a2 + 8);
    }
    if ( !*(_QWORD *)(**a1 + 8) )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)FindNCHit(*(_QWORD *)(**a1 + 8), SDWORD2(v41)) == 2 )
    {
      SmartObjStackRefBase<tagMENU>::Init(v36, 0LL);
      v37 = 0LL;
      xxxInternalGetMessage(v40, 0LL, v40[1], v40[1], 1, 0);
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_79;
      }
      if ( *(_QWORD *)(**a1 + 8) )
      {
        v30 = *(_QWORD **)(**a1 + 8);
        ThreadLockAlways((__int64)v30, (__int64)&v38);
        SysMenuPtr = xxxGetSysMenuPtr(v30);
        v37 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v36, SysMenuPtr);
        v32 = v37;
        if ( !v37 )
        {
          v32 = *(_QWORD *)v36[0];
        }
        if ( (GetMenuState(v32, 0xF120u) & 3) == 0 )
        {
          PostMessage((unsigned __int64)v30, 274LL, 0xF120uLL, 0LL);
        }
        ThreadUnlock1(v34, v33, v35);
LABEL_79:
        SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v36);
        goto LABEL_80;
      }
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v36);
    }
LABEL_38:
    v21 = v40[1];
    goto LABEL_39;
  }
  xxxMNReleaseCapture(a2);
  v18 = *(_DWORD *)(a2 + 8);
  if ( (v18 & 0x2000000) != 0 )
  {
    --guSFWLockCount;
    *(_DWORD *)(a2 + 8) = v18 & 0xFDFFFFFF;
  }
  return 0LL;
}
