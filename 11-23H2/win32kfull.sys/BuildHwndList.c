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
struct tagBWL *__fastcall BuildHwndList(ShellWindowManagement *this, char a2, __int64 a3, int a4)
{
  __int64 v4; // r15
  struct tagBWL *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // edx
  const struct tagWND *v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rsi
  struct tagWND *v18; // rdx
  _QWORD *v19; // rax
  PERESOURCE *v21; // rax
  __int64 *ThreadWin32Thread; // rax

  v4 = 0LL;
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
  for ( *((_QWORD *)v9 + 1) = (char *)v9 + 32; this; this = (ShellWindowManagement *)*((_QWORD *)this + 11) )
  {
    v11 = *((_QWORD *)v9 + 3);
    if ( (a2 & 0x10) == 0
      || (v12 = *(_DWORD *)(*((_QWORD *)this + 5) + 236LL), (unsigned int)(v12 - 1) <= 1)
      || v12 == 16 )
    {
      if ( (a2 & 0x20) == 0
        || (v13 = (const struct tagWND *)*((_QWORD *)this + 5), (*((_BYTE *)v13 + 31) & 0x11) != 0x10)
        || (*((_BYTE *)v13 + 20) & 0x40) != 0
        || !ShellWindowManagement::EligibleWindow((ShellWindowManagement **)this, v13) )
      {
        if ( !v11 || v11 == *((_QWORD *)this + 2) )
        {
          **((_QWORD **)v9 + 1) = *(_QWORD *)this;
          v14 = *((_QWORD *)v9 + 1) + 8LL;
          *((_QWORD *)v9 + 1) = v14;
          if ( v14 == *((_QWORD *)v9 + 2) )
          {
            v15 = v14 - (_QWORD)v9;
            v16 = UserReAllocPool((__int64)v9, (unsigned int)v15 + 8LL, (unsigned int)v15 + 72LL, 1819767637LL);
            if ( !v16 )
            {
              break;
            }
            v17 = v16 + v15;
            v9 = (struct tagBWL *)v16;
            *(_QWORD *)(v16 + 8) = v17;
            *(_QWORD *)(v16 + 16) = v17 + 64;
          }
        }
      }
    }
    if ( (a2 & 1) != 0 )
    {
      v18 = (struct tagWND *)*((_QWORD *)this + 14);
      if ( v18 )
      {
        v9 = InternalBuildHwndList(v9, v18, 3);
        if ( *((_QWORD *)v9 + 1) >= *((_QWORD *)v9 + 2) )
        {
          break;
        }
      }
    }
    if ( (a2 & 2) == 0 )
    {
      break;
    }
  }
  v19 = (_QWORD *)*((_QWORD *)v9 + 1);
  if ( (unsigned __int64)v19 >= *((_QWORD *)v9 + 2) )
  {
    Win32FreePool(v9);
    return 0LL;
  }
  *v19 = 1LL;
  if ( (a2 & 8) != 0 )
  {
    v9 = InternalRebuildHwndListForIMEClass(v9);
  }
  v21 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v21) )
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
