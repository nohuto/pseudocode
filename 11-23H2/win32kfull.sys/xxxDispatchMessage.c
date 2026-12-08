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

__int64 __fastcall xxxDispatchMessage(__int64 a1)
{
  unsigned int v1; // ebp
  PERESOURCE *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 *v8; // r14
  __int64 v10; // rdx
  BOOL v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // ecx
  int v20; // ebx
  int v21; // r15d
  _DWORD *v22; // rax
  int v23; // r12d
  int v24; // ecx
  int v25; // edx
  int v26; // ebp
  int v27; // eax
  int v28; // r13d
  int v29; // r15d
  __int64 v30; // rbx
  __int64 v31; // rcx
  void *v32; // rax
  __int64 v33; // rax
  __int64 (__fastcall *v34)(__int64 *, int, __int64, __int64, __int64, __int64, char); // rax
  unsigned __int64 v35; // rax
  __int64 v36; // rbp
  unsigned int v37; // r10d
  __int64 *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rsi
  _QWORD *v46; // r15
  int v47; // eax
  int v48; // ebx
  int v49; // r13d
  _DWORD *v50; // rax
  int v51; // r15d
  int v52; // ecx
  int v53; // edx
  int v54; // esi
  int v55; // eax
  int v56; // r12d
  __int64 v57; // rbx
  __int64 v58; // rcx
  void *v59; // rax
  PERESOURCE *v60; // rax
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // [rsp+30h] [rbp-78h]
  __int128 v64; // [rsp+50h] [rbp-58h] BYREF
  __int64 v65; // [rsp+60h] [rbp-48h]
  int v66; // [rsp+B0h] [rbp+8h]
  unsigned int v67; // [rsp+B8h] [rbp+10h] BYREF
  int v68; // [rsp+C0h] [rbp+18h]

  v1 = *(_DWORD *)(a1 + 8);
  v67 = v1;
  v64 = 0LL;
  v65 = 0LL;
  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v4 = 0LL;
  if ( !ExIsResourceAcquiredSharedLite(*v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v5 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v5 = *ThreadWin32Thread;
  }
  LOBYTE(v7) = *(_BYTE *)(v5 + 1304);
  EtwTraceBeginDispatchMessage(v7, v1);
  v8 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v8 = (__int64 *)ValidateHwnd(*(_QWORD *)a1);
    if ( !v8 )
    {
      goto LABEL_7;
    }
  }
  v10 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v10 < 0x400 )
  {
    v11 = _bittest16(&MessageTable[v10], 9u) || (_DWORD)v10 == 537 && (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0;
    if ( v11 || (_DWORD)v10 == 536 && (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0 )
    {
      UserSetLastError(1159);
LABEL_7:
      CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage((CEtwTraceDispatchMessage *)&v67);
      return 0LL;
    }
  }
  ThreadLock((__int64)v8, (__int64)&v64);
  v15 = *(_DWORD *)(a1 + 8);
  if ( v15 != 275 && v15 != 280 || (v12 = *(_QWORD *)(a1 + 24)) == 0 )
  {
    if ( !v8 )
    {
      goto LABEL_24;
    }
    v66 = -16;
    if ( v15 != 15
      || (v18 = v8[5],
          v19 = *(_DWORD *)(v18 + 232),
          v20 = *(_DWORD *)(v18 + 28),
          v21 = *(_DWORD *)(v18 + 24),
          *(_BYTE *)(v18 + 18) |= 0x40u,
          v68 = v19,
          !(unsigned int)IsWindowDesktopComposed((__int64)v8)) )
    {
LABEL_44:
      v33 = v8[5];
      LOBYTE(v14) = *(_BYTE *)(v33 + 18);
      if ( (v14 & 4) != 0 )
      {
        v13 = *(unsigned int *)(a1 + 8);
        if ( (unsigned int)v13 < 0x400 )
        {
          v34 = (__int64 (__fastcall *)(__int64 *, int, __int64, __int64, __int64, __int64, char))gapfnScSendMessage[(unsigned __int8)MessageTable[v13]];
        }
        else
        {
          v34 = (__int64 (__fastcall *)(__int64 *, int, __int64, __int64, __int64, __int64, char))SfnDWORD;
        }
        v12 = (__int64)SfnINWPARAMCHAR;
        if ( v34 == SfnINWPARAMCHAR && (v14 & 8) != 0 )
        {
          RtlMBMessageWParamCharToWCS(v13, (CHAR *)(a1 + 16));
        }
        v35 = *(_QWORD *)(v8[5] + 120);
        if ( v35 < 7 )
        {
          v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, _QWORD))(&gServerHandlers)[v35])(
                  v8,
                  *(unsigned int *)(a1 + 8),
                  *(_QWORD *)(a1 + 16),
                  *(_QWORD *)(a1 + 24));
          goto LABEL_27;
        }
LABEL_24:
        v16 = 0LL;
        goto LABEL_88;
      }
      v36 = *(_QWORD *)(v33 + 120);
      v37 = *(_DWORD *)(a1 + 8);
      if ( (v14 & 8) != 0 )
      {
        v38 = (__int64 *)(a1 + 16);
        RtlWCSMessageWParamCharToMB(v37, (unsigned __int16 *)(a1 + 16));
        v39 = *(unsigned int *)(a1 + 8);
        if ( (_DWORD)v39 != 576 && (_DWORD)v39 != 281 )
        {
          v40 = *v38;
LABEL_57:
          LODWORD(v63) = 1;
          v41 = SfnDWORD(v8, v39, v40, *(_QWORD *)(a1 + 24), v36, *(_QWORD *)(gpsi + 752LL), v63, 0LL);
          goto LABEL_64;
        }
        v42 = *v38;
        v43 = (unsigned __int16)v39;
      }
      else
      {
        if ( v37 != 576 && v37 != 281 )
        {
          v40 = *(_QWORD *)(a1 + 16);
          LODWORD(v39) = *(_DWORD *)(a1 + 8);
          goto LABEL_57;
        }
        v42 = *(_QWORD *)(a1 + 16);
        v39 = v37;
        v43 = (unsigned __int16)v37;
      }
      v41 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD, __int64, _QWORD, int, _QWORD))gapfnScSendMessage[(unsigned __int8)MessageTable[v43]])(
              v8,
              v39,
              v42,
              *(_QWORD *)(a1 + 24),
              v36,
              *(_QWORD *)(gpsi + 752LL),
              1,
              0LL);
