/*
 * XREFs of ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callers:
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHK@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 * Callees:
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YAHPEAUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     DwmSyncHitTestQuery
 *     IsMessageOnlyWindow
 *     SizeBoxHwnd
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddds
 *     WPP_RECORDER_AND_TRACE_SF_ddq
 *     WPP_RECORDER_AND_TRACE_SF_ddqd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxSendTransformableMessageTimeout
 */

HWND __fastcall xxxDCEWindowHitTestIndirect(
        struct tagWND *a1,
        struct tagPOINT a2,
        char a3,
        struct tagDCE_WINDOW_HIT_TEST_ARGS *a4)
{
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v4; // r12
  struct tagWND *v6; // r14
  unsigned int CurrentThreadDpiAwarenessContext; // ecx
  __int64 v8; // r9
  int v9; // eax
  char v10; // dl
  char v11; // r8
  struct tagWND *v12; // rdx
  struct tagPOINT v13; // rbx
  char v14; // r13
  __int64 v15; // r15
  int v16; // esi
  struct tagWND *v17; // r8
  _DWORD *v18; // rax
  unsigned __int16 y; // r9
  unsigned __int8 *v20; // rdx
  __int64 v21; // rax
  char v22; // dl
  struct tagWND **v23; // r15
  struct tagWND *v24; // rcx
  char v25; // dl
  char v26; // r15
  char v27; // dl
  __int64 v28; // rcx
  __int64 v29; // rcx
  void *v30; // rsi
  char v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  char v35; // dl
  char v36; // r8
  int v37; // esi
  const char *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  char v43; // dl
  char v44; // r8
  char v45; // r8
  const char *v46; // rax
  char v47; // r13
  int v48; // eax
  __int128 *v49; // rsi
  __int64 v50; // r12
  __int64 v51; // xmm1_8
  int v52; // r15d
  tagObjLock **v53; // rsi
  __int64 Prop; // rsi
  const struct _D3DMATRIX *v55; // rdx
  char v56; // al
  __int64 v57; // rcx
  __int64 v58; // rcx
  _DWORD *v59; // rax
  __int64 v60; // rcx
  char v62; // dl
  char v63; // dl
  char v64; // dl
  int v65; // [rsp+20h] [rbp-E0h]
  int MessageFlags; // [rsp+28h] [rbp-D8h]
  int MessageFlagsa; // [rsp+28h] [rbp-D8h]
  int MessageFlagsb; // [rsp+28h] [rbp-D8h]
  int v69; // [rsp+30h] [rbp-D0h]
  int v70; // [rsp+30h] [rbp-D0h]
  int v71; // [rsp+30h] [rbp-D0h]
  int MessageGuid; // [rsp+38h] [rbp-C8h]
  int MessageGuida; // [rsp+38h] [rbp-C8h]
  int MessageGuidb; // [rsp+38h] [rbp-C8h]
  char v75[8]; // [rsp+40h] [rbp-C0h]
  __int64 v76; // [rsp+48h] [rbp-B8h]
  char v77; // [rsp+60h] [rbp-A0h]
  struct tagWND *v78; // [rsp+68h] [rbp-98h]
  struct tagWND *v79; // [rsp+70h] [rbp-90h]
  struct tagPOINT v81; // [rsp+80h] [rbp-80h] BYREF
  char v82[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v83; // [rsp+90h] [rbp-70h]
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v84; // [rsp+98h] [rbp-68h]
  unsigned int v85; // [rsp+A0h] [rbp-60h] BYREF
  int v86; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v87; // [rsp+A8h] [rbp-58h]
  __int128 v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-40h]
  __int128 v90; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-28h]
  __int128 v92; // [rsp+E0h] [rbp-20h]
  __int64 v93; // [rsp+F0h] [rbp-10h]
  __int64 v94; // [rsp+F8h] [rbp-8h]
  char v95; // [rsp+100h] [rbp+0h]
  __int128 v96; // [rsp+108h] [rbp+8h] BYREF
  char v97; // [rsp+118h] [rbp+18h]
  char v98; // [rsp+120h] [rbp+20h]

  v84 = a4;
  v4 = a4;
  v6 = a1;
  if ( a1 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v87 = CurrentThreadDpiAwarenessContext;
    v9 = *((_DWORD *)v4 + 8);
    *(struct tagPOINT *)v82 = a2;
    if ( (v9 & 4) != 0 )
    {
      LogicalToPhysicalDPIPoint((__int64)v82, (__int64)v82, CurrentThreadDpiAwarenessContext, 0LL);
    }
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v11 = *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v10 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_ddq(WPP_GLOBAL_Control->Logger, v10, v11, v8, v65, MessageFlags, v69, MessageGuid);
    }
    v12 = (struct tagWND *)*((_QWORD *)v6 + 13);
    v13 = *(struct tagPOINT *)v82;
    v14 = 0;
    LODWORD(v15) = -2;
    v77 = 0;
    v83 = 4294967294LL;
    v16 = 0;
    v79 = v12;
    v17 = 0LL;
    v81 = *(struct tagPOINT *)v82;
    v78 = 0LL;
    while ( 1 )
    {
      if ( !v16 )
      {
        if ( (unsigned int)IsCompositionInputWindowForHitTest(v6) )
        {
          v47 = 1;
          if ( (*((_DWORD *)v4 + 8) & 8) != 0 )
          {
            LOBYTE(v48) = IsMessageOnlyWindow((__int64)v6);
            if ( !v48 )
            {
              goto LABEL_110;
            }
            goto LABEL_113;
          }
        }
        else
        {
          v47 = 0;
LABEL_110:
          if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) != 0 )
          {
LABEL_113:
            if ( (unsigned int)GetWindowCloakState(v6) )
            {
              if ( !v6 || (*((_DWORD *)v6 + 80) & 0x1000) == 0 )
              {
                goto LABEL_133;
              }
              v49 = (__int128 *)*((_QWORD *)v6 + 18);
              v50 = CoreWindowProp::s_atom;
              v94 = gDomainDummyLock;
              v95 = 0;
              v96 = 0LL;
              v97 = 0;
              v51 = *((_QWORD *)v49 + 2);
              v92 = *v49;
              v98 = 0;
              v93 = v51;
              if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
              {
                v98 = 1;
                if ( v49 == (__int128 *)gObjDummyLock )
                {
                  v49 = 0LL;
                }
                *(_QWORD *)&v96 = v49;
                if ( !v97 )
                {
                  v52 = 0;
                  v53 = (tagObjLock **)&v96;
                  do
                  {
                    if ( *v53 )
                    {
                      tagObjLock::LockExclusive(*v53);
                    }
                    ++v52;
                    ++v53;
                  }
                  while ( !v52 );
                  LODWORD(v15) = v83;
                  v97 = 1;
                }
              }
              Prop = RealGetProp(*((_QWORD *)v6 + 18), v50, 1LL);
              if ( v98 && v97 )
              {
                if ( (_QWORD)v96 )
                {
                  tagObjLock::UnLockExclusive((tagObjLock *)v96);
                }
                v97 = 0;
              }
              v4 = v84;
              if ( !Prop || !*(_DWORD *)(Prop + 28) )
              {
LABEL_133:
                if ( !IsWindowHolographicForHitTest(v6) )
                {
                  goto LABEL_111;
                }
              }
            }
            if ( (*((_DWORD *)v4 + 8) & 4) != 0
              && IsTopLevelWindow((__int64)v6)
              && (((unsigned __int16)(v87 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) >> 8)) & 0x1FF) == 0 )
            {
              v13 = a2;
              v78 = v6;
              v81 = a2;
              v17 = v6;
            }
            else
            {
              v17 = v78;
            }
            if ( !v47 )
            {
              v55 = (const struct _D3DMATRIX *)*((_QWORD *)v6 + 27);
              if ( !v55 || v6 == v17 )
              {
                v59 = (_DWORD *)*((_QWORD *)v6 + 5);
                if ( v13.x < v59[22] || v13.x >= v59[24] || v13.y < v59[23] || v13.y >= v59[25] )
                {
                  v14 = v77;
                  v16 = 3;
                  v12 = v79;
                  goto LABEL_42;
                }
              }
              else
              {
                v56 = DCEHitTestWindow(
                        (const struct tagRECT *)(*((_QWORD *)v6 + 5) + 88LL),
                        v55,
                        &v81,
                        *((const struct _SUBPIXELS **)v4 + 5));
                v13 = v81;
                if ( !v56 )
                {
                  goto LABEL_111;
                }
              }
            }
            v57 = *(_QWORD *)(*((_QWORD *)v6 + 5) + 168LL);
            if ( !v57 || (unsigned int)GrePtInRegion(v57, (unsigned int)v13.x, (unsigned int)v81.y) )
            {
              v58 = *((_QWORD *)v6 + 5);
              if ( (*(_BYTE *)(v58 + 26) & 8) == 0 || (*(_DWORD *)(v58 + 232) & 2) != 0 || DCELayerHitTest(v6, v13) )
              {
                if ( !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v6) || (*((_DWORD *)v4 + 8) & 1) == 0 )
                {
                  if ( v47
                    || (v60 = *((_QWORD *)v6 + 5), (*(_BYTE *)(v60 + 31) & 0x20) != 0)
                    || v13.x < *(_DWORD *)(v60 + 104)
                    || v13.x >= *(_DWORD *)(v60 + 112)
                    || v13.y < *(_DWORD *)(v60 + 108)
                    || v13.y >= *(_DWORD *)(v60 + 116) )
                  {
                    v17 = v78;
                    v16 = 1;
                    v14 = v77;
                    v12 = v79;
                  }
                  else
                  {
                    v17 = v78;
                    v14 = v77;
                    v12 = v79;
                    if ( *((_QWORD *)v6 + 14) )
                    {
                      v6 = (struct tagWND *)*((_QWORD *)v6 + 14);
                      v16 = 0;
                    }
                    else
                    {
                      v16 = 2;
                    }
                  }
                  goto LABEL_42;
                }
                if ( v47 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) != 0x40 )
                {
                  v17 = v78;
                  v16 = 4;
                  v14 = v77;
                  v12 = v79;
                  goto LABEL_42;
                }
              }
            }
          }
        }
