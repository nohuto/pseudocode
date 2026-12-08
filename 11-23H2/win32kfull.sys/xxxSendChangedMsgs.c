/*
 * XREFs of ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEAUtagWND@@@Z
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     _anonymous_namespace_::EligibleWindow
 *     _anonymous_namespace_::WindowSizingUpdate
 *     CalcWindowFullScreen
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostIAMShellHookMessage
 *     ShouldHaveShadow
 *     xxxAddShadow
 *     xxxNotifyMonitorChanged
 *     xxxRemoveShadow
 *     xxxSendTransformableMessageTimeout
 *     xxxUpdateShadowZorder
 *     xxxWindowEvent
 *     zzzMoveShadow
 */

void __fastcall xxxSendChangedMsgs(struct tagSMWP *a1)
{
  int v1; // r15d
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 *v6; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rbx
  struct tagSHADOW *j; // rax
  int v13; // r14d
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  struct tagWND **Shadow; // rax
  struct tagRECT v20; // xmm0
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int16 v23; // cx
  struct tagRECT v24; // [rsp+50h] [rbp-68h] BYREF
  __int128 i; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]
  unsigned __int64 v27; // [rsp+C8h] [rbp+10h] BYREF

  v1 = *((_DWORD *)a1 + 7) - 1;
  v2 = *((_QWORD *)a1 + 5);
  v26 = 0LL;
  for ( i = 0LL; v1 >= 0; --v1 )
  {
    v4 = *(_QWORD *)v2;
    if ( *(_QWORD *)v2 )
    {
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v4 < *(_QWORD *)(gpsi + 8LL)
        && ((v5 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v4,
             v6 = (__int64 *)HMPkheFromPhe(v5),
             LOWORD(v4) = WORD1(v4) & 0x7FFF,
             (WORD1(v4) & 0x7FFF) == *(_WORD *)(v5 + 26))
         || (_WORD)v4 == 0x7FFF
         || !(_WORD)v4 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v5 + 25) & 1) == 0
        && *(_BYTE *)(v5 + 24) == 1
        && (v7 = *v6) != 0 )
      {
        v8 = *(_QWORD *)(v2 + 8);
        if ( v8 < 2 || v8 == -2LL || v8 == -1LL || HMValidateHandleNoSecure(v8, 1) )
        {
          v9 = *(_DWORD *)(v2 + 32);
          if ( (v9 & 0x40000) != 0 || (*(_DWORD *)(v2 + 32) & 0x18E7) == 0x1807 )
          {
            if ( (v9 & 0x10000) != 0 && (*(_DWORD *)(v7 + 320) & 0x200) != 0 )
            {
              PostIAMShellHookMessage(0x1Fu, *(_QWORD *)v2);
            }
          }
          else
          {
            ThreadLockAlways(v7, (__int64)&i);
            if ( (*(_DWORD *)(v2 + 32) & 0x80u) != 0 )
            {
              xxxRemoveShadow(v7);
            }
            v10 = *(_DWORD *)(v2 + 32);
            if ( (v10 & 0x40) != 0 )
            {
              if ( (unsigned int)ShouldHaveShadow((_QWORD *)v7) )
              {
                xxxAddShadow((struct tagWND *)v7);
              }
              v11 = v7;
            }
            else
            {
              v11 = v7;
              if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0x10) != 0 )
              {
                for ( j = gpshadowFirst; j; j = (struct tagSHADOW *)*((_QWORD *)j + 2) )
                {
                  if ( *(_QWORD *)j == v7 )
                  {
                    if ( (v10 & 0x21) == 1 )
                    {
                      if ( (v10 & 2) == 0 )
                      {
                        zzzMoveShadow((struct tagWND *)v7);
                      }
                    }
                    else
                    {
                      Shadow = (struct tagWND **)FindShadow((struct tagWND *)v7);
                      if ( Shadow )
                      {
                        zzzApplyShadow(*Shadow, Shadow[1]);
                      }
                    }
                    if ( (*(_DWORD *)(v2 + 32) & 4) == 0 )
                    {
                      xxxUpdateShadowZorder((struct tagWND *)v7);
                    }
                    break;
                  }
                }
              }
            }
            v13 = *(_DWORD *)(v2 + 32) & 0x9820;
            if ( (unsigned int)IsWindowDesktopComposed(v11) && v13 != 6144 )
            {
              DwmChildRectChange((struct tagWND *)v11);
              DirtyVisRgnTrackers(v11);
            }
            if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) == 0 || gptiCurrent == *(_QWORD *)(v11 + 16) )
            {
              _InterlockedIncrement(&glSendMessage);
              xxxSendTransformableMessageTimeout((unsigned __int64 *)v11, 0x47u, 0LL, (__int128 *)v2, 0, 0, 0LL, 1, 0);
            }
            else
            {
              if ( !tagQ::IsSingleThreadAttached(*(tagQ **)(gptiCurrent + 440LL)) )
              {
                goto LABEL_51;
              }
              v18 = *(_QWORD *)(gptiCurrent + 1448LL);
              if ( !v18 )
              {
                goto LABEL_51;
              }
              if ( *(_QWORD *)(v18 + 16) == gptiCurrent )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 424);
              }
              if ( *(_QWORD *)(*(_QWORD *)(gptiCurrent + 1448LL) + 16LL) != *(_QWORD *)(v11 + 16) )
              {
LABEL_51:
                v27 = 0LL;
                xxxSendTransformableMessageTimeout(
                  (unsigned __int64 *)v11,
                  0x47u,
                  0LL,
                  (__int128 *)v2,
                  2u,
                  0x64u,
                  &v27,
                  1,
                  0);
              }
            }
            if ( (*(_DWORD *)(v2 + 156) & 0x40) != 0 )
            {
              if ( (*(_DWORD *)(v2 + 32) & 0x80000) != 0 )
              {
                v20 = *(struct tagRECT *)(*(_QWORD *)(v11 + 40) + 88LL);
              }
              else
              {
                v20 = *(struct tagRECT *)(v2 + 136);
              }
              v21 = *(_QWORD *)(v2 + 128);
              v24 = v20;
              v22 = ValidateHmonitorNoRip(v21);
              if ( v22 )
              {
                v23 = *(_WORD *)(*(_QWORD *)(v22 + 40) + 60LL);
              }
              else
              {
                v23 = 0;
              }
              xxxNotifyMonitorChanged((struct tagWND *)v11, &v24, *(struct tagBWL **)(v2 + 160), v23);
            }
            if ( (*(_DWORD *)(v2 + 32) & 0x10000) != 0 && (*(_DWORD *)(v11 + 320) & 0x200) != 0 )
            {
              PostIAMShellHookMessage(0x1Fu, *(_QWORD *)v2);
            }
            if ( (*(_DWORD *)(v2 + 32) & 0x80u) != 0 )
            {
              NotifyShell::CuratedWindowHidden(v11);
            }
            if ( (*(_DWORD *)(v2 + 32) & 0x1100C0) == 0
              && (*(_DWORD *)(v2 + 32) & 3) != 3
              && (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 31LL) & 0x10) != 0
              && !(unsigned int)GetWindowCloakState((const struct tagWND *)v11) )
            {
              v14 = *(_QWORD *)(v11 + 24);
              if ( *(_QWORD *)(v14 + 328)
                && (*(_DWORD *)(v14 + 336) & 0x10) != 0
                && anonymous_namespace_::EligibleWindow((struct tagWND *)v11, 1) )
              {
                NotifyShell::TrackedWindowPosChanged((NotifyShell *)v11, 0LL);
              }
              if ( IsShellParticipatesInSizing((struct tagWND *)v11) )
              {
                anonymous_namespace_::WindowSizingUpdate((const struct tagWND *)v11);
              }
            }
            CalcWindowFullScreen((struct tagWND *)v11);
            if ( v13 != 6144 )
            {
              xxxWindowEvent(0x800Bu, (struct tagWND *)v11, 0, 0, 1);
            }
            ThreadUnlock1(v16, v15, v17);
          }
          goto LABEL_39;
        }
      }
      else
      {
        *(_DWORD *)(v2 + 32) = 6159;
      }
      *(_QWORD *)v2 = 0LL;
    }
LABEL_39:
    v2 += 168LL;
  }
  if ( (*gpsi & 4) != 0 )
  {
    xxxImeWindowPosChanged(a1);
  }
}