LABEL_64:
      v16 = v41;
      if ( *(_DWORD *)(a1 + 8) != 15 )
      {
        goto LABEL_88;
      }
      v44 = *(_QWORD *)a1;
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      v12 = (unsigned __int16)v44;
      v13 = gpsi;
      if ( (unsigned __int64)(unsigned __int16)v44 >= *(_QWORD *)(gpsi + 8LL) )
      {
        goto LABEL_88;
      }
      v45 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v44;
      v46 = (_QWORD *)HMPkheFromPhe(v45);
      LOWORD(v44) = WORD1(v44) & 0x7FFF;
      if ( (WORD1(v44) & 0x7FFF) != *(_WORD *)(v45 + 26)
        && (_WORD)v44 != 0x7FFF
        && ((_WORD)v44 || !PsGetCurrentProcessWow64Process()) )
      {
        goto LABEL_88;
      }
      if ( (*(_BYTE *)(v45 + 25) & 1) != 0 )
      {
        goto LABEL_88;
      }
      if ( *(_BYTE *)(v45 + 24) != 1 )
      {
        goto LABEL_88;
      }
      if ( !*v46 )
      {
        goto LABEL_88;
      }
      v13 = v8[5];
      if ( (*(_BYTE *)(v13 + 18) & 0x40) == 0 )
      {
        goto LABEL_88;
      }
      v47 = *(_DWORD *)(v13 + 232);
      v48 = *(_DWORD *)(v13 + 28);
      v49 = *(_DWORD *)(v13 + 24);
      *(_BYTE *)(v13 + 20) &= ~1u;
      v68 = v47;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)v8) )
      {
        goto LABEL_87;
      }
      v50 = (_DWORD *)v8[5];
      v51 = v50[7];
      v52 = v50[6];
      v53 = v50[58];
      v54 = v49 ^ v52;
      v55 = v68 ^ v53;
      v56 = v48 ^ v51;
      if ( v48 == v51 )
      {
        if ( v54 )
        {
LABEL_79:
          if ( (v54 & 0x4E27A9) != 0 )
          {
            v66 = -20;
            v51 = v52;
          }
          else
          {
            if ( (v55 & 0x12C0) == 0 )
            {
LABEL_84:
              if ( (v56 & 0xC40000) != 0 || (v54 & 0x200A0381) != 0 )
              {
                WindowMargins::CheckForChanges((struct tagWND *)v8, 1);
              }
              goto LABEL_87;
            }
            v66 = -268435456;
            v51 = v53;
          }
LABEL_83:
          DirtyVisRgnTrackers((__int64)v8);
          v57 = *v8;
          v59 = (void *)ReferenceDwmApiPort(v58);
          DwmAsyncChildStyleChange(v59, v57, v66, v51);
          goto LABEL_84;
        }
        if ( !v55 )
        {
LABEL_87:
          xxxSimpleDoSyncPaint((struct tagWND *)v8);
          goto LABEL_88;
        }
      }
      if ( (v56 & 0xB1CF0000) != 0 )
      {
        goto LABEL_83;
      }
      goto LABEL_79;
    }
    v22 = (_DWORD *)v8[5];
    v23 = v22[7];
    v24 = v22[6];
    v25 = v22[58];
    v26 = v21 ^ v24;
    v27 = v68 ^ v25;
    v28 = v20 ^ v23;
    if ( v20 == v23 )
    {
      if ( v26 )
      {
        goto LABEL_36;
      }
      if ( !v27 )
      {
        goto LABEL_44;
      }
    }
    if ( (v28 & 0xB1CF0000) != 0 )
    {
      v29 = -16;
      goto LABEL_40;
    }