LABEL_111:
        v17 = v78;
        v16 = 3;
        v14 = v77;
        v12 = v79;
        goto LABEL_42;
      }
      if ( v16 != 1 && v16 != 2 )
      {
        if ( v16 != 3 )
        {
          v18 = (_DWORD *)*((_QWORD *)v4 + 3);
          if ( v18 )
          {
            *v18 = v15;
            *((_BYTE *)v4 + 36) = 1;
          }
          y = v81.y;
          if ( v13.x != *(_DWORD *)v82 || v81.y != *(_DWORD *)&v82[4] )
          {
            *((_BYTE *)v4 + 48) = 1;
            *((_QWORD *)v4 + 2) = LOWORD(v13.x) | (y << 16);
          }
          v20 = (unsigned __int8 *)*((_QWORD *)v6 + 5);
          if ( (_DWORD)v15 == (((v20[25] ^ (unsigned int)(unsigned __int8)~v20[26]) >> 6) & 1) + 16
            && (v20[30] & 4) == 0 )
          {
            v21 = SizeBoxHwnd((__int64)v6);
            LOBYTE(y) = v81.y;
            if ( v21 )
            {
              v6 = (struct tagWND *)v21;
            }
          }
          v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qddd(
              WPP_GLOBAL_Control->Logger,
              v22,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (int)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
              v65,
              0xFu,
              0x11u,
              (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
              *(_QWORD *)v6,
              v13.x,
              y);
          }
          return *(HWND *)v6;
        }
        if ( *((_QWORD *)v6 + 27) || v6 == v17 )
        {
          v23 = (struct tagWND **)((char *)v6 + 104);
          v24 = (struct tagWND *)*((_QWORD *)v6 + 13);
          v81 = *(struct tagPOINT *)v82;
          RestoreLogicalPoint(v24, &v81, (const struct _SUBPIXELS **)v4);
          v12 = v79;
          v13 = v81;
        }
        else
        {
          v23 = (struct tagWND **)((char *)v6 + 104);
        }
        v6 = (struct tagWND *)*((_QWORD *)v6 + 11);
        v17 = 0LL;
        v78 = 0LL;
        if ( v6 )
        {
          v16 = 0;
          if ( *((struct tagWND **)v6 + 13) == v12 && a3 )
          {
LABEL_43:
            v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v76) = *(_DWORD *)&v82[4];
              *(_DWORD *)v75 = *(_DWORD *)v82;
              WPP_RECORDER_AND_TRACE_SF_dd(
                WPP_GLOBAL_Control->Logger,
                v25,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                gFullLog,
                4u,
                0xFu,
                0x12u,
                (GUID *)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
                *(_QWORD *)v75,
                v76);
            }
            return 0LL;
          }
        }
        else
        {
          v6 = *v23;
          v16 = 2;
        }
        LODWORD(v15) = v83;
        goto LABEL_42;
      }
      if ( (unsigned int)IsCompositionInputWindowForHitTest(v6) )
      {
        break;
      }
      v26 = 0;
      v85 = -2;
      if ( *((_QWORD *)v6 + 2) != gptiCurrent )
      {
        goto LABEL_50;
      }
      if ( !IsTopLevelWindow((__int64)v6)
        || !(unsigned int)IsWindowDesktopComposed(v28)
        || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 26LL) & 8) == 0
        || v16 == 2 )
      {
        goto LABEL_76;
      }
      v88 = 0LL;
      v89 = 0LL;
      ThreadLock((__int64)v6, (__int64)&v88);
      v30 = (void *)ReferenceDwmApiPort(v29);
      v86 = 1;
      UserSessionSwitchLeaveCrit();
      v31 = v81.y;
      DwmSyncHitTestQuery(
        v30,
        *(_QWORD *)v6,
        *(_DWORD *)v84,
        *(__int64 *)v82,
        *((_QWORD *)v84 + 1),
        (LOWORD(v81.y) << 16) | LOWORD(v13.x),
        -2,
        &v85,
        &v86);
      EnterCrit(1LL, 0LL);
      if ( !ThreadUnlock1(v33, v32, v34) || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
      {
        v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v62 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v62,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            13,
            3u,
            0xFu,
            0xDu,
            (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
            *(_QWORD *)v6);
        }
        return 0LL;
      }
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v36 = *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      LODWORD(v15) = v85;
      v37 = v86;
      v83 = v85;
      if ( v35 || v36 )
      {
        v38 = "no";
        if ( !v86 )
        {
          v38 = "yes";
        }
        WPP_RECORDER_AND_TRACE_SF_ddds(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          (__int64)"yes",
          v65,
          MessageFlagsa,
          v70,
          MessageGuida,
          v13.x,
          v31,
          v85,
          v38);
      }
      if ( !v37 )
      {
LABEL_76:
        v90 = 0LL;
        v91 = 0LL;
        ThreadLock((__int64)v6, (__int64)&v90);
        _InterlockedIncrement(&glSendMessage);
        v13 = v81;
        v15 = xxxSendTransformableMessageTimeout(
                (unsigned __int64 *)v6,
                0x84u,
                0LL,
                (__int128 *)(LOWORD(v81.x) | (LOWORD(v81.y) << 16)),
                0,
                0,
                0LL,
                1,
                0);
        v83 = v15;
        if ( !ThreadUnlock1(v40, v39, v41) || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
        {
          v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          if ( v63 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v63,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              v42,
              3u,
              0xFu,
              0xFu,
              (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
              *(_QWORD *)v6);
          }
          return 0LL;
        }
        v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
           && WPP_GLOBAL_Control->Level >= 5u;
        v44 = *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
        if ( v43 || v44 )
        {
          WPP_RECORDER_AND_TRACE_SF_ddqd(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            v42,
            v65,
            MessageFlagsb,
            v71,
            MessageGuidb);
        }
      }
      v4 = v84;
      v17 = v78;
      v12 = v79;
      if ( (_DWORD)v15 == -1 )
      {
        v14 = 1;
        v16 = 3;
        v77 = 1;
      }
      else
      {
        v16 = 4;
      }
LABEL_42:
      if ( v6 == v12 )
      {
        goto LABEL_43;
      }
    }
    v26 = 1;
LABEL_50:
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v45 = *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v27 || v45 )
    {
      v46 = "composition input window";
      if ( !v26 )
      {
        v46 = "other thread";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v27,
        v45,
        gFullLog,
        5u,
        0xFu,
        0xBu,
        (GUID *)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
        v46);
    }
    if ( !v26 && v14 && (*((_DWORD *)v4 + 8) & 0x10) != 0 )
    {
      v64 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v64 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v64,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids,
          3u,
          0xFu,
          0xCu,
          (LPGUID)&WPP_9ad731d3d3593c130ed182ea31b981ea_Traceguids);
      }
      return 0LL;
    }
    v17 = v78;
    LODWORD(v15) = 1;
    v12 = v79;
    v83 = 1LL;
    v16 = 4;
    goto LABEL_42;
  }
  return 0LL;
}
