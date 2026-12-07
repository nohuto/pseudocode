/*
 * XREFs of NtUserSetWindowCompositionAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ?_DwmAsyncClearTaggedWindowRect@@YAJPEBUtagWND@@@Z
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_DwmAsyncSetTaggedWindowRect@@YAJPEBUtagWND@@PEBUtagRECT@@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?SetWindowCompositionAccentPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionAllowNCPaint@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionDarkModeColors@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionDisallowPeek@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionExcludedFromDDA@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionExcludeFromLivePreview@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionForceActiveWindowAppearance@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionForceIconicSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionFreezeSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionHasIconicBitmap@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionHolographic@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNCRenderingExiled@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNCRenderPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNonClientRTLLayout@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionPassiveUpdateMode@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionSystemBackdropType@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionTransitions@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionVisualOwner@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowDisableMoveSizeFeedback@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowMaximizeAnimation@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowMinimizeAnimation@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     IsTopLevelOrLayeredChildWindow
 *     memmove
 *     UserSetLastError
 *     ValidateHwndIAMComponetUIAware
 *     WPP_RECORDER_AND_TRACE_SF_sdq
 */

__int64 __fastcall NtUserSetWindowCompositionAttribute(__int64 a1, __m128i *a2)
{
  NTSTATUS v3; // ebx
  __int64 CurrentProcessWow64Process; // rax
  volatile void *v5; // xmm0_8
  int v6; // r14d
  size_t v7; // r8
  __int64 v8; // rsi
  char v9; // r12
  __int64 v10; // rax
  __int64 v11; // rdx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagWND *v15; // rdi
  __int64 DesktopWindow; // rax
  bool v17; // sf
  ULONG v18; // eax
  NTSTATUS active; // eax
  unsigned int v21; // r15d
  int v22; // eax
  const struct tagWND *v23; // rcx
  struct tagWND *Host; // rax
  int v25; // eax
  int v26; // [rsp+20h] [rbp-E8h]
  int v27; // [rsp+28h] [rbp-E0h]
  int v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+38h] [rbp-D0h]
  int v30; // [rsp+40h] [rbp-C8h]
  struct tagRECT v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h]
  int v33; // [rsp+78h] [rbp-90h]
  __m128i v34; // [rsp+90h] [rbp-78h]
  SIZE_T v35; // [rsp+A0h] [rbp-68h]
  __m128i v36; // [rsp+A8h] [rbp-60h]
  __m128i v37; // [rsp+B8h] [rbp-50h]
  SIZE_T Length; // [rsp+C8h] [rbp-40h]

  v3 = STATUS_INVALID_PARAMETER;
  v33 = -1073741811;
  v34 = 0LL;
  v35 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( &a2[1].m128i_u64[1] < (unsigned __int64 *)a2 || (unsigned __int64)&a2[1].m128i_u64[1] > MmUserProbeAddress )
  {
    a2 = (__m128i *)MmUserProbeAddress;
  }
  v36 = *a2;
  v37 = v36;
  Length = a2[1].m128i_u64[0];
  v34 = v36;
  v35 = Length;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  v5 = (volatile void *)_mm_srli_si128(v36, 8).m128i_u64[0];
  ProbeForRead(v5, (unsigned int)Length, CurrentProcessWow64Process != 0 ? 1 : 4);
  v6 = v36.m128i_i32[0];
  if ( (unsigned int)(v36.m128i_i32[0] - 1) <= 0x1F )
  {
    v7 = qword_1C031CAD8[2 * v37.m128i_i32[0]];
    if ( (unsigned int)Length >= v7 )
    {
      memmove(&v31, (const void *)v5, v7);
      v8 = 0LL;
      v3 = 0;
      v33 = 0;
      goto LABEL_9;
    }
    v3 = STATUS_BUFFER_TOO_SMALL;
    v33 = -1073741789;
  }
  v8 = 0LL;
