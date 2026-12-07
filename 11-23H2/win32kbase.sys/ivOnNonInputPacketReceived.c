/*
 * XREFs of ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UnpackMouseSettings
 *     UnpackPenSettings
 *     UnpackTouchpadSettings
 *     UserSessionSwitchLeaveCrit
 */

char __fastcall ivOnNonInputPacketReceived(const void *a1, __int64 a2, int a3, struct tagRECT *a4)
{
  int v5; // r8d
  int v6; // r8d
  struct tagTHREADINFO *v7; // rax
  const struct _IVForegroundPacket *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rdi
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rax
  __int64 *v21; // rdi

  v5 = a3 - 9;
  if ( !v5 )
  {
    v15 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v15;
    if ( v15 )
    {
      *((_DWORD *)v15 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17, v16, v18);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process
          && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v21 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v20 = *v21;
            v21[2] = 0LL;
            if ( !*(_DWORD *)(v20 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v21);
          }
        }
      }
    }
    UnpackTouchpadSettings(a4);
    UnpackMouseSettings(&a4->left);
    UnpackPenSettings(a4);
    goto LABEL_29;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v7;
    if ( v7 )
    {
      *((_DWORD *)v7 + 389) = 1;
      v11 = PsGetCurrentProcessWin32Process(v9, v8, v10);
      if ( v11 )
      {
        if ( *(_QWORD *)v11
          && (*(_DWORD *)(v11 + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v13 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v12 = *v13;
            v13[2] = 0LL;
            if ( !*(_DWORD *)(v12 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v13);
          }
        }
      }
    }
    IVForegroundSync::ivReceiveForegroundUpdate((IVForegroundSync *)a4, v8, v10);
LABEL_29:
    UserSessionSwitchLeaveCrit(v14);
    return 1;
  }
  if ( v6 == 1 )
  {
    CContentRects::SetContentRects(a4[4].left, a4);
  }
  return 1;
}
