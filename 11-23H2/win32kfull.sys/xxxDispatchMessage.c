/*
 * XREFs of xxxDispatchMessage
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserDispatchMessage
 *     xxxDCETrackCaptionButton
 *     xxxHelpLoop
 *     xxxMNLoop
 *     xxxOldNextWindow
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxTrackCaptionButton
 * Callees:
 *     ??1CEtwTraceDispatchMessage@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     _guard_dispatch_icall_nop
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     SfnDWORD
 *     UserSetLastError
 *     ValidateTimerCallback
 *     xxxSimpleDoSyncPaint
 */

__int64 __fastcall xxxDispatchMessage(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  PERESOURCE *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 *v9; // r14
  __int64 v11; // rdx
  BOOL v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // ebx
  int v22; // r15d
  _DWORD *v23; // rax
  int v24; // r12d
  int v25; // ecx
  int v26; // edx
  int v27; // ebp
  int v28; // eax
  int v29; // r13d
  int v30; // r15d
  __int64 v31; // rbx
  __int64 v32; // rcx
  void *v33; // rax
  __int64 v34; // rax
  __int64 (__fastcall *v35)(int, int, int, int, __int64, __int64, char); // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rbp
  unsigned int v38; // r10d
  __int64 *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rsi
  _QWORD *v47; // r15
  int v48; // eax
  int v49; // ebx
  int v50; // r13d
  _DWORD *v51; // rax
  int v52; // r15d
  int v53; // ecx
  int v54; // edx
  int v55; // esi
  int v56; // eax
  int v57; // r12d
  __int64 v58; // rbx
  __int64 v59; // rcx
  void *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  PERESOURCE *v63; // rax
  __int64 *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // [rsp+30h] [rbp-78h]
  __int128 v67; // [rsp+50h] [rbp-58h] BYREF
  __int64 v68; // [rsp+60h] [rbp-48h]
  int v69; // [rsp+B0h] [rbp+8h]
  unsigned int v70; // [rsp+B8h] [rbp+10h] BYREF
  int v71; // [rsp+C0h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 8);
  v70 = v2;
  v67 = 0LL;
  v68 = 0LL;
  v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  v5 = 0LL;
  if ( !ExIsResourceAcquiredSharedLite(*v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v6 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v6 = *ThreadWin32Thread;
  }
  LOBYTE(v8) = *(_BYTE *)(v6 + 1304);
  EtwTraceBeginDispatchMessage(v8, v2);
  v9 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v9 = (__int64 *)ValidateHwnd(*(_QWORD *)a1);
    if ( !v9 )
    {
      goto LABEL_7;
    }
  }
  v11 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v11 < 0x400 )
  {
    v12 = _bittest16(&MessageTable[v11], 9u) || (_DWORD)v11 == 537 && (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0;
    if ( v12 || (_DWORD)v11 == 536 && (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0 )
    {
      UserSetLastError(1159);
LABEL_7:
      CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage((CEtwTraceDispatchMessage *)&v70);
      return 0LL;
    }
  }
  ThreadLock((__int64)v9, (__int64)&v67);
  v16 = *(_DWORD *)(a1 + 8);
  if ( v16 != 275 && v16 != 280 || (v13 = *(_QWORD *)(a1 + 24)) == 0 )
  {
    if ( !v9 )
    {
      goto LABEL_24;
    }
    v69 = -16;
    if ( v16 != 15
      || (v19 = v9[5],
          v20 = *(_DWORD *)(v19 + 232),
          v21 = *(_DWORD *)(v19 + 28),
          v22 = *(_DWORD *)(v19 + 24),
          *(_BYTE *)(v19 + 18) |= 0x40u,
          v71 = v20,
          !(unsigned int)IsWindowDesktopComposed((__int64)v9)) )
    {
LABEL_44:
      v34 = v9[5];
      LOBYTE(v15) = *(_BYTE *)(v34 + 18);
      if ( (v15 & 4) != 0 )
      {
        v14 = *(unsigned int *)(a1 + 8);
        if ( (unsigned int)v14 < 0x400 )
        {
          v35 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, char))gapfnScSendMessage[(unsigned __int8)MessageTable[v14]];
        }
        else
        {
          v35 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, char))SfnDWORD;
        }
        v13 = (__int64)SfnINWPARAMCHAR;
        if ( v35 == SfnINWPARAMCHAR && (v15 & 8) != 0 )
        {
          RtlMBMessageWParamCharToWCS(v14, (CHAR *)(a1 + 16));
        }
        v36 = *(_QWORD *)(v9[5] + 120);
        if ( v36 < 7 )
        {
          v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, _QWORD))(&gServerHandlers)[v36])(
                  v9,
                  *(unsigned int *)(a1 + 8),
                  *(_QWORD *)(a1 + 16),
                  *(_QWORD *)(a1 + 24));
          goto LABEL_27;
        }
