/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 * Callers:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SAXJK@Z
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SAXPEBG@Z
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SAXJ@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ
 *     ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z
 * Callees:
 *     _vsnwprintf
 *     memset_0
 *     StringExHandleOtherFlagsW
 */

__int64 StringCchPrintfExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        wchar_t *Format,
        ...)
{
  wchar_t *v6; // rax
  int v10; // edx
  size_t v11; // rbx
  STRSAFE_LPWSTR v12; // rdi
  const wchar_t *v13; // r8
  unsigned int v14; // r14d
  unsigned __int64 v15; // rbp
  int v16; // eax
  __int64 result; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-58h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, Format);
  v6 = a1;
  v10 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
    {
      v10 = -2147024809;
    }
  }
  else
  {
    if ( a2 - 1 > 0x7FFFFFFE )
    {
      v10 = -2147024809;
    }
    v6 = a1;
  }
  if ( v10 >= 0 )
  {
    v11 = a2;
    v12 = v6;
    pcchRemaining[0] = a2;
    ppszDestEnd = v6;
    if ( (dwFlags & 0x100) != 0 )
    {
      v13 = &Buffer;
      if ( Format )
      {
        v13 = Format;
      }
      v6 = a1;
    }
    else
    {
      v13 = Format;
    }
    v14 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v14 = -2147024809;
      if ( a2 )
      {
        *v6 = 0;
      }
    }
    else if ( a2 )
    {
      v15 = a2 - 1;
      v16 = vsnwprintf(v6, a2 - 1, v13, Args);
      if ( v16 >= 0 && v16 <= v15 )
      {
        if ( v16 == v15 )
        {
          v12 = &a1[v15];
          *v12 = 0;
          v11 = 1LL;
        }
        else
        {
          v11 = a2 - v16;
          v12 = &a1[v16];
        }
        if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        {
          memset_0(v12 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
        }
        goto LABEL_15;
      }
      v6 = a1;
      v11 = 1LL;
      v14 = -2147024774;
      pcchRemaining[0] = 1LL;
      v12 = &a1[v15];
      *v12 = 0;
      ppszDestEnd = v12;
    }
    else
    {
      if ( !*v13 )
      {
LABEL_15:
        if ( a3 )
        {
          *a3 = v12;
        }
        result = v14;
        if ( a4 )
        {
          *a4 = v11;
        }
        return result;
      }
      v14 = -2147024774;
      if ( !v6 )
      {
        v14 = -2147024809;
      }
    }
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW(v6, 2 * a2, (size_t)v13, &ppszDestEnd, pcchRemaining, dwFlags);
      v12 = ppszDestEnd;
      v11 = pcchRemaining[0];
    }
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
    {
      return v14;
    }
    goto LABEL_15;
  }
  if ( a2 )
  {
    *v6 = 0;
  }
  return (unsigned int)v10;
}
