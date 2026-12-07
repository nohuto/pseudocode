/*
 * XREFs of BuildHwndList
 * Callers:
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YAXPEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxProcessRecalcForThread@DesktopRecalc@@YAXXZ
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     NtUserBuildHwndList
 *     UpdateMonitorForWindowAndChildren
 *     xxxArrangeIconicWindows
 *     xxxBroadcastMessageEx
 *     xxxClientShutdown
 *     xxxDWP_UpdateUIState
 *     xxxForceWindowToDpiForTest
 *     xxxInternalEnumWindow
 *     xxxMetricsRecalc
 *     xxxRealDefWindowProc
 *     xxxShowOwnedWindows
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?EligibleWindow@ShellWindowManagement@@YA_NPEBUtagWND@@@Z
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?InternalRebuildHwndListForIMEClass@@YAPEAUtagBWL@@PEAU1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

// write access to const memory has been detected, the output may be wrong!
struct tagBWL *__fastcall BuildHwndList(ShellWindowManagement *this, const struct tagWND *a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  char v7; // bp
  ShellWindowManagement *v8; // rdi
  struct tagBWL *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  _QWORD *v16; // rax
  PERESOURCE *v18; // rax
  __int64 *ThreadWin32Thread; // rax

  v4 = 0LL;
  v7 = (char)a2;
  v8 = this;
  if ( a4 == 1 && (v9 = pbwlCache) != 0LL )
  {
    pbwlCache = 0LL;
  }
  else
  {
    v10 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v9 = (struct tagBWL *)v10;
    if ( !v10 )
    {
      return 0LL;
    }
    *(_QWORD *)(v10 + 16) = v10 + 280;
  }
  *((_QWORD *)v9 + 3) = a3;
  for ( *((_QWORD *)v9 + 1) = (char *)v9 + 32; v8; v8 = (ShellWindowManagement *)*((_QWORD *)v8 + 11) )
  {
    v11 = *((_QWORD *)v9 + 3);
    if ( (v7 & 0x10) == 0
      || (a2 = (const struct tagWND *)*(unsigned int *)(*((_QWORD *)v8 + 5) + 236LL), (unsigned int)((_DWORD)a2 - 1) <= 1)
      || (_DWORD)a2 == 16 )
    {
      if ( (v7 & 0x20) == 0
        || (a2 = (const struct tagWND *)*((_QWORD *)v8 + 5), (*((_BYTE *)a2 + 31) & 0x11) != 0x10)
        || (*((_BYTE *)a2 + 20) & 0x40) != 0
        || !ShellWindowManagement::EligibleWindow((ShellWindowManagement **)v8, a2) )
      {
        if ( !v11 || v11 == *((_QWORD *)v8 + 2) )
        {
          this = (ShellWindowManagement *)*((_QWORD *)v9 + 1);
          *(_QWORD *)this = *(_QWORD *)v8;
          v12 = *((_QWORD *)v9 + 1) + 8LL;
          *((_QWORD *)v9 + 1) = v12;
          if ( v12 == *((_QWORD *)v9 + 2) )
          {
            v13 = v12 - (_QWORD)v9;
            v14 = UserReAllocPool((__int64)v9, (unsigned int)v13 + 8LL, (unsigned int)v13 + 72LL, 1819767637LL);
            if ( !v14 )
            {
              break;
            }
            v15 = v14 + v13;
            v9 = (struct tagBWL *)v14;
            *(_QWORD *)(v14 + 8) = v15;
            this = (ShellWindowManagement *)(v15 + 64);
            *(_QWORD *)(v14 + 16) = v15 + 64;
          }
        }
      }
    }
    if ( (v7 & 1) != 0 )
    {
      a2 = (const struct tagWND *)*((_QWORD *)v8 + 14);
      if ( a2 )
      {
        v9 = InternalBuildHwndList(v9, a2, 3);
        if ( *((_QWORD *)v9 + 1) >= *((_QWORD *)v9 + 2) )
        {
          break;
        }
      }
    }
    if ( (v7 & 2) == 0 )
    {
      break;
    }
  }
  v16 = (_QWORD *)*((_QWORD *)v9 + 1);
  if ( (unsigned __int64)v16 >= *((_QWORD *)v9 + 2) )
  {
    Win32FreePool(v9);
    return 0LL;
  }
  *v16 = 1LL;
  if ( (v7 & 8) != 0 )
  {
    v9 = InternalRebuildHwndListForIMEClass(v9);
  }
  v18 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(this, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v18) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  *((_QWORD *)v9 + 3) = v4;
  if ( a4 )
  {
    *((_QWORD *)v9 + 3) = gptiCurrent;
    *(_QWORD *)v9 = gpbwlList;
    gpbwlList = v9;
  }
  else
  {
    *(_QWORD *)v9 = 3LL;
  }
  return v9;
}
