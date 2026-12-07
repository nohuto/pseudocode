/*
 * XREFs of ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     _DestroyMenu
 *     DwmAsyncShellWindowChange
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     RemoteDisableScreen
 *     UnlockDesktopMenu
 *     UnlockDesktopSysMenu
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qqS
 *     WPP_RECORDER_AND_TRACE_SF_Sq
 *     xxxCleanupMotherDesktopWindow
 *     xxxDestroyWindow
 *     xxxSetThreadDesktop
 *     xxxSetWindowPos
 *     xxxSwitchDesktop
 */

void __fastcall DestroyPendingDesktops(struct tagTHREADINFO *a1, struct tagTERMINAL *a2)
{
  struct tagTERMINAL *v2; // r14
  struct tagTHREADINFO *v3; // r15
  __int64 v4; // r12
  __int64 v5; // rdi
  char v6; // bl
  char v7; // si
  const char *DesktopName; // rax
  __int64 v9; // r13
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // dl
  char v14; // dl
  struct tagTHREADINFO *v15; // rsi
  struct tagDESKTOP *v16; // rbx
  char v17; // dl
  char v18; // si
  char v19; // r14
  const char *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *i; // rdx
  _DWORD *v24; // r15
  void *v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 **v36; // rax
  __int64 v37; // rbx
  void *v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  __int64 *v43; // rbx
  __int64 *v44; // rbx
  void *v45; // rcx
  __int64 v46; // r9
  __int64 v47; // rax
  struct tagDESKTOP *v48; // rbx
  char v49; // dl
  char v50; // si
  char v51; // r14
  const char *v52; // rax
  __int64 v53; // rbx
  struct tagWND *v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  char v58; // dl
  __int64 v59; // rax
  char v60; // dl
  char v61; // dl
  __int64 v62; // [rsp+28h] [rbp-A9h]
  __int64 MessageFlags; // [rsp+30h] [rbp-A1h]
  __int64 v64; // [rsp+38h] [rbp-99h]
  LPGUID MessageGuid; // [rsp+40h] [rbp-91h]
  __int64 v66[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v67; // [rsp+78h] [rbp-59h]
  __int128 v68; // [rsp+80h] [rbp-51h] BYREF
  __int64 v69; // [rsp+90h] [rbp-41h]
  __int128 v70; // [rsp+98h] [rbp-39h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-29h]
  __int128 v72; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-11h]
  __int128 v74; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v75; // [rsp+D8h] [rbp+7h]
  __int128 v76; // [rsp+E0h] [rbp+Fh] BYREF
  __int64 v77; // [rsp+F0h] [rbp+1Fh]

  v2 = a2;
  v3 = a1;
  SmartObjStackRefBase<tagMENU>::Init(v66, 0LL);
  v4 = (__int64)v2 + 48;
  v5 = *((_QWORD *)v2 + 6);
  v77 = 0LL;
  v67 = 0LL;
  v75 = 0LL;
  v69 = 0LL;
  v73 = 0LL;
  v76 = 0LL;
  v74 = 0LL;
  v68 = 0LL;
  v72 = 0LL;
  if ( v5 )
  {
    while ( 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        DesktopName = (const char *)GetDesktopName((struct tagDESKTOP *)v5);
        WPP_RECORDER_AND_TRACE_SF_Sq(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          gFullLog,
          v62,
          MessageFlags,
          0xAu,
          (__int64)MessageGuid,
          DesktopName);
      }
      PushW32ThreadLock(v5, &v76, UserDereferenceObject);
      ObfReferenceObject((PVOID)v5);
      v9 = *(_QWORD *)(v5 + 40);
      PushW32ThreadLock(v9, &v74, UserDereferenceObject);
      v10 = *(void **)(v5 + 40);
      if ( v10 )
      {
        ObfReferenceObject(v10);
      }
      LockObjectAssignment(v4, *(_QWORD *)(v5 + 32));
      UnlockObjectAssignment(v5 + 32);
      if ( v5 == grpdeskRitInput )
      {
        break;
      }
      v15 = a1;
      if ( v5 == *((_QWORD *)a1 + 58) )
      {
        v21 = 0LL;
        v22 = grpWinStaList;
        if ( grpWinStaList )
        {
          while ( (*(_DWORD *)(v22 + 64) & 0x10) != 0
               || *(struct tagTERMINAL **)(v22 + 56) != v2
               || !*(_QWORD *)(v22 + 16) )
          {
            v22 = *(_QWORD *)(v22 + 8);
            if ( !v22 )
            {
              goto LABEL_73;
            }
          }
          v21 = *(_QWORD *)(v22 + 16);
          do
          {
            if ( v21 != v5 )
            {
              break;
            }
            v21 = *(_QWORD *)(v21 + 32);
          }
          while ( v21 );
        }
LABEL_73:
        xxxSetThreadDesktop(0LL, v21);
      }
LABEL_74:
      if ( v5 == gspdeskShouldBeForeground )
      {
        for ( i = *(_QWORD **)(v9 + 16); i && (i == grpdeskLogon || i == gspdeskDisconnect); i = (_QWORD *)i[4] )
        {
          ;
        }
        LockObjectAssignment(gspdeskShouldBeForeground, (__int64)i);
      }
      v24 = (_DWORD *)*((_QWORD *)v15 + 58);
      v25 = (void *)*((_QWORD *)v15 + 75);
      PushW32ThreadLock((__int64)v24, &v72, UserDereferenceObject);
      if ( v24 )
      {
        ObfReferenceObject(v24);
      }
      xxxSetThreadDesktop(0LL, v5);
      HMAssignmentUnlock(v5 + 88);
      HMAssignmentUnlock(v5 + 96);
      HMAssignmentUnlock(v5 + 192);
      v26 = *(_QWORD *)(v5 + 56);
      *(_DWORD *)(v5 + 48) &= 0xFFFFF23F;
      if ( v26 )
      {
        v67 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v66, v26);
        if ( UnlockDesktopSysMenu(v5 + 56) )
        {
          v27 = v67;
          if ( !v67 )
          {
            v27 = *(_QWORD *)v66[0];
          }
          DestroyMenu(v27);
        }
      }
      v28 = *(_QWORD *)(v5 + 64);
      if ( v28 )
      {
        v67 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v66, v28);
        if ( UnlockDesktopSysMenu(v5 + 64) )
        {
          v29 = v67;
          if ( !v67 )
          {
            v29 = *(_QWORD *)v66[0];
          }
          DestroyMenu(v29);
        }
      }
      v30 = *(_QWORD *)(v5 + 72);
      if ( v30 )
      {
        v67 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v66, v30);
        if ( UnlockDesktopMenu(v5 + 72) )
        {
          v31 = v67;
          if ( !v67 )
          {
            v31 = *(_QWORD *)v66[0];
          }
          DestroyMenu(v31);
        }
      }
      v32 = *(_QWORD *)(v5 + 80);
      if ( v32 )
      {
        v67 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v66, v32);
        if ( UnlockDesktopMenu(v5 + 80) )
        {
          v33 = v67;
          if ( !v67 )
          {
            v33 = *(_QWORD *)v66[0];
          }
          DestroyMenu(v33);
        }
      }
      v34 = *(_QWORD *)(v5 + 8);
      if ( v34 )
      {
        v35 = *(_QWORD *)(v34 + 168);
        if ( v35 )
        {
          if ( (unsigned int)IsWindowDesktopComposed(v35) )
          {
            v36 = *(__int64 ***)(v5 + 8);
            v37 = **v36;
            v38 = (void *)ReferenceDwmApiPort(*v36);
            DwmAsyncShellWindowChange(v38, 0LL, v37);
          }
          v39 = *(_QWORD *)(v5 + 8);
          *(_QWORD *)(*(_QWORD *)v39 + 24LL) = 0LL;
          HMAssignmentUnlock(v39 + 168);
        }
        v40 = (_QWORD *)(*(_QWORD *)(v5 + 8) + 184LL);
        if ( *v40 )
        {
          HMAssignmentUnlock((__int64)v40);
        }
        v41 = *(_QWORD **)(v5 + 8);
        if ( v41[24] )
        {
          *(_QWORD *)(*v41 + 32LL) = 0LL;
          HMAssignmentUnlock((__int64)(v41 + 24));
        }
        v42 = *(_QWORD **)(v5 + 8);
        if ( v42[25] )
        {
          *(_QWORD *)(*v42 + 40LL) = 0LL;
          HMAssignmentUnlock((__int64)(v42 + 25));
        }
      }
      v43 = *(__int64 **)(v5 + 104);
      if ( v43 && HMAssignmentUnlock(v5 + 104) )
      {
        xxxDestroyWindow(v43);
      }
      if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
      {
        v44 = *(__int64 **)(v5 + 112);
        if ( v44 )
        {
          if ( HMAssignmentUnlock(v5 + 112) )
          {
            xxxDestroyWindow(v44);
          }
        }
      }
      v45 = *(void **)(v5 + 264);
      if ( v45 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45, 0xFFFFFFFF) == 1 )
        {
          Win32FreePool(v45);
        }
        *(_QWORD *)(v5 + 264) = 0LL;
      }
      v46 = *((_QWORD *)v2 + 1);
      if ( !v46 || *(_QWORD *)(v46 + 24) != v5 )
      {
        goto LABEL_151;
      }
      if ( (*(_DWORD *)v2 & 2) != 0 )
      {
        v47 = grpWinStaList;
        if ( grpWinStaList )
        {
          while ( 1 )
          {
            v47 = *(_QWORD *)(v47 + 8);
            if ( !v47 )
            {
              break;
            }
            v48 = *(struct tagDESKTOP **)(v47 + 16);
            if ( v48 )
            {
              goto LABEL_143;
            }
          }
        }
      }
      else
      {
        v48 = *(struct tagDESKTOP **)(v9 + 16);
        if ( v48 )
        {
LABEL_143:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v50 = 0;
          }
          v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v50 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v52 = (const char *)GetDesktopName(v48);
            WPP_RECORDER_AND_TRACE_SF_qqS(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              gFullLog,
              v62,
              MessageFlags,
              v64,
              (__int64)MessageGuid,
              *((_QWORD *)a2 + 1),
              (char)v48,
              v52);
          }
          v2 = a2;
          LockObjectAssignment(*((_QWORD *)a2 + 1) + 24LL, (__int64)v48);
          v15 = a1;
          goto LABEL_151;
        }
      }
      if ( v2 == (struct tagTERMINAL *)gTermIO[0] )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v49 = 0;
        }
        if ( v49 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v49,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v46,
            4u,
            8u,
            0x10u,
            (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
        }
        xxxCleanupMotherDesktopWindow((__int64)v2);
      }