LABEL_24:
        v17 = 0LL;
        goto LABEL_88;
      }
      v37 = *(_QWORD *)(v34 + 120);
      v38 = *(_DWORD *)(a1 + 8);
      if ( (v15 & 8) != 0 )
      {
        v39 = (__int64 *)(a1 + 16);
        RtlWCSMessageWParamCharToMB(v38, (unsigned __int16 *)(a1 + 16));
        v40 = *(unsigned int *)(a1 + 8);
        if ( (_DWORD)v40 != 576 && (_DWORD)v40 != 281 )
        {
          v41 = *v39;
LABEL_57:
          LODWORD(v66) = 1;
          v42 = SfnDWORD(v9, v40, v41, *(_QWORD *)(a1 + 24), v37, *(_QWORD *)(gpsi + 752LL), v66, 0LL);
          goto LABEL_64;
        }
        v43 = *v39;
        v44 = (unsigned __int16)v40;
      }
      else
      {
        if ( v38 != 576 && v38 != 281 )
        {
          v41 = *(_QWORD *)(a1 + 16);
          v40 = v38;
          goto LABEL_57;
        }
        v43 = *(_QWORD *)(a1 + 16);
        v40 = v38;
        v44 = (unsigned __int16)v38;
      }
      v42 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD, __int64, _QWORD, int, _QWORD))gapfnScSendMessage[(unsigned __int8)MessageTable[v44]])(
              v9,
              v40,
              v43,
              *(_QWORD *)(a1 + 24),
              v37,
              *(_QWORD *)(gpsi + 752LL),
              1,
              0LL);
