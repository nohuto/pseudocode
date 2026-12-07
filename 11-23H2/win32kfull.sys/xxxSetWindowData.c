/*
 * XREFs of xxxSetWindowData
 * Callers:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     xxxSetWindowLong
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YAKQEAUtagWND@@@Z
 *     ?IsWindowShellCloaked@@YAHQEAUtagWND@@H@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@PEAX@Z
 *     ?LockWndMenuWorker@@YAPEAXPEAUtagWND@@_NAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _GetDesktopWindow
 *     _GetProp
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     GetCPD
 *     HMValidateHandleNoRip
 *     IsParentBandValid
 *     IsWindowBeingDestroyed
 *     MapClientNeuterToClientPfn
 *     MapClientToServerPfn
 *     MapServerToClientPfn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     ValidateOwnerDepth
 *     xxxInheritWindowMonitor
 *     xxxSetWindowStyle
 */

__int64 __fastcall xxxSetWindowData(struct tagWND *a1, int a2, __int64 a3, int a4)
{
  __int64 v5; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 *v14; // rax
  _QWORD *v15; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // ecx
  unsigned int v22; // r11d
  __int64 v23; // r10
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // ebx
  int v27; // ecx
  _DWORD *v28; // rax
  int v29; // ecx
  int v30; // edx
  int v31; // r8d
  int v32; // r12d
  int v33; // eax
  int v34; // ecx
  __int64 v35; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned __int8 v39; // al
  char v40; // al
  __int64 DesktopWindow; // rax
  struct tagWND *v42; // r12
  struct tagWND *v43; // rsi
  __int64 v44; // r13
  __int64 **v45; // r13
  __int64 v46; // rcx
  struct tagWND *v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rax
  struct tagWND *v50; // r15
  int v51; // eax
  struct tagWND *v52; // rcx
  int v53; // eax
  unsigned int WindowCloakStateComponentUIAware; // eax
  struct tagWND *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned int v64; // r8d
  const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *v65; // rdx
  int v66; // ecx
  __int64 CPD; // rax
  __int64 v68; // rbx
  __int64 v69; // rcx
  void *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 *v73; // rax
  __int64 v74; // rax
  signed __int32 v75[8]; // [rsp+8h] [rbp-99h] BYREF
  int v76; // [rsp+28h] [rbp-79h]
  _QWORD *v77; // [rsp+30h] [rbp-71h] BYREF
  __int64 v78; // [rsp+38h] [rbp-69h] BYREF
  __int64 v79; // [rsp+40h] [rbp-61h]
  struct tagWND *v80; // [rsp+48h] [rbp-59h]
  int v81; // [rsp+50h] [rbp-51h]
  __int64 v82; // [rsp+58h] [rbp-49h]
  __int128 v83; // [rsp+68h] [rbp-39h] BYREF
  __int128 v84; // [rsp+78h] [rbp-29h] BYREF
  __int64 v85; // [rsp+88h] [rbp-19h]
  __int128 v86; // [rsp+90h] [rbp-11h] BYREF
  __int64 v87; // [rsp+A0h] [rbp-1h]
  __int128 v88; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v89; // [rsp+B8h] [rbp+17h]
  _QWORD v90[3]; // [rsp+C0h] [rbp+1Fh] BYREF
  int v91; // [rsp+110h] [rbp+6Fh]

  v5 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v5 = *ThreadWin32Thread;
  }
  v77 = (_QWORD *)gSmartObjNullRef;
  v78 = *(_QWORD *)(v5 + 1520);
  *(_QWORD *)(v5 + 1520) = &v78;
  v79 = 0LL;
  v87 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v84 = 0LL;
  if ( a2 == -21 )
  {
    v35 = *((_QWORD *)a1 + 5);
    v12 = *(_QWORD *)(v35 + 216);
    *(_QWORD *)(v35 + 216) = a3;
    goto LABEL_9;
  }
  if ( a2 == -40 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    v37 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v37 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v37 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) )
    {
      v38 = *((_QWORD *)a1 + 5);
      v39 = *(_BYTE *)(v38 + 232);
      v12 = ((unsigned __int64)v39 >> 5) & 1;
      if ( a3 )
      {
        v40 = v39 | 0x20;
      }
      else
      {
        v40 = v39 & 0xDF;
      }
      *(_BYTE *)(v38 + 232) = v40;
      goto LABEL_9;
    }
    goto LABEL_129;
  }
  if ( a2 == -20 || (v76 = -16, a2 == -16) )
  {
    v12 = (int)xxxSetWindowStyle(a1, a2, a3);
    goto LABEL_9;
  }
  if ( a2 != -2 )
  {
    if ( a2 == -4 )
    {
      v17 = *(unsigned int *)(*((_QWORD *)a1 + 2) + 496LL);
      if ( (v17 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1047);
      }
      v18 = PsGetCurrentProcessWin32Process(v17);
      v19 = v18;
      if ( v18 )
      {
        v19 = -(__int64)(*(_QWORD *)v18 != 0LL) & v18;
      }
      if ( v19 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) )
      {
        v20 = *((_QWORD *)a1 + 5);
        v21 = *(unsigned __int16 *)(v20 + 42);
        if ( (v21 & 0x8000u) == 0 )
        {
          v22 = *(unsigned __int8 *)(v20 + 18);
          if ( (v22 & 4) == 0 )
          {
            if ( (v21 & 0xFFFF2FFF) == 0x2A5 )
            {
              v12 = *(_QWORD *)(v20 + 120);
            }
            else
            {
              v12 = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), *(_QWORD *)(v20 + 120), a4);
              if ( v12 != v23 )
              {
                goto LABEL_26;
              }
            }
            if ( a4 != ((v22 >> 3) & 1) )
            {
              CPD = GetCPD((__int64)a1, 34 - (a4 != 0), v12);
              if ( CPD )
              {
                v12 = CPD;
              }
            }
LABEL_26:
            if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
            {
              v62 = HMValidateHandleNoRip(a3, 7);
              if ( v62 )
              {
                v63 = *(_QWORD *)(v62 + 40);
                a3 = *(_QWORD *)(v63 + 16);
                a4 = *(_WORD *)(v63 + 24) & 2;
              }
            }
            v24 = MapClientToServerPfn(a3);
            if ( v24 )
            {
              SetOrClrWF(0, a1, 0x208u, 1);
              SetOrClrWF(1, a1, 0x204u, 1);
              *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = v24;
LABEL_36:
              _InterlockedOr(v75, 0);
              goto LABEL_9;
            }
            if ( a4 )
            {
              SetOrClrWF(1, a1, 0x208u, 1);
              goto LABEL_33;
            }
            v25 = *((_QWORD *)a1 + 5);
            v26 = *(_DWORD *)(v25 + 28);
            v81 = *(_DWORD *)(v25 + 24);
            v27 = *(_DWORD *)(v25 + 232);
            *(_BYTE *)(v25 + 18) &= ~8u;
            LODWORD(v82) = v27;
            if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
            {
LABEL_33:
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 4) != 0 )
              {
                SetOrClrWF(0, a1, 0x204u, 1);
              }
              *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = MapClientNeuterToClientPfn(*((_QWORD *)a1 + 17), a3, a4);
              goto LABEL_36;
            }
            v28 = (_DWORD *)*((_QWORD *)a1 + 5);
            v29 = v28[7];
            v30 = v28[6];
            v31 = v28[58];
            v32 = v81 ^ v30;
            v33 = v82 ^ v31;
            v91 = v29;
            v34 = v26 ^ v29;
            LODWORD(v80) = v34;
            if ( !v34 )
            {
              if ( v32 )
              {
LABEL_97:
                if ( (v32 & 0x4E27A9) != 0 )
                {
                  v76 = -20;
                  v91 = v30;
                }
                else
                {
                  if ( (v33 & 0x12C0) == 0 )
                  {
                    goto LABEL_102;
                  }
                  v76 = -268435456;
                  v91 = v31;
                }
LABEL_101:
                DirtyVisRgnTrackers((__int64)a1);
                v68 = *(_QWORD *)a1;
                v70 = (void *)ReferenceDwmApiPort(v69);
                DwmAsyncChildStyleChange(v70, v68, v76, v91);
LABEL_102:
                if ( (v32 & 0x200A0381) != 0 || ((unsigned int)v80 & 0xC40000) != 0 )
                {
                  WindowMargins::CheckForChanges(a1, 1LL);
                }
                goto LABEL_33;
              }
              if ( !v33 )
              {
                goto LABEL_33;
              }
            }
            if ( (v34 & 0xB1CF0000) != 0 )
            {
              goto LABEL_101;
            }
            goto LABEL_97;
          }
          v12 = MapServerToClientPfn(*(_QWORD *)(v20 + 120), a4);
          if ( v12 )
          {
            goto LABEL_26;
          }