LABEL_36:
    if ( (v26 & 0x4E27A9) != 0 )
    {
      v29 = -20;
      v23 = v24;
    }
    else
    {
      if ( (v27 & 0x12C0) == 0 )
      {
LABEL_41:
        if ( (v28 & 0xC40000) != 0 || (v26 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)v8, 1);
        }
        goto LABEL_44;
      }
      v29 = -268435456;
      v23 = v25;
    }
LABEL_40:
    DirtyVisRgnTrackers((__int64)v8);
    v30 = *v8;
    v32 = (void *)ReferenceDwmApiPort(v31);
    DwmAsyncChildStyleChange(v32, v30, v29, v23);
    goto LABEL_41;
  }
  if ( v15 != 280 )
  {
    v13 = gptiCurrent;
    if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) == 0 && ValidateTimerCallback(gptiCurrent, v12) )
    {
      LODWORD(v63) = 1;
      v17 = SfnDWORD(
              v8,
              275,
              *(_QWORD *)(a1 + 16),
              (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(gpsi + 752LL),
              v63,
              0LL);
LABEL_27:
      v16 = v17;
      goto LABEL_88;
    }
    goto LABEL_24;
  }
  v12 = gtmrListHead[0];
  v16 = 0LL;
  v13 = gtmrListHead[0];
LABEL_88:
  ThreadUnlock1(v13, v12, v14);
  v60 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v60) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v61 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v61 )
  {
    v4 = *v61;
  }
  LOBYTE(v62) = *(_BYTE *)(v4 + 1304);
  EtwTraceEndDispatchMessage(v62, v67);
  return v16;
}