LABEL_9:
  if ( v3 < 0 )
  {
LABEL_19:
    v18 = RtlNtStatusToDosError(v3);
    UserSetLastError(v18);
    v17 = v3 < 0;
    goto LABEL_20;
  }
  v9 = 1;
  EnterCrit(1LL, 0LL);
  v10 = ValidateHwndIAMComponetUIAware(a1);
  v15 = (struct tagWND *)v10;
  if ( !v10 )
  {
    goto LABEL_17;
  }
  if ( v6 != 17
    || !(unsigned int)IsTopLevelOrLayeredChildWindow(v10)
    || (v12 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)v15 + 5), *(_DWORD *)(&v12[2].AutoLogAttachToMiniDump + 1) == 15) )
  {
    v11 = 0LL;
    v13 = *((_QWORD *)v15 + 13);
    if ( v13 )
    {
      DesktopWindow = GetDesktopWindow((__int64)v15);
      if ( v13 == DesktopWindow )
      {
        v11 = 1LL;
      }
    }
    if ( (_DWORD)v11 || v6 == 20 && (unsigned int)IsTopLevelOrLayeredChildWindow((__int64)v15) )
    {
      if ( v6 <= 16 )
      {
        if ( v6 == 16 )
        {
          active = SetWindowCompositionDisallowPeek(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
          goto LABEL_28;
        }
        if ( v6 <= 8 )
        {
          if ( v6 != 8 && v6 != 1 )
          {
            switch ( v6 )
            {
              case 2:
                active = SetWindowCompositionNCRenderPolicy(
                           v15,
                           (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
                goto LABEL_28;
              case 3:
                active = SetWindowCompositionTransitions(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
                goto LABEL_28;
              case 4:
                active = SetWindowCompositionAllowNCPaint(
                           v15,
                           (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
                goto LABEL_28;
            }
            if ( v6 != 5 )
            {
              if ( v6 == 6 )
              {
                active = SetWindowCompositionNonClientRTLLayout(
                           v15,
                           (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
                goto LABEL_28;
              }
              if ( v6 == 7 )
              {
                active = SetWindowCompositionForceIconicSWR(
                           v15,
                           (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
                goto LABEL_28;
              }
            }
          }
          goto LABEL_100;
        }
        if ( v6 != 9 )
        {
          if ( v6 == 10 )
          {
            active = _DwmAsyncSetCompositionAttribute((__int64 *)v15, 10, (__int128 *)&v31.left);
            goto LABEL_28;
          }
          if ( v6 == 11 )
          {
            active = SetWindowCompositionNCRenderingExiled(
                       v15,
                       (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          }
          if ( v6 != 12 )
          {
            if ( v6 == 13 )
            {
              active = SetWindowCompositionExcludeFromLivePreview(
                         v15,
                         (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
              goto LABEL_28;
            }
            if ( v6 == 15 )
            {
              active = SetWindowCompositionForceActiveWindowAppearance(
                         v15,
                         (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
              goto LABEL_28;
            }
          }
          goto LABEL_100;
        }
LABEL_54:
        active = SetWindowCompositionHasIconicBitmap(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
        goto LABEL_28;
      }
      if ( v6 > 26 )
      {
        switch ( v6 )
        {
          case 27:
            active = SetWindowMinimizeAnimation(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 28:
            active = SetWindowMaximizeAnimation(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 29:
            active = SetWindowDisableMoveSizeFeedback(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 30:
            active = SetWindowCompositionSystemBackdropType(
                       v15,
                       (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 31:
            active = _DwmAsyncSetTaggedWindowRect(v15, &v31);
            goto LABEL_28;
          case 32:
            active = _DwmAsyncClearTaggedWindowRect(v15);
            goto LABEL_28;
        }
        goto LABEL_100;
      }
      if ( v6 == 26 )
      {
        active = SetWindowCompositionDarkModeColors(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
        goto LABEL_28;
      }
      if ( v6 != 18 )
      {
        switch ( v6 )
        {
          case 19:
            active = SetWindowCompositionAccentPolicy(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 20:
            SetWindowCompositionFreezeSWR(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_54;
          case 22:
            active = SetWindowCompositionVisualOwner(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 23:
            LOBYTE(v25) = IAMThreadAccessGranted(gptiCurrent);
            if ( v25 )
            {
              active = SetWindowCompositionHolographic(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
              goto LABEL_28;
            }
            v3 = STATUS_ACCESS_DENIED;
            goto LABEL_18;
          case 24:
            active = SetWindowCompositionExcludedFromDDA(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
          case 25:
            active = SetWindowCompositionPassiveUpdateMode(
                       v15,
                       (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31);
            goto LABEL_28;
        }
      }
LABEL_100:
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v11 = (__int64)&WPP_RECORDER_INITIALIZED;
      LOBYTE(v13) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_sdq(WPP_GLOBAL_Control->Logger, v9, v13, v14, v26, v27, v28, v29, v30);
      }
      goto LABEL_79;
    }
LABEL_17:
    v3 = STATUS_INVALID_HANDLE;
    goto LABEL_18;
  }
  v21 = 0;
  LOBYTE(v22) = IAMThreadAccessGranted(gptiCurrent);
  if ( v22 )
  {
    v21 = 2;
  }
  else
  {
    v12 = *(WPP_TRACE_CONTROL_BLOCK **)(gptiCurrent + 432LL);
    if ( *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)v15 + 2) + 432LL) == v12
      && ((v12[10].Logger & 0x30) != 0x10 || !IsTopLevelWindow((__int64)v15))
      || (unsigned int)CoreWindowProp::IsComponent(v15)
      && (Host = CoreWindowProp::GetHost(v15)) != 0LL
      && (v12 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)Host + 2),
          v12[5].RegistryPath == *(PUNICODE_STRING *)(gptiCurrent + 432LL)) )
    {
      v21 = 1;
    }
    else
    {
      v3 = STATUS_ACCESS_DENIED;
    }
  }
  if ( v3 >= 0 )
  {
    if ( !v31.left )
    {
      v23 = (const struct tagWND *)*((_QWORD *)v15 + 15);
      if ( v23 )
      {
        if ( ((unsigned int)GetWindowCloakState(v23) & v21) != 0 )
        {
LABEL_79:
          v3 = STATUS_INVALID_PARAMETER;
          goto LABEL_18;
        }
      }
    }
    active = zzzSetWindowCompositionCloak(v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v31, v21);
LABEL_28:
    v3 = active;
  }
LABEL_18:
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  v17 = v3 < 0;
  if ( v3 < 0 )
  {
    goto LABEL_19;
  }
LABEL_20:
  LOBYTE(v8) = !v17;
  return v8;
}
