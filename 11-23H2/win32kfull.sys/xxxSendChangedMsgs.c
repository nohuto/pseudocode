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

void __fastcall xxxSendChangedMsgs(struct tagSMWP *a1, __int64 a2)
{
  int v2; // r15d
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  int v10; // ecx
  int v11; // edx
  ULONG_PTR v12; // rbx
  struct tagSHADOW *j; // rax
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  struct tagWND **Shadow; // rax
  struct tagRECT v21; // xmm0
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  struct tagRECT v25; // [rsp+50h] [rbp-68h] BYREF
  __int128 i; // [rsp+60h] [rbp-58h] BYREF
  __int64 v27; // [rsp+70h] [rbp-48h]
  __int64 v28; // [rsp+C8h] [rbp+10h] BYREF

  v2 = *((_DWORD *)a1 + 7) - 1;
  v3 = *((_QWORD *)a1 + 5);
  v27 = 0LL;
  for ( i = 0LL; v2 >= 0; --v2 )
  {
    v5 = *(_QWORD *)v3;
    if ( *(_QWORD *)v3 )
    {
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      a2 = (unsigned __int16)v5;
      if ( (unsigned __int64)(unsigned __int16)v5 < *(_QWORD *)(gpsi + 8LL)
        && ((v6 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v5,
             v7 = (__int64 *)HMPkheFromPhe(v6),
             LOWORD(v5) = WORD1(v5) & 0x7FFF,
             (WORD1(v5) & 0x7FFF) == *(_WORD *)(v6 + 26))
         || (_WORD)v5 == 0x7FFF
         || !(_WORD)v5 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v6 + 25) & 1) == 0
        && *(_BYTE *)(v6 + 24) == 1
        && (v8 = *v7) != 0 )
      {
        v9 = *(_QWORD *)(v3 + 8);
        if ( v9 < 2 || v9 == -2LL || v9 == -1LL || HMValidateHandleNoSecure(v9, 1) )
        {
          v10 = *(_DWORD *)(v3 + 32);
          if ( (v10 & 0x40000) != 0 || (*(_DWORD *)(v3 + 32) & 0x18E7) == 0x1807 )
          {
            if ( (v10 & 0x10000) != 0 && (*(_DWORD *)(v8 + 320) & 0x200) != 0 )
            {
              PostIAMShellHookMessage(0x1Fu, *(_QWORD *)v3);
            }
          }
          else
          {
            ThreadLockAlways(v8, (__int64)&i);
            if ( (*(_DWORD *)(v3 + 32) & 0x80u) != 0 )
            {
              xxxRemoveShadow(v8);
            }
            v11 = *(_DWORD *)(v3 + 32);
            if ( (v11 & 0x40) != 0 )
            {
              if ( (unsigned int)ShouldHaveShadow((_QWORD *)v8) )
              {
                xxxAddShadow((struct tagWND *)v8);
              }
              v12 = v8;
            }
            else
            {
              v12 = v8;
              if ( (*(_BYTE *)(*(_QWORD *)(v8 + 40) + 31LL) & 0x10) != 0 )
              {
                for ( j = gpshadowFirst; j; j = (struct tagSHADOW *)*((_QWORD *)j + 2) )
                {
                  if ( *(_QWORD *)j == v8 )
                  {
                    if ( (v11 & 0x21) == 1 )
                    {
                      if ( (v11 & 2) == 0 )
                      {
                        zzzMoveShadow((struct tagWND *)v8);
                      }
                    }
                    else
                    {
                      Shadow = (struct tagWND **)FindShadow((struct tagWND *)v8);
                      if ( Shadow )
                      {
                        zzzApplyShadow(*Shadow, Shadow[1]);
                      }
                    }
                    if ( (*(_DWORD *)(v3 + 32) & 4) == 0 )
                    {
                      xxxUpdateShadowZorder((struct tagWND *)v8);
                    }
                    break;
                  }
                }
              }
            }
            v14 = *(_DWORD *)(v3 + 32) & 0x9820;
            if ( (unsigned int)IsWindowDesktopComposed(v12) && v14 != 6144 )
            {
              DwmChildRectChange((struct tagWND *)v12);
              DirtyVisRgnTrackers(v12);
            }
            if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) == 0 || gptiCurrent == *(_QWORD *)(v12 + 16) )
            {
              _InterlockedIncrement(&glSendMessage);
              xxxSendTransformableMessageTimeout(v12, 0, 0, 0LL, 1, 0);
            }
            else
            {
              if ( !tagQ::IsSingleThreadAttached(*(tagQ **)(gptiCurrent + 440LL)) )
              {
                goto LABEL_51;
              }
              v19 = *(_QWORD *)(gptiCurrent + 1448LL);
              if ( !v19 )
              {
                goto LABEL_51;
              }
              if ( *(_QWORD *)(v19 + 16) == gptiCurrent )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 424);
              }
              if ( *(_QWORD *)(*(_QWORD *)(gptiCurrent + 1448LL) + 16LL) != *(_QWORD *)(v12 + 16) )
              {
LABEL_51:
                v28 = 0LL;
                xxxSendTransformableMessageTimeout(v12, 2, 100, (__int64)&v28, 1, 0);
              }
            }
            if ( (*(_DWORD *)(v3 + 156) & 0x40) != 0 )
            {
              if ( (*(_DWORD *)(v3 + 32) & 0x80000) != 0 )
              {
                v21 = *(struct tagRECT *)(*(_QWORD *)(v12 + 40) + 88LL);
              }
              else
              {
                v21 = *(struct tagRECT *)(v3 + 136);
              }
              v22 = *(_QWORD *)(v3 + 128);
              v25 = v21;
              v23 = ValidateHmonitorNoRip(v22);
              if ( v23 )
              {
                v24 = *(_WORD *)(*(_QWORD *)(v23 + 40) + 60LL);
              }
              else
              {
                v24 = 0;
              }
              xxxNotifyMonitorChanged((struct tagWND *)v12, &v25, *(struct tagBWL **)(v3 + 160), v24);
            }
            if ( (*(_DWORD *)(v3 + 32) & 0x10000) != 0 && (*(_DWORD *)(v12 + 320) & 0x200) != 0 )
            {
              PostIAMShellHookMessage(0x1Fu, *(_QWORD *)v3);
            }
            if ( (*(_DWORD *)(v3 + 32) & 0x80u) != 0 )
            {
              NotifyShell::CuratedWindowHidden(v12);
            }
            if ( (*(_DWORD *)(v3 + 32) & 0x1100C0) == 0
              && (*(_DWORD *)(v3 + 32) & 3) != 3
              && (*(_BYTE *)(*(_QWORD *)(v12 + 40) + 31LL) & 0x10) != 0
              && !(unsigned int)GetWindowCloakState((const struct tagWND *)v12) )
            {
              v15 = *(_QWORD *)(v12 + 24);
              if ( *(_QWORD *)(v15 + 328)
                && (*(_DWORD *)(v15 + 336) & 0x10) != 0
                && anonymous_namespace_::EligibleWindow((struct tagWND *)v12, 1) )
              {
                NotifyShell::TrackedWindowPosChanged((NotifyShell *)v12, 0LL);
              }
              if ( IsShellParticipatesInSizing((struct tagWND *)v12) )
              {
                anonymous_namespace_::WindowSizingUpdate((const struct tagWND *)v12);
              }
            }
            CalcWindowFullScreen((struct tagWND *)v12);
            if ( v14 != 6144 )
            {
              xxxWindowEvent(0x800Bu, (struct tagWND *)v12, 0, 0, 1);
            }
            ThreadUnlock1(v17, v16, v18);
          }
          goto LABEL_39;
        }
      }
      else
      {
        *(_DWORD *)(v3 + 32) = 6159;
      }
      *(_QWORD *)v3 = 0LL;
    }
LABEL_39:
    v3 += 168LL;
  }
  if ( (*gpsi & 4) != 0 )
  {
    xxxImeWindowPosChanged(a1, a2);
  }
}
