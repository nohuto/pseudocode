/*
 * XREFs of xxxEndDeferWindowPosEx
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     NtUserEndDeferWindowPosEx
 *     NtUserSetWindowPos
 *     xxxArrangeIconicWindows
 *     xxxProcessSetWindowPosEvent
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowRgn
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?AsyncWindowPos@@YAXPEAUtagSMWP@@@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     DestroySMWP
 *     HMValidateHandleNoSecure
 *     PostIAMShellHookMessageEx
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SetWindowGroupBand
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxDoSyncPaint
 *     xxxSetTrayWindow
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxEndDeferWindowPosEx(struct tagSMWP *a1, int a2)
{
  struct tagSMWP *v2; // rdi
  int v3; // r15d
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // r12d
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // r14
  _QWORD *v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // edx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  char v24; // bl
  struct _HANDLEENTRY *v25; // rax
  __int64 *v26; // rcx
  struct tagWND *v27; // rbx
  __int64 v28; // r12
  int v29; // esi
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r14d
  struct tagWND *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  struct tagSMWP *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  int v44; // esi
  struct tagCVR *i; // rbx
  __int64 v46; // rsi
  __int64 ThreadWin32Thread; // rax
  void (__fastcall *v48)(__int64); // rax
  __int64 v49; // rbx
  __int64 *v50; // rax
  struct tagWND *v51; // r15
  int v52; // ebx
  __int64 v53; // rsi
  struct tagWND **v54; // r14
  int v55; // r13d
  __int64 v56; // r12
  char valid; // al
  __int64 v58; // rdx
  __int64 v59; // r8
  int v60; // r14d
  WPP_TRACE_CONTROL_BLOCK *v61; // rcx
  __int64 v62; // r14
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rsi
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  int v70; // eax
  __int64 v71; // r8
  unsigned int v72; // edx
  bool v73; // zf
  char v74; // bl
  char v75; // si
  int v76; // ebx
  struct tagWND *v77; // rdx
  struct tagWND *v78; // rdx
  Gre::Base *v79; // rcx
  struct Gre::Base::SESSION_GLOBALS *v80; // rdi
  Gre::Base *v81; // rcx
  int v82; // ebx
  Gre::Base *v83; // rcx
  __int64 v84; // rbx
  __int64 *v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rax
  BOOL v90; // r15d
  __int64 v91; // rsi
  int v92; // r14d
  __int64 *v93; // rsi
  __int64 v94; // rsi
  unsigned int ThreadId; // [rsp+40h] [rbp-89h]
  __int128 v96; // [rsp+58h] [rbp-71h] BYREF
  void (__fastcall *v97)(__int64); // [rsp+68h] [rbp-61h]
  HWND v98; // [rsp+70h] [rbp-59h] BYREF
  struct tagWND *v99; // [rsp+78h] [rbp-51h]
  __int64 v100; // [rsp+80h] [rbp-49h]
  __int128 v101; // [rsp+90h] [rbp-39h] BYREF
  __int64 v102; // [rsp+A0h] [rbp-29h]
  __int128 v103; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-11h]
  _QWORD v105[12]; // [rsp+C0h] [rbp-9h] BYREF
  int v106; // [rsp+130h] [rbp+67h] BYREF
  int v107; // [rsp+138h] [rbp+6Fh]
  int v108; // [rsp+140h] [rbp+77h]
  int v109; // [rsp+148h] [rbp+7Fh]

  v107 = a2;
  v2 = a1;
  v98 = 0LL;
  v108 = 0;
  v3 = a2;
  v103 = 0LL;
  v104 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  if ( *((_DWORD *)a1 + 7) )
  {
    v4 = (__int64 *)*((_QWORD *)a1 + 5);
    v106 = 1;
    v5 = *v4;
    PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( (unsigned __int64)(unsigned __int16)v5 < *(_QWORD *)(gpsi + 8LL) )
    {
      v6 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v5;
      v7 = HMPkheFromPhe(v6);
      LOWORD(v5) = WORD1(v5) & 0x7FFF;
      if ( ((WORD1(v5) & 0x7FFF) == *(_WORD *)(v6 + 26)
         || (_WORD)v5 == 0x7FFF
         || !(_WORD)v5 && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v6 + 25) & 1) == 0
        && *(_BYTE *)(v6 + 24) == 1
        && *(_QWORD *)v7 )
      {
        v8 = *((_DWORD *)v2 + 7) - 1;
        v9 = *(_QWORD *)(*(_QWORD *)v7 + 104LL);
        v10 = *((_QWORD *)v2 + 5);
        if ( v8 >= 0 )
        {
          while ( 1 )
          {
            v11 = *(_QWORD *)v10;
            PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
            if ( (unsigned __int64)(unsigned __int16)v11 >= *(_QWORD *)(gpsi + 8LL) )
            {
              goto LABEL_30;
            }
            v12 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v11;
            v13 = (_QWORD *)HMPkheFromPhe(v12);
            LOWORD(v11) = WORD1(v11) & 0x7FFF;
            if ( (WORD1(v11) & 0x7FFF) != *(_WORD *)(v12 + 26)
              && (_WORD)v11 != 0x7FFF
              && ((_WORD)v11 || !PsGetCurrentProcessWow64Process()) )
            {
              goto LABEL_30;
            }
            if ( (*(_BYTE *)(v12 + 25) & 1) != 0 )
            {
              goto LABEL_30;
            }
            if ( *(_BYTE *)(v12 + 24) != 1 )
            {
              goto LABEL_30;
            }
            v14 = (_QWORD *)*v13;
            if ( !*v13 )
            {
              goto LABEL_30;
            }
            *(_QWORD *)(v10 + 104) = v14[2];
            if ( (*(_DWORD *)(v10 + 32) & 4) == 0 )
            {
              v15 = 0LL;
              v16 = v14[3];
              if ( v16 )
              {
                v17 = *(_QWORD *)(v16 + 8);
                if ( v17 )
                {
                  v15 = *(_QWORD *)(v17 + 24);
                }
              }
              if ( *(char *)(v14[5] + 19LL) < 0 )
              {
                goto LABEL_30;
              }
              v18 = *(_QWORD *)(v10 + 8);
              if ( v18 > 0xFFFFFFFFFFFFFFFDuLL )
              {
                if ( v14[13] != v15 )
                {
                  goto LABEL_30;
                }
              }
              else if ( v18 >= 2 )
              {
                v19 = HMValidateHandleNoSecure(v18, 1);
                if ( !v19 || *(char *)(*(_QWORD *)(v19 + 40) + 19LL) < 0 )
                {
                  UserSetLastError(6);
LABEL_30:
                  *(_QWORD *)v10 = 0LL;
                  goto LABEL_31;
                }
                if ( v14 == (_QWORD *)v19 || v14[13] != *(_QWORD *)(v19 + 104) )
                {
                  goto LABEL_30;
                }
              }
            }
            if ( *(_QWORD *)(_HMObjectFromHandle(*(_QWORD *)v10) + 104) != v9 )
            {
              UserSetLastError(1441);
              goto LABEL_37;
            }
            if ( (*(_DWORD *)(v10 + 32) & 0x2000) != 0 )
            {
              v106 = 0;
            }
LABEL_31:
            v10 += 168LL;
            if ( --v8 < 0 )
            {
              v3 = v107;
              break;
            }
          }
        }
        v20 = 0;
        if ( *((int *)v2 + 7) > 0 )
        {
          v21 = (_QWORD *)*((_QWORD *)v2 + 5);
          v22 = 0LL;
          while ( !*v21 )
          {
            ++v20;
            ++v22;
            v21 += 21;
            if ( v22 >= *((int *)v2 + 7) )
            {
              goto LABEL_37;
            }
          }
          v26 = (__int64 *)(*((_QWORD *)v2 + 5) + 168LL * v20);
          if ( v26 )
          {
            v27 = *(struct tagWND **)(_HMObjectFromHandle(*v26) + 104);
            v99 = v27;
            if ( v27 )
            {
              if ( *((_QWORD *)v27 + 3) )
              {
                v28 = gptiCurrent;
                *(_QWORD *)&v101 = *(_QWORD *)(gptiCurrent + 424LL);
                *(_QWORD *)(gptiCurrent + 424LL) = &v101;
                *((_QWORD *)&v101 + 1) = v27;
                HMLockObject((__int64)v27);
                v29 = 0;
                if ( *((int *)v2 + 7) > 0 )
                {
                  v30 = 0LL;
                  do
                  {
                    v31 = *((_QWORD *)v2 + 5);
                    v32 = *(_QWORD *)(v30 + v31);
                    if ( v32 && *(_DWORD *)(v30 + v31 + 152) )
                    {
                      v33 = _HMObjectFromHandle(v32);
                      v34 = *((_QWORD *)v2 + 5);
                      v35 = *(_DWORD *)(v34 + v30 + 152);
                      if ( *(_DWORD *)(*(_QWORD *)(v33 + 40) + 236LL) != v35 )
                      {
                        v36 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(v34 + v30));
                        SetWindowGroupBand(v36, v35, 0);
                      }
                      *(_DWORD *)(v30 + *((_QWORD *)v2 + 5) + 152) = 0;
                    }
                    ++v29;
                    v30 += 168LL;
                  }
                  while ( v29 < *((_DWORD *)v2 + 7) );
                  v27 = v99;
                }
                if ( v3 )
                {
                  AsyncWindowPos(v2);
                }
                v37 = *((_QWORD *)v27 + 3);
                if ( v37 )
                {
                  v38 = *(_QWORD *)(v37 + 8);
                  if ( v38 )
                  {
                    if ( v27 == *(struct tagWND **)(v38 + 24) )
                    {
                      v39 = ZOrderByOwner(v2);
                      v2 = v39;
                      if ( !v39 )
                      {
                        ThreadUnlock1(v41, v40, v42);
                        return 0LL;
                      }
                      if ( v3 )
                      {
                        v44 = *((_DWORD *)v39 + 7) - 1;
                        for ( i = (struct tagCVR *)*((_QWORD *)v39 + 5); v44 >= 0; --v44 )
                        {
                          if ( *(_QWORD *)i && !(unsigned int)ValidateWindowPos(i, 0LL) )
                          {
                            *(_QWORD *)i = 0LL;
                          }
                          i = (struct tagCVR *)((char *)i + 168);
                        }
                        AsyncWindowPos(v2);
                      }
                    }
                  }
                }
                v46 = (__int64)v2;
                if ( (*((_DWORD *)v2 + 6) & 2) != 0 )
                {
                  HMLockObject((__int64)v2);
                  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                  v108 = 1;
                  *(_QWORD *)&v96 = *(_QWORD *)(ThreadWin32Thread + 16);
                  *(_QWORD *)(ThreadWin32Thread + 16) = &v96;
                  v48 = (void (__fastcall *)(__int64))UnrefAndDestroySMWP;
                }
                else
                {
                  v49 = 0LL;
                  v50 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                  if ( v50 )
                  {
                    v49 = *v50;
                  }
                  *(_QWORD *)&v96 = *(_QWORD *)(v49 + 16);
                  *(_QWORD *)(v49 + 16) = &v96;
                  v48 = DestroySMWP;
                }
                v97 = v48;
                *((_QWORD *)&v96 + 1) = v2;
                ++*(_DWORD *)(gptiCurrent + 1256LL);
                *((_DWORD *)v2 + 6) |= 4u;
                if ( (unsigned int)xxxCalcValidRects(v2, &v98) )
                {
                  v51 = 0LL;
                  v52 = (int)v98;
                  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                  if ( (unsigned __int64)(unsigned __int16)v52 < *(_QWORD *)(gpsi + 8LL) )
                  {
                    v53 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v52;
                    v54 = (struct tagWND **)HMPkheFromPhe(v53);
                    LOWORD(v52) = HIWORD(v52) & 0x7FFF;
                    if ( ((HIWORD(v52) & 0x7FFF) == *(_WORD *)(v53 + 26)
                       || (_WORD)v52 == 0x7FFF
                       || !(_WORD)v52 && PsGetCurrentProcessWow64Process())
                      && (*(_BYTE *)(v53 + 25) & 1) == 0
                      && *(_BYTE *)(v53 + 24) == 1 )
                    {
                      v51 = *v54;
                    }
                  }
                  *(_QWORD *)&v103 = *(_QWORD *)(gptiCurrent + 424LL);
                  *(_QWORD *)(gptiCurrent + 424LL) = &v103;
                  *((_QWORD *)&v103 + 1) = v51;
                  if ( v51 )
                  {
                    HMLockObject((__int64)v51);
                  }
                  v55 = *(_DWORD *)(gptiCurrent + 916LL);
                  v109 = v55;
                  v56 = gptiForeground;
                  v100 = gptiForeground;
                  valid = zzzBltValidBits((__int64)v2);
                  v60 = v106;
                  v61 = 0LL;
                  if ( (valid & 1) == 0 )
                  {
                    v60 = 0;
                  }
                  v106 = v60;
                  if ( (valid & 2) != 0 )
                  {
                    GenerateMouseMove(0LL);
                  }
                  if ( (*((_DWORD *)v2 + 6) & 1) != 0 )
                  {
                    v62 = *((int *)v2 + 7);
                    if ( *((_DWORD *)v2 + 7) )
                    {
                      v63 = 168 * v62;
                      do
                      {
                        v64 = *((_QWORD *)v2 + 5);
                        v63 -= 168LL;
                        --v62;
                        v61 = *(WPP_TRACE_CONTROL_BLOCK **)(v63 + v64);
                        if ( v61 )
                        {
                          if ( (*(_DWORD *)(v63 + v64 + 32) & 0xF0000000) != 0 )
                          {
                            v65 = HMValidateHandleNoSecure((int)v61, 1);
                            v66 = v65;
                            if ( v65 )
                            {
                              v105[0] = *(_QWORD *)(gptiCurrent + 424LL);
                              *(_QWORD *)(gptiCurrent + 424LL) = v105;
                              v105[2] = 0LL;
                              v105[1] = v65;
                              HMLockObject(v65);
                              v67 = *((_QWORD *)v2 + 5);
                              if ( (*(_DWORD *)(v67 + v63 + 32) & 0x10000000) != 0 )
                              {
                                if ( (*(_DWORD *)(v67 + v63 + 156) & 8) != 0 )
                                {
                                  PostIAMShellHookMessageEx(
                                    *(_QWORD *)(gptiCurrent + 464LL),
                                    0x15u,
                                    *(_QWORD *)(v67 + v63));
                                }
                                else
                                {
                                  PostShellHookMessagesEx(1u, *(_QWORD *)(v67 + v63), 0LL);
                                  xxxCallHook(1LL, *(_QWORD *)(v63 + *((_QWORD *)v2 + 5)), 0LL, 10);
                                }
                              }
                              v68 = *((_QWORD *)v2 + 5);
                              if ( (*(_DWORD *)(v68 + v63 + 32) & 0x20000000) != 0 )
                              {
                                PostShellHookMessagesEx(2u, *(_QWORD *)(v68 + v63), 0LL);
                                xxxCallHook(2LL, *(_QWORD *)(v63 + *((_QWORD *)v2 + 5)), 0LL, 10);
                              }
                              v69 = *((_QWORD *)v2 + 5);
                              if ( (*(_DWORD *)(v69 + v63 + 32) & 0x40000000) != 0 )
                              {
                                v70 = *(_DWORD *)(v69 + v63 + 156);
                                if ( (v70 & 8) != 0 )
                                {
                                  v71 = *(_QWORD *)(v69 + v63);
                                  v72 = 23;
                                }
                                else
                                {
                                  if ( (v70 & 0x10) == 0 )
                                  {
                                    xxxSetTrayWindow(*(_QWORD *)(v66 + 24), (unsigned __int64 *)v66);
                                  }
                                  v72 = 19;
                                  v71 = *(_QWORD *)(v63 + *((_QWORD *)v2 + 5));
                                }
                                PostIAMShellHookMessageEx(*(_QWORD *)(gptiCurrent + 464LL), v72, v71);
                              }
                              if ( *(int *)(v63 + *((_QWORD *)v2 + 5) + 32) < 0 )
                              {
                                xxxSetTrayWindow(*(_QWORD *)(gptiCurrent + 464LL), (unsigned __int64 *)1);
                              }
                              ThreadUnlock1(v67, v68, v69);
                            }
                          }
                        }
                      }
                      while ( v62 );
                      v56 = v100;
                      v55 = v109;
                    }
                    v60 = v106;
                  }
                  v73 = gptiCurrent == v56;
                  v28 = gptiCurrent;
                  if ( v73
                    && v55
                    && !*(_DWORD *)(gptiCurrent + 916LL)
                    && !(unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(gptiCurrent + 432LL)) )
                  {
                    *(_DWORD *)(gptiCurrent + 496LL) |= 0x20u;
                    v61 = WPP_GLOBAL_Control;
                    v74 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
                       && WPP_GLOBAL_Control->Level >= 4u;
                    v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    if ( v74 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent);
                      WPP_RECORDER_AND_TRACE_SF_D(
                        WPP_GLOBAL_Control->Logger,
                        v74,
                        v75,
                        gFullLog,
                        4u,
                        2u,
                        0xFu,
                        (GUID *)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
                        ThreadId);
                    }
                  }
                  v76 = 0;
                  if ( v51 )
                  {
                    v76 = xxxSwpActivate(v51);
                  }
                  if ( v60 )
                  {
                    xxxDoSyncPaint(v99, 4u);
                  }
                  ThreadUnlock1(v61, v58, v59);
                  if ( v76 )
                  {
                    v78 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
                    if ( v78 )
                    {
                      SetOrClrWF(0, v78, 0x101u, 1);
                    }
                    v77 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 136LL);
                    if ( v77 )
                    {
                      SetOrClrWF(0, v77, 0x101u, 1);
                    }
                  }
                  xxxSendChangedMsgs(v2, (__int64)v77);
                  v46 = (__int64)v2;
                }
                v73 = (*(_DWORD *)(v28 + 1256))-- == 1;
                if ( v73 )
                {
                  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
                  v80 = Gre::Base::Globals(v79);
                  GreAcquireSemaphore(*((_QWORD *)v80 + 12));
                  EtwTraceGreLockAcquireSemaphoreExclusive(
                    (__int64)L"GreBaseGlobals.hsemVisRgnUniqueness",
                    *((_QWORD *)v80 + 12),
                    10LL);
                  v82 = *((_DWORD *)Gre::Base::Globals(v81) + 1629);
                  *((_DWORD *)Gre::Base::Globals(v83) + 1630) = v82;
                  EtwTraceGreLockReleaseSemaphore(
                    (__int64)L"GreBaseGlobals.hsemVisRgnUniqueness",
                    *((_QWORD *)v80 + 12));
                  GreReleaseSemaphoreInternal(*((_QWORD *)v80 + 12));
                  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
                }
                v84 = 0LL;
                v85 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v85 )
                {
                  v84 = *v85;
                }
                *(_QWORD *)(v84 + 16) = v96;
                ThreadUnlock1(v87, v86, v88);
                v2 = (struct tagSMWP *)v46;
                if ( v108 )
                {
                  v89 = HMUnlockObject(v46);
                  if ( v89 )
                  {
                    DestroySMWP(v89);
                  }
                  return 1LL;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_37:
  v23 = *((_DWORD *)v2 + 6);
  v24 = 0;
  LOBYTE(v106) = 0;
  if ( (v23 & 2) != 0 )
  {
    v25 = (struct _HANDLEENTRY *)_HMPheFromObjectWorker((__int64)v2);
    IdentifyPrimaryDestroyTarget::Identify((Identify *)&v106, v25);
    v24 = v106;
  }
  if ( (*((_DWORD *)v2 + 6) & 2) == 0 )
  {
    v90 = v2 != (struct tagSMWP *)gSMWP;
    goto LABEL_150;
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)v2) )
  {
    v90 = 1;
LABEL_150:
    v91 = *((_QWORD *)v2 + 5);
    if ( v91 )
    {
      v92 = *((_DWORD *)v2 + 7) - 1;
      if ( v92 >= 0 )
      {
        v93 = (__int64 *)(v91 + 120);
        do
        {
          if ( *v93 )
          {
            GreDeleteObject(*v93);
          }
          v93 += 21;
          --v92;
        }
        while ( v92 >= 0 );
      }
      if ( v90 )
      {
        Win32FreePool(*((void **)v2 + 5));
      }
    }
    if ( (*((_DWORD *)v2 + 6) & 2) != 0 )
    {
      HMFreeObject((__int64)v2);
    }
    else if ( v90 )
    {
      Win32FreePool(v2);
    }
    else
    {
      gdwPUDFlags &= ~0x40000000u;
      if ( *((int *)v2 + 8) > 8 )
      {
        v94 = Win32AllocPoolZInit(672LL, 2004054869LL);
        if ( v94 )
        {
          Win32FreePool(*((void **)v2 + 5));
          *((_QWORD *)v2 + 5) = v94;
          *((_DWORD *)v2 + 8) = 4;
        }
      }
      *((_DWORD *)v2 + 6) &= ~4u;
    }
    if ( v24 )
    {
      gphePrimaryDestroyTarget = 0LL;
    }
    return 1LL;
  }
  IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v106);
  return 1LL;
}
