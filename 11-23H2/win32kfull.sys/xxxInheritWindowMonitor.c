/*
 * XREFs of xxxInheritWindowMonitor
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserInheritWindowMonitor
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxMNOpenHierarchy
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxConsiderPreferredDpiChange@@YAXPEAUtagWND@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxSendGDIScaledDpiChangedMsgs@@YAHPEAUtagWND@@PEAUtagBWL@@@Z
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     GetNewMonitor
 *     InternalRemoveProp
 *     InternalSetProp
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PostIAMShellHookMessageEx
 *     PostShellHookMessagesEx
 *     ScaleDPIRect
 *     UpdateWindowMonitor
 *     xxxAppAdjustDpiCandidateRect
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxInheritWindowMonitor(struct tagWND *this, __int64 *a2, int a3)
{
  __int64 v4; // rcx
  struct tagRECT v7; // xmm0
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 i; // rbp
  unsigned __int16 v11; // r15
  __int64 *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  _DWORD *v17; // r8
  __int64 v18; // rbx
  struct tagBWL *v19; // rdi
  __int64 v20; // rax
  struct tagBWL *v21; // rcx
  __int64 v22; // rax
  struct tagWND *v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // rax
  PERESOURCE *v26; // rax
  __int64 v27; // rbx
  __int64 *ThreadWin32Thread; // rax
  struct tagWLDBI *v29; // rbp
  __int64 *v30; // r12
  char *v31; // r15
  __int64 v32; // rbx
  const struct tagWND *v33; // r13
  _QWORD *v34; // r12
  __int64 v35; // rbp
  struct tagWND **v36; // r14
  struct tagWND *v37; // rbp
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int16 v41; // r8
  char v42; // dl
  __int64 v43; // rax
  _DWORD *v44; // rbx
  const struct tagWND *v45; // r9
  __int64 v46; // rax
  const struct tagWND *v47; // r9
  int v48; // eax
  __int64 v49; // rbx
  __int64 v50; // rbp
  struct tagWND **v51; // r14
  __int64 v52; // rcx
  BOOL v53; // r15d
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // ecx
  char *v57; // r14
  _QWORD *v58; // rax
  __int64 v59; // rbx
  __int64 *v60; // rax
  __int64 v61; // rbx
  __int64 *v62; // rax
  int v63; // eax
  __int64 v64; // r8
  unsigned __int16 v65; // r12
  __int16 ScaledLogPixels; // bx
  __int64 v67; // rbx
  struct tagMONITOR *v68; // rax
  int v69; // r9d
  int v70; // edx
  __int128 v71; // xmm0
  struct tagBWL *v72; // rdx
  struct tagBWL *v73; // rcx
  struct tagBWL *v74; // rcx
  __int64 *NewMonitor; // [rsp+30h] [rbp-98h]
  struct tagRECT v77; // [rsp+38h] [rbp-90h] BYREF
  __int128 v78; // [rsp+48h] [rbp-80h] BYREF
  __int128 v79; // [rsp+58h] [rbp-70h]
  __int128 v80; // [rsp+68h] [rbp-60h] BYREF
  __int64 v81; // [rsp+78h] [rbp-50h]
  struct tagWLDBI *v82; // [rsp+D0h] [rbp+8h] BYREF
  unsigned int v83; // [rsp+D8h] [rbp+10h]
  int v84; // [rsp+E0h] [rbp+18h]
  struct tagBWL *v85; // [rsp+E8h] [rbp+20h]

  v4 = *((_QWORD *)this + 5);
  v83 = 1;
  v7 = *(struct tagRECT *)(v4 + 88);
  v8 = *(_QWORD *)(v4 + 256);
  v77 = v7;
  v9 = (__int64)a2;
  for ( i = ValidateHmonitorNoRip(v8); v9; v9 = *(_QWORD *)(v9 + 104) )
  {
    if ( IsTopLevelWindow(v9) )
    {
      break;
    }
  }
  if ( i )
  {
    v11 = *(_WORD *)(*(_QWORD *)(i + 40) + 60LL);
    v84 = v11;
  }
  else
  {
    v11 = 0;
    v84 = 0;
  }
  if ( a3 )
  {
    if ( a2 )
    {
      v83 = InternalSetProp((__int64)this, (unsigned __int16)gatomMonitorInheritance, *a2, 1u);
    }
    else
    {
      InternalRemoveProp((__int64)this, (unsigned __int16)gatomMonitorInheritance, 1u);
    }
  }
  v12 = 0LL;
  if ( a2 != (__int64 *)this )
  {
    v12 = a2;
  }
  v81 = 0LL;
  v80 = 0LL;
  if ( !v12
    || v9 && (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 20LL) & 0x20) != 0
    || (v13 = ValidateHmonitorNoRip(*(_QWORD *)(v12[5] + 256)), NewMonitor = (__int64 *)v13, (v14 = v13) == 0) )
  {
    NewMonitor = (__int64 *)GetNewMonitor(this, 0LL, &v77);
    ThreadLockAlways((__int64)NewMonitor, (__int64)&v80);
    v15 = *(unsigned __int16 *)(NewMonitor[5] + 60);
    if ( (_WORD)v15 != v11 )
    {
      xxxAppAdjustDpiCandidateRect(this, v15, (_DWORD *)(*((_QWORD *)this + 5) + 88LL), &v77);
    }
  }
  else
  {
    ThreadLockAlways(v13, (__int64)&v80);
    if ( !HasMaximizedState(this) )
    {
      v15 = *((_QWORD *)this + 5);
      v16 = *(unsigned int *)(v15 + 288);
      LOBYTE(v16) = v16 & 0xF;
      if ( (_BYTE)v16 == 2 && (*(_DWORD *)(*((_QWORD *)this + 2) + 656LL) & 0x2000000) == 0 )
      {
        if ( i )
        {
          v17 = (_DWORD *)(v15 + 88);
          v18 = *(_QWORD *)(v15 + 88);
          v15 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 40) + 60LL);
          if ( (_WORD)v15 != v11 && !(unsigned int)xxxAppAdjustDpiCandidateRect(this, v15, v17, &v77) )
          {
            ScaleDPIRect(
              &v77,
              (__m128i *)(*((_QWORD *)this + 5) + 88LL),
              *(_WORD *)(*(_QWORD *)(v14 + 40) + 60LL),
              v11,
              v18,
              v18);
          }
        }
      }
    }
  }
  if ( !ThreadUnlock1(v16, v15, v17) )
  {
    return v83;
  }
  v19 = pbwlCache;
  v85 = pbwlCache;
  if ( pbwlCache )
  {
    pbwlCache = 0LL;
  }
  else
  {
    v20 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v85 = (struct tagBWL *)v20;
    v19 = (struct tagBWL *)v20;
    if ( !v20 )
    {
      return v83;
    }
    *(_QWORD *)(v20 + 16) = v20 + 280;
  }
  *((_QWORD *)v19 + 3) = 0LL;
  v21 = (struct tagBWL *)((char *)v19 + 32);
  *((_QWORD *)v19 + 1) = (char *)v19 + 32;
  *((_QWORD *)v19 + 4) = *(_QWORD *)this;
  *((_QWORD *)v19 + 1) = (char *)v19 + 40;
  if ( (struct tagBWL *)((char *)v19 + 40) == *((struct tagBWL **)v19 + 2) )
  {
    v22 = UserReAllocPool((__int64)v19, 48LL, 112LL, 1819767637LL);
    v21 = (struct tagBWL *)v22;
    if ( !v22 )
    {
      v85 = v19;
      goto LABEL_37;
    }
    v24 = v22 + 40;
    v85 = v21;
    *((_QWORD *)v21 + 1) = v24;
    v19 = v21;
    *((_QWORD *)v21 + 2) = v24 + 64;
  }
  v23 = (struct tagWND *)*((_QWORD *)this + 14);
  if ( v23 )
  {
    v19 = InternalBuildHwndList(v19, v23, 3);
    v85 = v19;
  }
LABEL_37:
  v25 = (_QWORD *)*((_QWORD *)v19 + 1);
  if ( (unsigned __int64)v25 >= *((_QWORD *)v19 + 2) )
  {
    goto LABEL_135;
  }
  *v25 = 1LL;
  v26 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v21, v23);
  if ( !ExIsResourceAcquiredSharedLite(*v26) )
  {
    LODWORD(v82) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v27 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v27 = *ThreadWin32Thread;
  }
  v29 = 0LL;
  *((_QWORD *)v19 + 3) = v27;
  v82 = 0LL;
  v30 = (__int64 *)((char *)v19 + 32);
  v31 = (char *)v19 + 32;
  *((_QWORD *)v19 + 3) = gptiCurrent;
  *(_QWORD *)v19 = gpbwlList;
  gpbwlList = v19;
  v32 = *((_QWORD *)v19 + 4);
  v33 = (const struct tagWND *)*((_QWORD *)this + 13);
  if ( v32 != 1 )
  {
    v34 = &v82;
    do
    {
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v32 < *(_QWORD *)(gpsi + 8LL) )
      {
        v35 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v32;
        v36 = (struct tagWND **)HMPkheFromPhe(v35);
        LOWORD(v32) = WORD1(v32) & 0x7FFF;
        if ( ((WORD1(v32) & 0x7FFF) == *(_WORD *)(v35 + 26)
           || (_WORD)v32 == 0x7FFF
           || !(_WORD)v32 && PsGetCurrentProcessWow64Process())
          && (*(_BYTE *)(v35 + 25) & 1) == 0
          && *(_BYTE *)(v35 + 24) == 1 )
        {
          v37 = *v36;
          if ( *v36 )
          {
            v38 = *((_QWORD *)v37 + 13);
            if ( v38 )
            {
              if ( v33 )
              {
                v39 = *((_QWORD *)v37 + 3);
                if ( !v39 || (v40 = *(_QWORD *)(v39 + 8)) == 0 || v38 != *(_QWORD *)(v40 + 24) )
                {
                  v41 = (*(_DWORD *)(*((_QWORD *)v37 + 5) + 288LL) >> 8) & 0x1FF;
                  v42 = v41 != ((*(_DWORD *)(*(_QWORD *)(v38 + 40) + 288LL) >> 8) & 0x1FF);
                  if ( v37 == this )
                  {
                    v42 |= v41 != ((*(_DWORD *)(*((_QWORD *)v33 + 5) + 288LL) >> 8) & 0x1FF);
                  }
                  if ( v42 )
                  {
                    v43 = Win32AllocPoolZInit(32LL, 1819767637LL);
                    v44 = (_DWORD *)v43;
                    if ( v43 )
                    {
                      *v34 = v43;
                      v34 = (_QWORD *)v43;
                      *(_QWORD *)v43 = 0LL;
                      v45 = v33;
                      *(_QWORD *)(v43 + 8) = *(_QWORD *)v37;
                      if ( v37 != this )
                      {
                        v45 = (const struct tagWND *)*((_QWORD *)v37 + 13);
                      }
                      *(_DWORD *)(v43 + 28) = v37 == this;
                      v46 = *((_QWORD *)v37 + 5);
                      v78 = *(_OWORD *)(*((_QWORD *)v45 + 5) + 104LL);
                      v79 = *(_OWORD *)(v46 + 88);
                      if ( IsDpiBoundaryBetweenWindows(v37, v45) )
                      {
                        LogicalToPhysicalInPlaceRectWithSubpixel(v47, (int *)&v78, 0LL);
                        PhysicalToLogicalInPlaceRectWithSubpixel(v37, (int *)&v78, 0LL);
                        v48 = 1;
                      }
                      else
                      {
                        v48 = 0;
                      }
                      v44[6] = v48;
                      v44[4] = v79 - v78;
                      v44[5] = DWORD1(v79) - DWORD1(v78);
                    }
                  }
                }
              }
            }
          }
        }
      }
      v32 = *((_QWORD *)v31 + 1);
      v31 += 8;
    }
    while ( v32 != 1 );
    v19 = v85;
    v29 = v82;
    v30 = (__int64 *)((char *)v85 + 32);
  }
  v49 = *v30;
  if ( *v30 != 1 )
  {
    do
    {
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v49 < *(_QWORD *)(gpsi + 8LL) )
      {
        v50 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v49;
        v51 = (struct tagWND **)HMPkheFromPhe(v50);
        LOWORD(v49) = WORD1(v49) & 0x7FFF;
        if ( ((WORD1(v49) & 0x7FFF) == *(_WORD *)(v50 + 26)
           || (_WORD)v49 == 0x7FFF
           || !(_WORD)v49 && PsGetCurrentProcessWow64Process())
          && (*(_BYTE *)(v50 + 25) & 1) == 0
          && *(_BYTE *)(v50 + 24) == 1
          && *v51 )
        {
          UpdateWindowMonitor(*v51, NewMonitor);
        }
      }
      v49 = v30[1];
      ++v30;
    }
    while ( v49 != 1 );
    v29 = v82;
    v19 = v85;
  }
  if ( v29 )
  {
    UpdateWindowPositionsForDpiBoundaryChange(v29);
    FreeListFree(v29);
  }
  v52 = *((_QWORD *)this + 13);
  v53 = 0;
  if ( v52 )
  {
    v54 = *((_QWORD *)this + 3);
    if ( v54 )
    {
      v55 = *(_QWORD *)(v54 + 8);
      if ( v55 )
      {
        v53 = v52 == *(_QWORD *)(v55 + 24);
      }
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 288LL) & 0xF) == 2 && v53 )
  {
    SetDeferredDpiStateForWindowAndChildren(this, 0, 0);
  }
  v56 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL) & 0xF;
  if ( v56 != 2 )
  {
    if ( v56 == 3 )
    {
      xxxConsiderPreferredDpiChange(this);
      v57 = (char *)this + 16;
      goto LABEL_114;
    }
    v57 = (char *)this + 16;
LABEL_96:
    v58 = (_QWORD *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v58 && *v58 )
    {
      if ( !IS_USERCRIT_OWNED_AT_ALL() )
      {
        LODWORD(v82) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v59 = 0LL;
      v60 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v60 )
      {
        v59 = *v60;
      }
      if ( *(_QWORD *)(v59 + 464) )
      {
        if ( !IS_USERCRIT_OWNED_AT_ALL() )
        {
          LODWORD(v82) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
        }
        v61 = 0LL;
        v62 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( v62 )
        {
          v61 = *v62;
        }
        if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v61 + 464) + 8LL) + 64LL) & 1) != 0 )
        {
          v63 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
          if ( (v63 & 0xF) == 0 && (v63 & 0x40000000) != 0 && IsTopLevelWindow((__int64)this) )
          {
            v65 = v84;
            if ( !(_WORD)v84
              || (ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v64 + 284)),
                  (unsigned __int16)GreGetScaledLogPixels(v65) != ScaledLogPixels) )
            {
              xxxSendGDIScaledDpiChangedMsgs(this, v19);
            }
          }
        }
      }
    }
    goto LABEL_114;
  }
  v57 = (char *)this + 16;
  if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 656LL) & 0x2000000) != 0 )
  {
    goto LABEL_96;
  }
  xxxSendDpiChangedMsgs(this, &v77, v19, v84);
LABEL_114:
  if ( v53 )
  {
    v67 = *(_QWORD *)(*(_QWORD *)v57 + 432LL);
    if ( v67 )
    {
      v68 = _MonitorFromWindowInternal(this, 1u, 0);
      if ( v68 )
      {
        v69 = *(_DWORD *)(v67 + 992);
        v70 = *(_DWORD *)(v67 + 1004) | 1;
        v71 = *(_OWORD *)(*((_QWORD *)v68 + 5) + 28LL);
        *(_DWORD *)(v67 + 1004) = v70;
        *(_OWORD *)(v67 + 976) = v71;
        if ( v69 != *(unsigned __int16 *)(*((_QWORD *)v68 + 5) + 60LL) )
        {
          *(_DWORD *)(v67 + 1000) = v69;
          *(_DWORD *)(v67 + 1004) = v70 | 2;
        }
        *(_DWORD *)(v67 + 992) = *(unsigned __int16 *)(*((_QWORD *)v68 + 5) + 60LL);
      }
      else
      {
        *(_QWORD *)(v67 + 988) = 0LL;
        *(_QWORD *)(v67 + 976) = 0LL;
        *(_DWORD *)(v67 + 984) = 0;
      }
    }
    if ( *((_QWORD *)this + 15) )
    {
      PostIAMShellHookMessageEx(*(_QWORD *)(gptiCurrent + 464LL), 0x18u, *(_QWORD *)this);
    }
    else if ( IsTrayWindow(this, 1) )
    {
      PostShellHookMessagesEx(0x10u, *(_QWORD *)this, 0LL);
      PostIAMShellHookMessageEx(*(_QWORD *)(gptiCurrent + 464LL), 0x14u, *(_QWORD *)this);
      xxxCallHook(16LL, *(_QWORD *)this, 0LL, 10);
    }
  }
  if ( v19 )
  {
    if ( *(_QWORD *)v19 == 3LL )
    {
      goto LABEL_135;
    }
    v72 = (struct tagBWL *)gpbwlList;
    v73 = (struct tagBWL *)gpbwlList;
    if ( gpbwlList )
    {
      while ( v73 != v19 )
      {
        v72 = v73;
        v73 = *(struct tagBWL **)v73;
        if ( !v73 )
        {
          return v83;
        }
      }
      *(_QWORD *)v72 = *(_QWORD *)v19;
      v74 = pbwlCache;
      if ( !pbwlCache )
      {
        pbwlCache = v19;
        return v83;
      }
      if ( (__int64)((*((_QWORD *)v19 + 2) - (_QWORD)v19 - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) > (__int64)((*((_QWORD *)pbwlCache + 2) - (_QWORD)pbwlCache - 32LL) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        pbwlCache = v19;
LABEL_136:
        Win32FreePool(v74);
        return v83;
      }
LABEL_135:
      v74 = v19;
      goto LABEL_136;
    }
  }
  return v83;
}