LABEL_64:
      v17 = v42;
      if ( *(_DWORD *)(a1 + 8) != 15 )
      {
        goto LABEL_88;
      }
      v45 = *(_QWORD *)a1;
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      v13 = (unsigned __int16)v45;
      v14 = gpsi;
      if ( (unsigned __int64)(unsigned __int16)v45 >= *(_QWORD *)(gpsi + 8LL) )
      {
        goto LABEL_88;
      }
      v46 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v45;
      v47 = (_QWORD *)HMPkheFromPhe(v46);
      LOWORD(v45) = WORD1(v45) & 0x7FFF;
      if ( (WORD1(v45) & 0x7FFF) != *(_WORD *)(v46 + 26)
        && (_WORD)v45 != 0x7FFF
        && ((_WORD)v45 || !PsGetCurrentProcessWow64Process()) )
      {
        goto LABEL_88;
      }
      if ( (*(_BYTE *)(v46 + 25) & 1) != 0 )
      {
        goto LABEL_88;
      }
      if ( *(_BYTE *)(v46 + 24) != 1 )
      {
        goto LABEL_88;
      }
      if ( !*v47 )
      {
        goto LABEL_88;
      }
      v14 = v9[5];
      if ( (*(_BYTE *)(v14 + 18) & 0x40) == 0 )
      {
        goto LABEL_88;
      }
      v48 = *(_DWORD *)(v14 + 232);
      v49 = *(_DWORD *)(v14 + 28);
      v50 = *(_DWORD *)(v14 + 24);
      *(_BYTE *)(v14 + 20) &= ~1u;
      v71 = v48;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)v9) )
      {
        goto LABEL_87;
      }
      v51 = (_DWORD *)v9[5];
      v52 = v51[7];
      v53 = v51[6];
      v54 = v51[58];
      v55 = v50 ^ v53;
      v56 = v71 ^ v54;
      v57 = v49 ^ v52;
      if ( v49 == v52 )
      {
        if ( v55 )
        {
LABEL_79:
          if ( (v55 & 0x4E27A9) != 0 )
          {
            v69 = -20;
            v52 = v53;
          }
          else
          {
            if ( (v56 & 0x12C0) == 0 )
            {
LABEL_84:
              if ( (v57 & 0xC40000) != 0 || (v55 & 0x200A0381) != 0 )
              {
                WindowMargins::CheckForChanges((struct tagWND *)v9, 1LL);
              }
              goto LABEL_87;
            }
            v69 = -268435456;
            v52 = v54;
          }
LABEL_83:
          DirtyVisRgnTrackers((__int64)v9);
          v58 = *v9;
          v60 = (void *)ReferenceDwmApiPort(v59);
          DwmAsyncChildStyleChange(v60, v58, v69, v52);
          goto LABEL_84;
        }
        if ( !v56 )
        {
LABEL_87:
          xxxSimpleDoSyncPaint((struct tagWND *)v9);
          goto LABEL_88;
        }
      }
      if ( (v57 & 0xB1CF0000) != 0 )
      {
        goto LABEL_83;
      }
      goto LABEL_79;
    }
    v23 = (_DWORD *)v9[5];
    v24 = v23[7];
    v25 = v23[6];
    v26 = v23[58];
    v27 = v22 ^ v25;
    v28 = v71 ^ v26;
    v29 = v21 ^ v24;
    if ( v21 == v24 )
    {
      if ( v27 )
      {
        goto LABEL_36;
      }
      if ( !v28 )
      {
        goto LABEL_44;
      }
    }
    if ( (v29 & 0xB1CF0000) != 0 )
    {
      v30 = -16;
      goto LABEL_40;
    }
LABEL_36:
    if ( (v27 & 0x4E27A9) != 0 )
    {
      v30 = -20;
      v24 = v25;
    }
    else
    {
      if ( (v28 & 0x12C0) == 0 )
      {
LABEL_41:
        if ( (v29 & 0xC40000) != 0 || (v27 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v9, 1LL);
        }
        goto LABEL_44;
      }
      v30 = -268435456;
      v24 = v26;
    }
LABEL_40:
    DirtyVisRgnTrackers((__int64)v9);
    v31 = *v9;
    v33 = (void *)ReferenceDwmApiPort(v32);
    DwmAsyncChildStyleChange(v33, v31, v30, v24);
    goto LABEL_41;
  }
  if ( v16 != 280 )
  {
    v14 = gptiCurrent;
    if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) == 0 && ValidateTimerCallback(gptiCurrent, v13) )
    {
      LODWORD(v66) = 1;
      v18 = SfnDWORD(
              v9,
              275LL,
              *(_QWORD *)(a1 + 16),
              (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(gpsi + 752LL),
              v66,
              0LL);
LABEL_27:
      v17 = v18;
      goto LABEL_88;
    }
    goto LABEL_24;
  }
  v13 = gtmrListHead;
  v17 = 0LL;
  v14 = gtmrListHead;
LABEL_88:
  ThreadUnlock1(v14, v13, v15);
  v63 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v62, v61);
  if ( !ExIsResourceAcquiredSharedLite(*v63) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v64 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v64 )
  {
    v5 = *v64;
  }
  LOBYTE(v65) = *(_BYTE *)(v5 + 1304);
  EtwTraceEndDispatchMessage(v65, v70);
  return v17;
}
