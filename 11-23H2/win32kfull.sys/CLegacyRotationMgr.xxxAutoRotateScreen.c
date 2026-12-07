/*
 * XREFs of ?xxxAutoRotateScreen@CLegacyRotationMgr@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AutoRotationUpdateRegistry@CLegacyRotationMgr@@UEAAXXZ
 *     ?GetDockedOrientationValue@CLegacyRotationMgr@@AEAAKPEAK@Z
 *     ?IsOrientationWithinPreferences@CLegacyRotationMgr@@AEAAHK@Z
 *     ?QueryAutoRotationState@CLegacyRotationMgr@@UEAA?AW4tagAR_STATE@@XZ
 *     ?TraceLoggingScreenOrientationArStateChangeEvent@@YAXKW4arInitiatedBy@@W4tagAR_STATE@@@Z
 *     ?TraceLoggingScreenOrientationChangeEvent@@YAXKW4arInitiatedBy@@HW4arFailureReason@@@Z
 *     ?xxxRotateScreen@CLegacyRotationMgr@@AEAAJKHPEAH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CLegacyRotationMgr::xxxAutoRotateScreen(CLegacyRotationMgr *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  enum tagAR_STATE AutoRotationState; // eax
  unsigned int *v10; // rdx
  CLegacyRotationMgr *v11; // rcx
  enum tagAR_STATE v12; // edi
  CLegacyRotationMgr *v13; // rcx
  unsigned int v14; // edi
  int v15; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  if ( !gbIgnoreStressedOutStuff && !dword_1C036061C )
  {
    v15 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1263);
  }
  if ( *(_DWORD *)(SGDGetUserSessionState(this, a2, a3) + 3088) != 1
    && *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 3088) != 2 )
  {
    return 0xFFFFFFFFLL;
  }
  gAutoRotationInfo = v3;
  dword_1C0360638 = 1;
  AutoRotationState = CLegacyRotationMgr::QueryAutoRotationState(this);
  v12 = AutoRotationState;
  if ( AutoRotationState
    && (((AutoRotationState - 64) & 0xFFFFFF3F) != 0
     || AutoRotationState == 256
     || v3 != (unsigned int)CLegacyRotationMgr::GetDockedOrientationValue(this, v10)) )
  {
    TraceLoggingScreenOrientationArStateChangeEvent(v3, (int)v10, (unsigned int)v12);
    return 3221225506LL;
  }
  if ( (unsigned int)CLegacyRotationMgr::IsOrientationWithinPreferences(v11, v3) )
  {
    v15 = 0;
    v14 = CLegacyRotationMgr::xxxRotateScreen(v13, v3, 1u, &v15);
    if ( v15 )
    {
      TraceLoggingScreenOrientationChangeEvent(v3, 0LL, 0LL, 1001LL);
    }
    else
    {
      CInputGlobals::UpdateLastInputTime(
        gpInputGlobals,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        16LL);
    }
    if ( v14 )
    {
      return v14;
    }
  }
  else
  {
    TraceLoggingScreenOrientationChangeEvent(v3, 0LL, 0LL, 1002LL);
    v14 = 0;
  }
  CLegacyRotationMgr::AutoRotationUpdateRegistry(this);
  return v14;
}
