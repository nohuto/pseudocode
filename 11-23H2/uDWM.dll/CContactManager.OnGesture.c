/*
 * XREFs of ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 *     ??$CreateTouchVisual@VCPenPressHoldVisual@@@@YAJ_KPEAPEAVCPenPressHoldVisual@@@Z
 *     ??$CreateTouchVisual@VCPressTapVisual@@@@YAJ_KPEAPEAVCPressTapVisual@@@Z
 *     ??$CreateTouchVisual@VCTouchPressHoldVisual@@@@YAJ_KPEAPEAVCTouchPressHoldVisual@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_RemoveForcedPressHold@CContactManager@@AEAAXI@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?CancelStationaryAnimation@CContactManager@@AEAAXIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?CancelStationaryAnimationsInRadius@CContactManager@@AEAAXW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@M@Z
 *     ?CleanupFinishedAnimations@CContactManager@@AEAAXXZ
 *     ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 *     ?EnsureTouchPressHoldForContact@CContactManager@@AEAAJH_K@Z
 *     ?FindStationaryAnimation@CContactManager@@AEAAHIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?IsCurrentSessionRemotable@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 *     ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::OnGesture(
        CContactManager *this,
        const struct MILCMD_DWM_REDIRECTION_RENDERGESTURE *a2)
{
  int started; // ebx
  int v5; // esi
  signed int v6; // r14d
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  int *v12; // r9
  int v13; // ecx
  int v14; // ecx
  CContactManager *v15; // rcx
  CContactManager *v16; // rcx
  __int64 v17; // rsi
  struct CTouchVisual *v18; // rbx
  CContactManager *v19; // rcx
  int Touch; // eax
  __int64 v21; // rsi
  struct CTouchVisual *v22; // rbx
  CContactManager *v23; // rcx
  struct CTouchVisual *v24; // rbx
  CContactManager *v25; // rcx
  CContactManager *v26; // rcx
  CBaseObject *v27; // rcx
  int v28; // r9d
  __int64 v29; // rsi
  struct CTouchVisual *v30; // rbx
  CContactManager *v31; // rcx
  int v32; // edx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  CContactManager *v37; // rcx
  __int64 v38; // rbx
  struct CTouchVisual *v39; // rsi
  CContactManager *v40; // rcx
  struct CTouchVisual *v41; // rsi
  CContactManager *v42; // rcx
  struct CTouchVisual *v43; // rsi
  CContactManager *v44; // rcx
  struct CTouchVisual *v45; // rsi
  CContactManager *v46; // rcx
  struct CTouchVisual *v47; // rsi
  CContactManager *v48; // rcx
  volatile signed __int32 *v49; // rsi
  __int64 v50; // r12
  struct tagRECT *v51; // r8
  CContactManager *v52; // rcx
  unsigned int v53; // eax
  unsigned int v54; // edx
  unsigned int v55; // eax
  int v56; // r14d
  CBaseObject *v57; // rcx
  CContactManager *v58; // rcx
  CContactManager *v59; // rcx
  __int64 v60; // rsi
  __int64 v61; // rax
  CBaseObject *v62; // rbx
  __int64 v63; // rax
  CTouchVisual **v64; // rdx
  CContactManager *v65; // rcx
  __int64 v66; // rax
  int v67; // r9d
  CTouchVisual **v68; // rdx
  __int64 v69; // rax
  CContactManager *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rcx
  CBaseObject *v73; // rsi
  signed int v74; // ebx
  _QWORD *v75; // r12
  __int64 v76; // r14
  CContactManager *v77; // rcx
  CContactManager *v78; // rcx
  __int64 v79; // rsi
  CContactManager *v80; // rcx
  CBaseObject *v81; // rcx
  CContactManager *v82; // rcx
  CContactManager *v83; // rcx
  __int64 v84; // rax
  unsigned int v85; // edx
  CContactManager *v86; // rcx
  __int64 v87; // rsi
  __int64 v88; // rax
  CBaseObject *v89; // rbx
  __int64 v90; // rax
  CTouchVisual **v91; // rdx
  CContactManager *v92; // rcx
  __int64 v93; // rax
  int v94; // r9d
  CTouchVisual **v95; // rdx
  __int64 v96; // rax
  CContactManager *v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  CBaseObject *v100; // rsi
  signed int v101; // ebx
  _QWORD *v102; // r12
  __int64 v103; // r14
  CContactManager *v104; // rcx
  CContactManager *v105; // rcx
  unsigned int v107; // [rsp+20h] [rbp-60h]
  unsigned __int64 v108; // [rsp+40h] [rbp-40h] BYREF
  CBaseObject *v109; // [rsp+48h] [rbp-38h] BYREF
  CBaseObject *v110[2]; // [rsp+50h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v111; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v112; // [rsp+68h] [rbp-18h] BYREF

  v111 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  started = 0;
  v5 = -1;
  v6 = -1;
  v7 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    while ( *(_DWORD *)(104LL * v7 + *((_QWORD *)this + 7)) != *((_DWORD *)a2 + 2) )
    {
      if ( ++v7 >= *((_DWORD *)this + 20) )
      {
        goto LABEL_6;
      }
    }
    v6 = v7;
  }
LABEL_6:
  v8 = 0;
  if ( *((_DWORD *)this + 28) )
  {
    while ( *(_DWORD *)(*((_QWORD *)this + 11) + 40LL * v8) != *((_DWORD *)a2 + 2) )
    {
      if ( ++v8 >= *((_DWORD *)this + 28) )
      {
        goto LABEL_11;
      }
    }
    v5 = v8;
  }
LABEL_11:
  v9 = *((_DWORD *)a2 + 4);
  v112.top = v9 - 25;
  v112.bottom = v9 + 25;
  v10 = *((_DWORD *)a2 + 3);
  v112.left = v10 - 25;
  v112.right = v10 + 25;
  GetDesktopID(1LL, (__int64)&v108);
  v13 = *((_DWORD *)a2 + 1);
  if ( v13 > 5 )
  {
    v33 = v13 - 6;
    if ( !v33 )
    {
      CContactManager::CancelStationaryAnimationsInRadius((__int64)this, 2, (_DWORD *)a2 + 3, 75.0);
      CContactManager::CancelStationaryAnimationsInRadius((__int64)this, 1, (_DWORD *)a2 + 3, 75.0);
      CContactManager::StartStationaryAnimationWithDelay(
        (__int64)this,
        *((_DWORD *)a2 + 2),
        3u,
        (POINT *)((char *)a2 + 12),
        &v112,
        v108,
        0);
      goto LABEL_185;
    }
    v34 = v33 - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          if ( v36 != 1 )
          {
            goto LABEL_55;
          }
          CContactManager::CancelStationaryAnimation((__int64)this, *((_DWORD *)a2 + 2));
          CContactManager::CancelStationaryAnimation((__int64)this, *((_DWORD *)a2 + 5));
          if ( v6 >= 0 )
          {
            v38 = 104LL * (unsigned int)v6;
            v39 = *(struct CTouchVisual **)(*((_QWORD *)this + 7) + v38 + 48);
            CContactManager::StopAndRemoveFromRootNode(v37, v39);
            if ( v39 )
            {
              CBaseObject::Release(v39);
            }
            v41 = *(struct CTouchVisual **)(v38 + *((_QWORD *)this + 7) + 56);
            CContactManager::StopAndRemoveFromRootNode(v40, v41);
            if ( v41 )
            {
              CBaseObject::Release(v41);
            }
            v43 = *(struct CTouchVisual **)(v38 + *((_QWORD *)this + 7) + 80);
            CContactManager::StopAndRemoveFromRootNode(v42, v43);
            if ( v43 )
            {
              CBaseObject::Release(v43);
            }
            v45 = *(struct CTouchVisual **)(v38 + *((_QWORD *)this + 7) + 88);
            CContactManager::StopAndRemoveFromRootNode(v44, v45);
            if ( v45 )
            {
              CBaseObject::Release(v45);
            }
            v47 = *(struct CTouchVisual **)(v38 + *((_QWORD *)this + 7) + 64);
            CContactManager::StopAndRemoveFromRootNode(v46, v47);
            if ( v47 )
            {
              CBaseObject::Release(v47);
            }
            *(_QWORD *)(v38 + *((_QWORD *)this + 7) + 48) = 0LL;
            *(_QWORD *)(v38 + *((_QWORD *)this + 7) + 56) = 0LL;
            *(_QWORD *)(v38 + *((_QWORD *)this + 7) + 80) = 0LL;
            *(_QWORD *)(v38 + *((_QWORD *)this + 7) + 88) = 0LL;
            *(_QWORD *)(v38 + *((_QWORD *)this + 7) + 64) = 0LL;
            *(_BYTE *)(v38 + *((_QWORD *)this + 7) + 96) = 0;
          }
          Touch = CreateTouchVisual<CPressTapVisual>(v108, &v109);
          started = Touch;
          if ( Touch < 0 )
          {
            v107 = 760;
            goto LABEL_41;
          }
          v49 = (volatile signed __int32 *)v109;
          CContactManager::AddToTouchNode(v48, v108, v109);
          v50 = 104LL * (unsigned int)v6;
          if ( v6 < 0 )
          {
            v51 = &v112;
          }
          else
          {
            v51 = (struct tagRECT *)(v50 + *((_QWORD *)this + 7) + 24LL);
          }
          started = CPressTapVisual::Start(
                      (CPressTapVisual *)v49,
                      (const struct tagPOINT *)((char *)a2 + 12),
                      v51,
                      (const struct tagPOINT *)a2 + 3);
          if ( started < 0 )
          {
            CContactManager::RemoveFromTouchNode(v52, v108, (struct CVisual *)v49);
            if ( v49 )
            {
              CBaseObject::Release((CBaseObject *)v49);
            }
            v107 = 776;
            goto LABEL_35;
          }
          if ( v6 >= 0 )
          {
            *(_QWORD *)(v50 + *((_QWORD *)this + 7) + 88) = v49;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v50 + *((_QWORD *)this + 7) + 88) + 8LL));
LABEL_84:
            v49 = (volatile signed __int32 *)v109;
LABEL_85:
            if ( !v49 )
            {
              goto LABEL_185;
            }
            v57 = (CBaseObject *)v49;
            goto LABEL_146;
          }
          v110[0] = (CBaseObject *)v49;
          v53 = *((_DWORD *)this + 44);
          v54 = v53 + 1;
          if ( v53 + 1 < v53 )
          {
            v55 = 181;
            v56 = -2147024362;
LABEL_89:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v56, v55);
            CContactManager::StopAndRemoveFromRootNode(v58, (struct CTouchVisual *)v49);
            goto LABEL_85;
          }
          if ( v54 > *((_DWORD *)this + 43) )
          {
            v56 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 152, 8u, 1, v110);
            if ( v56 < 0 )
            {
              v55 = 192;
              goto LABEL_89;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 19) + 8LL * *((unsigned int *)this + 44)) = v49;
            *((_DWORD *)this + 44) = v54;
          }
          _InterlockedIncrement(v49 + 2);
          goto LABEL_84;
        }
        if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
        {
          CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
        }
        else if ( v6 >= 0 )
        {
          v60 = 104LL * (unsigned int)v6;
          v61 = *((_QWORD *)this + 7);
          v62 = *(CBaseObject **)(v61 + v60 + 64);
          if ( v62 )
          {
            CContactManager::StopAndRemoveFromRootNode(v59, *(struct CTouchVisual **)(v61 + v60 + 64));
            CBaseObject::Release(v62);
            *(_QWORD *)(v60 + *((_QWORD *)this + 7) + 64) = 0LL;
            v63 = *((_QWORD *)this + 7);
            if ( !*(_QWORD *)(v60 + v63 + 88) )
            {
              if ( *(_BYTE *)(v60 + v63 + 97) )
              {
                if ( *((_BYTE *)this + 324) || *(_DWORD *)(v60 + v63 + 40) )
                {
                  v64 = (CTouchVisual **)(v60 + v63 + 48);
                  if ( !*v64 )
                  {
                    Touch = CreateTouchVisual<CDirectTouchVisual>(v108, v64);
                    started = Touch;
                    if ( Touch < 0 )
                    {
                      v107 = 679;
                      goto LABEL_41;
                    }
                    CContactManager::AddToTouchNode(v65, v108, *(struct CVisual **)(v60 + *((_QWORD *)this + 7) + 48));
                  }
                  v66 = *((_QWORD *)this + 7);
                  v67 = -5;
                  if ( !*((_BYTE *)this + 324) )
                  {
                    v67 = *(_DWORD *)(v60 + v66 + 40);
                  }
                  CDirectTouchVisual::StartDown(
                    *(_QWORD *)(v60 + v66 + 48),
                    (const struct tagPOINT *)((char *)a2 + 12),
                    &v112,
                    v67);
                }
              }
              else
              {
                v68 = (CTouchVisual **)(v60 + v63 + 56);
                if ( !*v68 )
                {
                  Touch = CreateTouchVisual<CIndirectTouchVisual>(v108, v68);
                  started = Touch;
                  if ( Touch < 0 )
                  {
                    v107 = 689;
                    goto LABEL_41;
                  }
                  v69 = *((_QWORD *)this + 7);
                  v70 = *(CContactManager **)(v60 + v69 + 56);
                  *((_DWORD *)v70 + 106) = *(_DWORD *)(v60 + v69);
                  CContactManager::AddToTouchNode(v70, v108, *(struct CVisual **)(v60 + *((_QWORD *)this + 7) + 56));
                }
                v71 = *((_QWORD *)this + 7);
                v72 = *(_QWORD *)(v60 + v71 + 56);
                if ( *(_DWORD *)(v60 + v71 + 4) )
                {
                  CIndirectTouchVisual::StartEngage(v72);
                }
                else
                {
                  CIndirectTouchVisual::StartHover(v72, v60 + v71 + 8, *(unsigned int *)(v60 + v71 + 40));
                }
              }
            }
          }
        }
        v73 = 0LL;
        v109 = 0LL;
        v74 = *((_DWORD *)this + 76) - 1;
        if ( v74 < 0 )
        {
          goto LABEL_119;
        }
        v75 = (_QWORD *)((char *)this + 280);
        v76 = 16LL * v74;
        do
        {
          if ( *(_DWORD *)(v76 + *v75) == *((_DWORD *)a2 + 2) )
          {
            v73 = *(CBaseObject **)(v76 + *v75 + 8);
            DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v74);
          }
          v76 -= 16LL;
          --v74;
        }
        while ( v74 >= 0 );
        v109 = v73;
        if ( !v73 )
        {
LABEL_119:
          Touch = CreateTouchVisual<CTouchPressHoldVisual>(v108, &v109);
          started = Touch;
          if ( Touch < 0 )
          {
            v107 = 719;
            goto LABEL_41;
          }
          v73 = v109;
          CContactManager::AddToTouchNode(v77, v108, v109);
        }
        started = CTouchPressHoldVisual::StartAbort(v73, (const struct tagPOINT *)((char *)a2 + 12));
        if ( started >= 0 )
        {
          goto LABEL_185;
        }
        CContactManager::RemoveFromTouchNode(v78, v108, v73);
        if ( v73 )
        {
          CBaseObject::Release(v73);
        }
        v107 = 727;
      }
      else
      {
        CWindowList::DismissCurrentTouchResizeHighlight(
          *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
          v11,
          5LL,
          v12);
        if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
        {
          CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
          LODWORD(v110[0]) = *((_DWORD *)a2 + 2);
          v110[1] = 0LL;
          Touch = CreateTouchVisual<CTouchPressHoldVisual>(v108, &v110[1]);
          started = Touch;
          if ( Touch < 0 )
          {
            v107 = 621;
            goto LABEL_41;
          }
          CContactManager::AddToTouchNode(v82, v108, v110[1]);
          started = CTouchPressHoldVisual::StartHold(v110[1], (const struct tagPOINT *)((char *)a2 + 12));
          if ( started >= 0 )
          {
            v84 = *((unsigned int *)this + 68);
            v85 = v84 + 1;
            if ( (int)v84 + 1 >= (unsigned int)v84 )
            {
              started = 0;
              if ( v85 <= *((_DWORD *)this + 67) )
              {
                *(_OWORD *)(*((_QWORD *)this + 31) + 16 * v84) = *(_OWORD *)v110;
                *((_DWORD *)this + 68) = v85;
                goto LABEL_185;
              }
              started = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 248, 0x10u, 1, v110);
              if ( started >= 0 )
              {
                goto LABEL_185;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0xC0u);
            }
            else
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xB5u);
              started = -2147024362;
            }
          }
          CContactManager::RemoveFromTouchNode(v83, v108, v110[1]);
          v57 = v110[1];
          if ( !v110[1] )
          {
            goto LABEL_185;
          }
LABEL_146:
          CBaseObject::Release(v57);
          goto LABEL_185;
        }
        if ( v6 < 0 )
        {
          goto LABEL_55;
        }
        v79 = 104LL * (unsigned int)v6;
        if ( *(_DWORD *)(*((_QWORD *)this + 7) + v79 + 4) != 1 )
        {
          goto LABEL_55;
        }
        Touch = CContactManager::EnsureTouchPressHoldForContact(this, v6, v108);
        started = Touch;
        if ( Touch < 0 )
        {
          v107 = 645;
          goto LABEL_41;
        }
        started = CTouchPressHoldVisual::StartHold(
                    *(CTouchPressHoldVisual **)(*((_QWORD *)this + 7) + v79 + 64),
                    (const struct tagPOINT *)((char *)a2 + 12));
        if ( started >= 0 )
        {
          goto LABEL_185;
        }
        CContactManager::RemoveFromTouchNode(v80, v108, *(struct CVisual **)(v79 + *((_QWORD *)this + 7) + 64));
        v81 = *(CBaseObject **)(v79 + *((_QWORD *)this + 7) + 64);
        if ( v81 )
        {
          CBaseObject::Release(v81);
          *(_QWORD *)(v79 + *((_QWORD *)this + 7) + 64) = 0LL;
        }
        v107 = 651;
      }
    }
    else
    {
      if ( CDesktopManager::IsCurrentSessionRemotable() || *((_BYTE *)this + 325) )
      {
        CContactManager::_RemoveForcedPressHold(this, *((_DWORD *)a2 + 2));
      }
      else if ( v6 >= 0 )
      {
        v87 = 104LL * (unsigned int)v6;
        v88 = *((_QWORD *)this + 7);
        v89 = *(CBaseObject **)(v88 + v87 + 64);
        if ( v89 )
        {
          CContactManager::StopAndRemoveFromRootNode(v86, *(struct CTouchVisual **)(v88 + v87 + 64));
          CBaseObject::Release(v89);
          *(_QWORD *)(*((_QWORD *)this + 7) + v87 + 64) = 0LL;
          v90 = *((_QWORD *)this + 7);
          if ( !*(_QWORD *)(v90 + v87 + 88) )
          {
            if ( *(_BYTE *)(v90 + v87 + 97) )
            {
              if ( *((_BYTE *)this + 324) || *(_DWORD *)(v90 + v87 + 40) )
              {
                v91 = (CTouchVisual **)(v87 + v90 + 48);
                if ( !*v91 )
                {
                  Touch = CreateTouchVisual<CDirectTouchVisual>(v108, v91);
                  started = Touch;
                  if ( Touch < 0 )
                  {
                    v107 = 551;
                    goto LABEL_41;
                  }
                  CContactManager::AddToTouchNode(v92, v108, *(struct CVisual **)(*((_QWORD *)this + 7) + v87 + 48));
                }
                v93 = *((_QWORD *)this + 7);
                v94 = -5;
                if ( !*((_BYTE *)this + 324) )
                {
                  v94 = *(_DWORD *)(v93 + v87 + 40);
                }
                CDirectTouchVisual::StartDown(
                  *(_QWORD *)(v93 + v87 + 48),
                  (const struct tagPOINT *)((char *)a2 + 12),
                  &v112,
                  v94);
              }
            }
            else
            {
              v95 = (CTouchVisual **)(v87 + v90 + 56);
              if ( !*v95 )
              {
                Touch = CreateTouchVisual<CIndirectTouchVisual>(v108, v95);
                started = Touch;
                if ( Touch < 0 )
                {
                  v107 = 561;
                  goto LABEL_41;
                }
                v96 = *((_QWORD *)this + 7);
                v97 = *(CContactManager **)(v96 + v87 + 56);
                *((_DWORD *)v97 + 106) = *(_DWORD *)(v96 + 104LL * (unsigned int)v6);
                CContactManager::AddToTouchNode(v97, v108, *(struct CVisual **)(*((_QWORD *)this + 7) + v87 + 56));
              }
              v98 = *((_QWORD *)this + 7);
              v99 = *(_QWORD *)(v98 + v87 + 56);
              if ( *(_DWORD *)(v98 + v87 + 4) )
              {
                CIndirectTouchVisual::StartEngage(v99);
              }
              else
              {
                CIndirectTouchVisual::StartHover(v99, v87 + v98 + 8, *(unsigned int *)(v98 + v87 + 40));
              }
            }
          }
        }
      }
      v100 = 0LL;
      v109 = 0LL;
      v101 = *((_DWORD *)this + 76) - 1;
      if ( v101 < 0 )
      {
        goto LABEL_176;
      }
      v102 = (_QWORD *)((char *)this + 280);
      v103 = 16LL * v101;
      do
      {
        if ( *(_DWORD *)(v103 + *v102) == *((_DWORD *)a2 + 2) )
        {
          v100 = *(CBaseObject **)(v103 + *v102 + 8);
          DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 35, v101);
        }
        v103 -= 16LL;
        --v101;
      }
      while ( v101 >= 0 );
      v109 = v100;
      if ( !v100 )
      {
LABEL_176:
        Touch = CreateTouchVisual<CTouchPressHoldVisual>(v108, &v109);
        started = Touch;
        if ( Touch < 0 )
        {
          v107 = 591;
          goto LABEL_41;
        }
        v100 = v109;
        CContactManager::AddToTouchNode(v104, v108, v109);
      }
      started = CTouchPressHoldVisual::StartRightTap(v100, (const struct tagPOINT *)((char *)a2 + 12));
      if ( started >= 0 )
      {
        goto LABEL_185;
      }
      CContactManager::RemoveFromTouchNode(v105, v108, v100);
      if ( v100 )
      {
        CBaseObject::Release(v100);
      }
      v107 = 599;
    }
LABEL_35:
    v28 = started;
LABEL_42:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, v107);
    goto LABEL_185;
  }
  if ( v13 == 5 )
  {
    if ( (v6 < 0 || *(_BYTE *)(104LL * (unsigned int)v6 + *((_QWORD *)this + 7) + 97))
      && (int)CContactManager::FindStationaryAnimation((__int64)this, *((_DWORD *)a2 + 2), 1) < 0 )
    {
      CContactManager::StartStationaryAnimationWithDelay(
        (__int64)this,
        v32,
        2u,
        (POINT *)((char *)a2 + 12),
        &v112,
        v108,
        0);
    }
    goto LABEL_185;
  }
  if ( !v13 )
  {
    CContactManager::StartStationaryAnimationWithDelay(
      (__int64)this,
      *((_DWORD *)a2 + 2),
      4u,
      (POINT *)((char *)a2 + 12),
      0LL,
      v108,
      0);
    goto LABEL_185;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    CContactManager::StartStationaryAnimationWithDelay(
      (__int64)this,
      *((_DWORD *)a2 + 2),
      5u,
      (POINT *)((char *)a2 + 12),
      0LL,
      v108,
      0);
    goto LABEL_185;
  }
  v15 = (CContactManager *)(unsigned int)(v14 - 1);
  if ( !(_DWORD)v15 )
  {
    if ( v5 < 0 )
    {
      goto LABEL_43;
    }
    v29 = 5LL * (unsigned int)v5;
    v30 = *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 8 * v29 + 16);
    CContactManager::StopAndRemoveFromRootNode(v15, v30);
    if ( v30 )
    {
      CBaseObject::Release(v30);
    }
    *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v29 + 16) = 0LL;
    Touch = CContactManager::StartPenBarrelVisual(v31, (struct CPenContact *)(*((_QWORD *)this + 11) + 8 * v29), v108);
    started = Touch;
    if ( Touch >= 0 )
    {
LABEL_43:
      CContactManager::StartStationaryAnimationWithDelay(
        (__int64)this,
        *((_DWORD *)a2 + 2),
        6u,
        (POINT *)((char *)a2 + 12),
        0LL,
        v108,
        0);
      goto LABEL_185;
    }
    v107 = 461;
    goto LABEL_41;
  }
  v16 = (CContactManager *)(unsigned int)((_DWORD)v15 - 1);
  if ( (_DWORD)v16 )
  {
    if ( (_DWORD)v16 == 1 )
    {
      if ( v5 >= 0 )
      {
        v17 = 5LL * (unsigned int)v5;
        v18 = *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 8 * v17 + 16);
        CContactManager::StopAndRemoveFromRootNode(v16, v18);
        if ( v18 )
        {
          CBaseObject::Release(v18);
        }
        *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v17 + 16) = 0LL;
        Touch = CContactManager::StartPenBarrelVisual(
                  v19,
                  (struct CPenContact *)(*((_QWORD *)this + 11) + 8 * v17),
                  v108);
        started = Touch;
        if ( Touch < 0 )
        {
          v107 = 504;
LABEL_41:
          v28 = Touch;
          goto LABEL_42;
        }
      }
      CContactManager::StartStationaryAnimationWithDelay(
        (__int64)this,
        *((_DWORD *)a2 + 2),
        7u,
        (POINT *)((char *)a2 + 12),
        0LL,
        v108,
        0);
      goto LABEL_185;
    }
LABEL_55:
    started = -2147024809;
    goto LABEL_185;
  }
  if ( v5 < 0 )
  {
    goto LABEL_55;
  }
  v21 = 5LL * (unsigned int)v5;
  v22 = *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 8 * v21 + 8);
  CContactManager::StopAndRemoveFromRootNode(v16, v22);
  if ( v22 )
  {
    CBaseObject::Release(v22);
  }
  *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v21 + 8) = 0LL;
  v24 = *(struct CTouchVisual **)(*((_QWORD *)this + 11) + 8 * v21 + 16);
  CContactManager::StopAndRemoveFromRootNode(v23, v24);
  if ( v24 )
  {
    CBaseObject::Release(v24);
  }
  *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v21 + 16) = 0LL;
  Touch = CreateTouchVisual<CPenPressHoldVisual>(v108, (CTouchVisual **)(*((_QWORD *)this + 11) + 16LL + 8 * v21));
  started = Touch;
  if ( Touch < 0 )
  {
    v107 = 484;
    goto LABEL_41;
  }
  CContactManager::AddToTouchNode(v25, v108, *(struct CVisual **)(*((_QWORD *)this + 11) + 8 * v21 + 16));
  started = CPenPressHoldVisual::Start(
              *(CPenPressHoldVisual **)(*((_QWORD *)this + 11) + 8 * v21 + 16),
              (const struct tagPOINT *)((char *)a2 + 12));
  if ( started < 0 )
  {
    CContactManager::RemoveFromTouchNode(v26, v108, *(struct CVisual **)(*((_QWORD *)this + 11) + 8 * v21 + 16));
    v27 = *(CBaseObject **)(*((_QWORD *)this + 11) + 8 * v21 + 16);
    if ( v27 )
    {
      CBaseObject::Release(v27);
      *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v21 + 16) = 0LL;
    }
    v107 = 491;
    goto LABEL_35;
  }
LABEL_185:
  CContactManager::CleanupFinishedAnimations(this);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v111);
  return (unsigned int)started;
}