LABEL_89:
          SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v77);
          return 0LL;
        }
      }
      goto LABEL_129;
    }
    if ( a2 != -8 )
    {
      if ( a2 == -12 )
      {
        v72 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v72 + 31) & 0xC0) == 0x40 )
        {
          v12 = *(_QWORD *)(v72 + 320);
          *(_QWORD *)(v72 + 320) = a3;
        }
        else
        {
          v73 = (__int64 *)*((_QWORD *)a1 + 21);
          v12 = 0LL;
          if ( v73 )
          {
            v12 = *v73;
          }
          if ( a3 )
          {
            v74 = ValidateHmenu(a3);
            v79 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=((__int64 *)&v77, v74);
            if ( SmartObjStackRef<tagMENU>::operator==((__int64)&v77) )
            {
              v12 = 0LL;
            }
            else
            {
              if ( (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1021);
              }
              LockWndMenuWorker((__int64)a1, 0, &v77);
            }
          }
          else
          {
            UnlockWndMenuWorker(a1, 0);
          }
        }
        goto LABEL_9;
      }
      if ( a2 == -6 )
      {
        v71 = *((_QWORD *)a1 + 5);
        v12 = *(_QWORD *)(v71 + 32);
        *(_QWORD *)(v71 + 32) = a3;
        goto LABEL_9;
      }
      v66 = 1413;
      goto LABEL_88;
    }
    DesktopWindow = GetDesktopWindow((__int64)a1);
    v42 = (struct tagWND *)*((_QWORD *)a1 + 13);
    v43 = (struct tagWND *)DesktopWindow;
    v82 = DesktopWindow;
    if ( v42 == (struct tagWND *)DesktopWindow )
    {
      v80 = (struct tagWND *)*((_QWORD *)a1 + 15);
    }
    else
    {
      v80 = v42;
    }
    v44 = 120LL;
    if ( v42 != (struct tagWND *)DesktopWindow )
    {
      v44 = 104LL;
    }
    v45 = (__int64 **)((char *)a1 + v44);
    v47 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v47 && a3 )
    {
      goto LABEL_87;
    }
    if ( v42 == v43 )
    {
      v48 = PsGetCurrentProcessWin32Process(v46);
      if ( v48 )
      {
        v48 &= -(__int64)(*(_QWORD *)v48 != 0LL);
      }
      if ( (unsigned int)ShouldSetNoOwner(v48, (__int64)v47) )
      {
        v47 = 0LL;
      }
    }
    if ( !(unsigned int)IsParentBandValid((__int64)a1, (__int64)v47) )
    {
LABEL_87:
      v66 = 87;
LABEL_88:
      UserSetLastError(v66);
      goto LABEL_89;
    }
    if ( !v47
      || !GetProp((__int64)a1, gatomBrokeredForeground, 1u)
      && (v42 != v43 || !GetProp((__int64)v47, gatomBrokeredForeground, 1u))
      && (v49 = *((_QWORD *)v47 + 5), *(char *)(v49 + 20) >= 0)
      && *(char *)(v49 + 19) >= 0 )
    {
      if ( *v45 )
      {
        v12 = **v45;
      }
      else
      {
        v12 = 0LL;
      }
      ThreadLock((__int64)v47, (__int64)&v84);
      if ( v42 != (struct tagWND *)v82 )
      {
        v60 = -(__int64)(xxxSetParentWorker(a1, v47, 0LL, 0) != 0LL);
        v12 &= v60;
        goto LABEL_76;
      }
      v50 = v80;
      ThreadLock((__int64)v80, (__int64)&v86);
      xxxHandleOwnerSwitch(a1, v47, v50);
      v51 = IsParentBandValid((__int64)a1, (__int64)v47);
      v52 = a1;
      if ( !v51 || (LOBYTE(v53) = ValidateOwnerDepth((__int64)a1, (__int64)v47), v52 = a1, !v53) )
      {
        xxxHandleOwnerSwitch(v52, v50, v47);
        UserSetLastError(87);
        v12 = 0LL;
        goto LABEL_75;
      }
      if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
      {
        goto LABEL_110;
      }
      if ( !v47 )
      {
        HMAssignmentUnlock((__int64)v45);
        goto LABEL_74;
      }
      if ( (*(_BYTE *)(_HMPheFromObject((__int64)v47) + 25) & 1) != 0 )
      {
LABEL_110:
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1283);
        }
        if ( v47 && (*(_BYTE *)(_HMPheFromObject((__int64)v47) + 25) & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1284);
        }
        v12 = 0LL;
        goto LABEL_75;
      }
      *(_QWORD *)&v83 = v45;
      *((_QWORD *)&v83 + 1) = v47;
      v89 = 0LL;
      v88 = 0LL;
      HMAssignmentLock((__int64)&v83, 0LL);
      WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(v47);
      v55 = a1;
      if ( WindowCloakStateComponentUIAware )
      {
        v64 = WindowCloakStateComponentUIAware;
        v65 = 0LL;
      }
      else
      {
        if ( !(unsigned int)IsWindowShellCloaked(a1, 1) )
        {
LABEL_74:
          v83 = *(_OWORD *)LockPointer(v90, (__int64)a1 + 120, *((_QWORD *)a1 + 15));
          HMAssignmentLock((__int64)&v83, 0LL);
          xxxInheritWindowMonitor(a1, (__int64 *)v47, 0);
LABEL_75:
          ThreadUnlock1(v57, v56, v58);
LABEL_76:
          ThreadUnlock1(v60, v59, v61);
          goto LABEL_9;
        }
        v64 = 2;
        v65 = (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v88;
        v55 = a1;
      }
      zzzSetWindowCompositionCloak(v55, v65, v64);
      goto LABEL_74;
    }
LABEL_129:
    v66 = 5;
    goto LABEL_88;
  }
  v11 = *((_QWORD *)a1 + 5);
  v12 = *(_QWORD *)(v11 + 240);
  *(_QWORD *)(v11 + 240) = a3;
LABEL_9:
  v13 = 0LL;
  v14 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v14 )
  {
    v13 = *v14;
  }
  if ( v77 != (_QWORD *)gSmartObjNullRef && !--*((_DWORD *)v77 + 2) )
  {
    if ( *((_BYTE *)v77 + 12) )
    {
      Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, (__int64)v77);
    }
  }
  v15 = *(_QWORD **)(v13 + 1520);
  if ( v15 )
  {
    *(_QWORD *)(v13 + 1520) = *v15;
  }
  return v12;
}
