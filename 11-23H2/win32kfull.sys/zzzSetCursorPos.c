/*
 * XREFs of ?zzzSetCursorPos@@YA_NHH@Z
 * Callers:
 *     NtUserSetCursorPos
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     CheckWinstaAttributeAccess
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall zzzSetCursorPos(unsigned int a1, unsigned int a2)
{
  struct tagTHREADINFO *CurrentLogicalCursorThread; // rdi
  __int64 *v5; // rbx
  __int64 v6; // r9
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // si
  char v9; // r8
  USHORT v10; // dx
  __int64 v11; // rcx
  char v13; // dl
  __m128i v14; // xmm6
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 y_low; // rcx
  int v23; // edi
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // [rsp+20h] [rbp-48h]

  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread();
  v5 = (__int64 *)((char *)CurrentLogicalCursorThread + 432);
  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) && !(unsigned int)IsImmersiveAppRestricted(*v5) )
  {
    v7 = WPP_GLOBAL_Control;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v8 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v10 = 10;
LABEL_29:
    WPP_RECORDER_AND_TRACE_SF_(
      v7->Logger,
      v8,
      v9,
      v6,
      2u,
      0x14u,
      v10,
      (LPGUID)&WPP_c345be666f5a338b71ce3a34d6331dc9_Traceguids);
    return 0;
  }
  v11 = *((_QWORD *)CurrentLogicalCursorThread + 58);
  if ( v11 && v11 != grpdeskRitInput )
  {
    v7 = WPP_GLOBAL_Control;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v8 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v10 = 11;
    goto LABEL_29;
  }
  v8 = 1;
  if ( !(unsigned int)IsGpqForegroundAccessibleExplicit(
                        1,
                        CurrentLogicalCursorThread,
                        *(_QWORD *)(*v5 + 896),
                        *(_DWORD *)(*v5 + 12) & 0x80000000) )
  {
    LODWORD(v46) = 1;
    EtwTraceUIPIInputError(
      (__int64)CurrentLogicalCursorThread,
      0LL,
      gpqForeground,
      *(_QWORD *)(gpqForeground + 432LL),
      v46);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v8 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v10 = 12;
    goto LABEL_29;
  }
  if ( (unsigned __int8)IsSpatialDelegationEnabledForThread(gptiCurrent) )
  {
    SaveCursorPosition(__SPAIR64__(a2, a1));
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        13LL,
        2u,
        0x14u,
        0xDu,
        (LPGUID)&WPP_c345be666f5a338b71ce3a34d6331dc9_Traceguids);
    }
  }
  else
  {
    zzzInternalSetCursorPos(a1, a2, 1, 0);
    v14 = *(__m128i *)(*gpDispInfo + 24LL);
    v17 = SGDGetUserSessionState((unsigned __int16)gptCursorAsync, v15, v16) + 14376;
    v21 = 3LL * *(unsigned int *)(SGDGetUserSessionState(v19, v18, v20) + 14372);
    *(_DWORD *)(v17 + 8 * v21) = (unsigned __int16)gptCursorAsync | ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v14, 8))
                                                                                      - _mm_cvtsi128_si32(v14)
                                                                                      - 1) << 16);
    y_low = LOWORD(gptCursorAsync->y);
    v23 = y_low | ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v14, 12))
                                    - _mm_cvtsi128_si32(_mm_srli_si128(v14, 4))
                                    - 1) << 16);
    v25 = SGDGetUserSessionState(y_low, v21, v24) + 14376;
    v29 = 3LL * *(unsigned int *)(SGDGetUserSessionState(v27, v26, v28) + 14372);
    *(_DWORD *)(v25 + 8 * v29 + 4) = v23;
    v31 = SGDGetUserSessionState(0xFFFFF78000000004uLL, v29, v30) + 14376;
    v35 = *(unsigned int *)(SGDGetUserSessionState(v33, v32, v34) + 14372);
    *(_DWORD *)(v31 + 24 * v35 + 8) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v37 = SGDGetUserSessionState(v35, 3 * v35, v36) + 14376;
    v41 = *(unsigned int *)(SGDGetUserSessionState(v39, v38, v40) + 14372);
    *(_QWORD *)(v37 + 24 * v41 + 16) = 0LL;
    LODWORD(v37) = ((unsigned __int8)*(_DWORD *)(SGDGetUserSessionState(v41, 3 * v41, v42) + 14372) + 1) & 0x3F;
    *(_DWORD *)(SGDGetUserSessionState(v44, v43, v45) + 14372) = v37;
  }
  return 1;
}
