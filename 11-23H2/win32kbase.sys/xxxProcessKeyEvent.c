/*
 * XREFs of xxxProcessKeyEvent
 * Callers:
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     ?SendKeyUpDown@@YAXEE@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ProcessKeyboardInjectedInput
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     Feature_EndInertiaOnKeyPress__private_IsEnabledDeviceUsage
 *     GetActiveHKL
 *     KEOEMProcs
 *     UpdateRawKeyState
 *     xxxKELocaleProcs
 *     xxxKeyEventEx
 */

void __fastcall xxxProcessKeyEvent(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a6)
{
  unsigned int v6; // esi
  unsigned int v8; // r12d
  __int16 ActiveHKL; // ax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int16 v13; // dx
  void *v14; // rbx
  int v15; // edx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rax
  LOGICAL v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbp
  int v28; // edx
  _BYTE *v29; // rcx
  __int64 v30; // rax
  int v31; // ebp
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax

  v6 = a1[2];
  v8 = a3;
  ActiveHKL = GetActiveHKL();
  v11 = *((unsigned __int16 *)a1 + 1);
  if ( (ActiveHKL & 0x3FF) == 0x12 )
  {
    LOWORD(v11) = v11 & 0x9000;
    if ( (_WORD)v11 == 0x8000 && (*a1 == 0xF1 || *a1 == 0xF2) )
    {
      v12 = SGDGetUserSessionState(v11);
      v11 = (unsigned __int64)v6 >> 2;
      if ( ((unsigned __int8)(1 << (2 * (v6 & 3))) & *(_BYTE *)(v11 + v12 + 14056)) == 0 )
      {
        *((_WORD *)a1 + 1) &= ~0x8000u;
        goto LABEL_9;
      }
    }
    v13 = *((_WORD *)a1 + 1) >> 15;
  }
  else
  {
    LOWORD(v11) = (unsigned __int16)v11 >> 15;
    LOBYTE(v13) = v11;
  }
  LOBYTE(v11) = v6;
  UpdateRawKeyState(v11, v13);
LABEL_9:
  if ( (unsigned __int8)(v6 + 96) <= 5u )
  {
    LOBYTE(v6) = (int)(v6 - 160) / 2 + 16;
    LOBYTE(v11) = v6;
    UpdateRawKeyState(v11, *((__int16 *)a1 + 1) < 0);
  }
  v14 = 0LL;
  if ( a5 )
  {
    v15 = -(*(_DWORD *)(a5 + 492) & 1);
  }
  else
  {
    v15 = 0;
  }
  if ( (unsigned __int8)v6 == 173
    || (unsigned __int8)v6 == 174
    || (unsigned __int8)v6 == 175
    || (unsigned __int8)v6 == 176
    || (unsigned __int8)v6 == 177
    || (v16 = (unsigned int)(unsigned __int8)v6 - 178, (unsigned int)v16 < 2) )
  {
    v17 = 8 * v8;
  }
  else
  {
    v17 = 8 * v8;
    if ( !v15 )
    {
      v18 = SGDGetUserSessionState(v16);
      v17 = 8 * v8;
      if ( ((unsigned __int8)(1 << (2 * (v6 & 3))) & *(_BYTE *)(((unsigned __int64)(unsigned __int8)v6 >> 2)
                                                              + v18
                                                              + 14056)) != 0 )
      {
        v17 = (8 * v8) | 0x20;
      }
    }
  }
  v19 = v17 | 0x40;
  if ( *((_WORD *)a1 + 8) != 0xFFFD )
  {
    v19 = v17;
  }
  CInputGlobals::UpdateInputGlobals(
    (__int64)gpInputGlobals,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    1u,
    0,
    0,
    v19);
  if ( !(_BYTE)v8 || !*((_DWORD *)a1 + 1) )
  {
    *((_DWORD *)a1 + 1) = CInputGlobals::GetLastInputTime(gpInputGlobals);
  }
  if ( qword_1C028E730 && (int)qword_1C028E730() >= 0 && qword_1C028E738 )
  {
    LOBYTE(v21) = v6;
    qword_1C028E738(a1, v21);
  }
  if ( a5 && (*(_DWORD *)(a5 + 184) & 0x2000) != 0 )
  {
    v22 = a5 + 392;
  }
  else
  {
    v22 = 0LL;
  }
  if ( _bittest16((const signed __int16 *)a1 + 1, 0xCu) )
  {
    if ( *(_BYTE *)(SGDGetUserSessionState(v20) + 14160) )
    {
      v14 = (void *)*((_QWORD *)a1 + 1);
    }
    xxxKeyEventEx(
      *((unsigned __int16 *)a1 + 1),
      *(_WORD *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      v14,
      (unsigned __int16 *)((unsigned __int64)(a1 + 16) & -(__int64)((_BYTE)v8 != 0)),
      v8,
      a4,
      v22,
      a6);
    return;
  }
  if ( !KEOEMProcs((struct tagKE *)a1) || !xxxKELocaleProcs((struct tagKE *)a1) )
  {
    return;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v23) + 13848) )
  {
    v25 = *(_QWORD *)(SGDGetUserSessionState(v24) + 13848);
    if ( *(_QWORD *)(v25 + 8) )
    {
      v26 = *(_QWORD *)(SGDGetUserSessionState(v25) + 13848);
      v27 = *(_QWORD *)(v26 + 8);
      v28 = *(_DWORD *)(*(_QWORD *)(SGDGetUserSessionState(v26) + 13848) + 4LL);
      if ( v28 )
      {
        while ( 1 )
        {
          v29 = (_BYTE *)(v27 + 132LL * (unsigned int)--v28);
          if ( *v29 == a1[2] )
          {
            break;
          }
          if ( !v28 )
          {
            goto LABEL_54;
          }
        }
        v30 = (unsigned __int8)v29[1];
        if ( (unsigned __int8)v30 < 3u )
        {
          v31 = ((__int64 (__fastcall *)(_BYTE *, unsigned __int8 *, __int64))*(&off_1C023A5C0 + v30))(v29, a1, a2);
          if ( v31 )
          {
            goto LABEL_53;
          }
        }
        else
        {
          v31 = 0;
        }
        InputTraceLogging::Keyboard::DropInput(13LL);
LABEL_53:
        if ( !v31 )
        {
          return;
        }
      }
    }
  }
LABEL_54:
  if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(v8) )
  {
    if ( !a4 && !(_BYTE)v8 )
    {
      LOBYTE(v32) = v6;
      CPTPProcessor::OnKeyEvent(v32, *((_WORD *)a1 + 1) >= 0);
    }
    if ( (unsigned int)Feature_EndInertiaOnKeyPress__private_IsEnabledDeviceUsage() && !a4 )
    {
      v34 = SGDGetUserSessionState(v33);
      CInertiaManager::EndInertia((CInertiaManager *)(v34 + 16904));
    }
    xxxKeyEventEx(
      *((unsigned __int16 *)a1 + 1),
      *a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (unsigned __int16 *)a1 + 8,
      v8,
      a4,
      v22,
      a6);
  }
  else
  {
    InputTraceLogging::Keyboard::DropInput(0LL);
  }
}