LABEL_151:
      v53 = *(_QWORD *)(v5 + 8);
      if ( v53 )
      {
        v54 = *(struct tagWND **)(v53 + 24);
        if ( v54 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)v54 + 5) + 31LL) & 0x10) != 0 )
          {
            *(_QWORD *)&v68 = *((_QWORD *)v15 + 53);
            *((_QWORD *)v15 + 53) = &v68;
            *((_QWORD *)&v68 + 1) = v54;
            HMLockObject((__int64)v54);
            xxxSetWindowPos(v54, 0LL, 0, 0, 0, 0, 1183);
            ThreadUnlock1(v56, v55, v57);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v58 = 0;
          }
          if ( v58 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v58,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (__int64)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids,
              4u,
              8u,
              0x12u,
              (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
          }
          xxxDestroyWindow(*(__int64 **)(*(_QWORD *)(v5 + 8) + 24LL));
          if ( v5 == grpdeskRitInput )
          {
            *(_DWORD *)(v5 + 48) |= 1u;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
              || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v60 = 0;
            }
            if ( v60 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v60,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                (int)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids,
                4u,
                8u,
                0x13u,
                (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
            }
          }
          else
          {
            v59 = *(_QWORD *)(v5 + 8);
            *(_QWORD *)(*(_QWORD *)v59 + 8LL) = 0LL;
            HMAssignmentUnlock(v59 + 24);
          }
          *(_DWORD *)(v5 + 48) |= 2u;
        }
      }
      if ( (*(_DWORD *)v2 & 2) == 0 || !v24 || (v24[12] & 6) == 0 )
      {
        xxxSetThreadDesktop(v25, (__int64)v24);
      }
      PopAndFreeW32ThreadLock((__int64)&v72);
      PopAndFreeW32ThreadLock((__int64)&v74);
      PopAndFreeW32ThreadLock((__int64)&v76);
      v3 = a1;
      v4 = (__int64)v2 + 48;
      v5 = *((_QWORD *)v2 + 6);
      if ( !v5 )
      {
        goto LABEL_177;
      }
    }
    v70 = 0LL;
    v71 = 0LL;
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_GLOBAL_Control,
        4u,
        8u,
        0xBu,
        (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
    }
    if ( (*(_DWORD *)(v9 + 64) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)&WPP_GLOBAL_Control,
          4u,
          8u,
          0xCu,
          (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
      }
      if ( gspdeskDisconnect
        && ((PVOID)v5 == grpdeskLogon || !grpdeskLogon || (*((_DWORD *)grpdeskLogon + 12) & 2) != 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (LOBYTE(v11) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v11) = 0;
        }
        LOBYTE(v12) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v11,
            v12,
            (__int64)&WPP_GLOBAL_Control,
            4u,
            8u,
            0xDu,
            (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
        }
        RemoteDisableScreen(grpdeskRitInput, v11, v12, gbDesktopLocked);
LABEL_40:
        v15 = a1;
        goto LABEL_74;
      }
      v16 = (struct tagDESKTOP *)grpdeskLogon;
    }
    else
    {
      v16 = *(struct tagDESKTOP **)(v9 + 16);
      if ( v16 == (struct tagDESKTOP *)v5 )
      {
        v16 = *(struct tagDESKTOP **)(v5 + 32);
      }
      if ( !v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids,
            4u,
            8u,
            0xEu,
            (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
        }
        ClearWakeBit(v3, 15367, 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = (const char *)GetDesktopName(v16);
      WPP_RECORDER_AND_TRACE_SF_Sq(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        gFullLog,
        v62,
        MessageFlags,
        0xFu,
        (__int64)MessageGuid,
        v20);
    }
    PushW32ThreadLock((__int64)v16, &v70, UserDereferenceObject);
    if ( v16 )
    {
      ObfReferenceObject(v16);
    }
    xxxSwitchDesktop(v9, (__int64)v16, 0, 0);
    PopAndFreeW32ThreadLock((__int64)&v70);
    v2 = a2;
    goto LABEL_40;
  }
LABEL_177:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v61 = 0;
  }
  if ( v61 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v61,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids,
      4u,
      8u,
      0x14u,
      (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
  }
  KeSetEvent(gpevtDesktopDestroyed, 1, 0);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v66);
}
