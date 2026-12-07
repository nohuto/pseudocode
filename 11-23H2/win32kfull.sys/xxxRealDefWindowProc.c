/*
 * XREFs of xxxRealDefWindowProc
 * Callers:
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DWP_DrawItem@@YAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsMessageAllowedByFilterEx@@YAHPEBQEAXIPEAPEAPEAX1@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _FreeTouchInputInfo
 *     _GetDesktopWindow
 *     _GetProcessWindowStation
 *     _GetTopLevelWindow
 *     _InitPwSB
 *     _IsDescendant
 *     _PostMessage
 *     _SetMenuDefaultItem
 *     BuildHwndList
 *     ConstrainWindowSize
 *     DefSetText
 *     DesktopVerifyHeapLargeUnicodeString
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     DWP_GetIcon
 *     DWP_SetHotKey
 *     Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage
 *     FindNCHit
 *     FreeHwndList
 *     GetContextHelpId
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     GreSetBkColor
 *     GreSetTextColor
 *     HMValidateHandleNoSecure
 *     MNClearCachedPopupSizes
 *     PostIAMShellHookMessageEx
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SfnCOPYGLOBALDATA
 *     TextCopy
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     WCSToMBEx
 *     xxxCalcClientRect
 *     xxxClientShutdown
 *     xxxDefPointerProc
 *     xxxDestroyWindow
 *     xxxDoScrollMenu
 *     xxxDrawCaptionBar
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxDWP_EraseBkgnd
 *     xxxDWP_UpdateUIState
 *     xxxGetSysMenu
 *     xxxGetTitleBarInfoEx
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxInternalDoSyncPaint
 *     xxxInternalGetMessage
 *     xxxLoadUserApiHook
 *     xxxMessageBeep
 *     xxxRedrawTitle
 *     xxxReleaseCapture
 *     xxxSendHelpMessage
 *     xxxSendMessage
 *     xxxSendMinRectMessages
 *     xxxSendNotifyMessage
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetCapture
 *     xxxSimulateShiftF10
 *     xxxSleepThread2
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxWindowEvent
 */

unsigned __int64 __fastcall xxxRealDefWindowProc(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  unsigned __int64 result; // rax
  __int64 v12; // rbx
  _DWORD *v13; // rax
  _WORD *v14; // rcx
  __int64 v15; // rax
  int v16; // ebx
  int v17; // esi
  int v18; // r14d
  _DWORD *v19; // rax
  int v20; // r8d
  int v21; // ecx
  int v22; // r9d
  int v23; // r15d
  int v24; // r10d
  int v25; // edx
  int v26; // esi
  int v27; // r13d
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rcx
  void *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // ebx
  int v35; // esi
  int v36; // r14d
  _DWORD *v37; // rax
  int v38; // edx
  int v39; // r8d
  int v40; // r12d
  int v41; // r9d
  int v42; // eax
  int v43; // r13d
  int v44; // esi
  int v45; // ecx
  __int64 v46; // rbx
  __int64 v47; // rcx
  void *v48; // rax
  Gre::Base *DCEx; // rax
  HWND v50; // rbx
  __int16 v51; // r8
  HDC v52; // rdx
  __int64 v53; // rax
  int v54; // ebx
  int v55; // r15d
  _DWORD *v56; // rax
  int v57; // edx
  int v58; // r8d
  int v59; // r12d
  int v60; // r9d
  ULONG v61; // ecx
  int v62; // r13d
  int v63; // r15d
  int v64; // eax
  __int64 v65; // rbx
  __int64 v66; // rcx
  void *v67; // rax
  Gre::Base *v68; // rbx
  HDC v69; // rdx
  unsigned __int64 v70; // rbx
  int v71; // eax
  struct _LARGE_UNICODE_STRING *StrName; // rax
  unsigned int v73; // r8d
  int v74; // eax
  int v75; // eax
  int v76; // ebx
  struct _LARGE_UNICODE_STRING *v77; // rax
  _WORD *v78; // rcx
  ULONG v79; // ecx
  ULONG v80; // ebx
  __int64 v81; // rbx
  int v82; // eax
  int v83; // eax
  unsigned int v84; // ebx
  int NCHit; // r9d
  __int64 v86; // rdx
  int v87; // r9d
  ULONG_PTR v88; // rbx
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  struct tagWND *v93; // rbx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  struct tagWND *v97; // rsi
  __int64 v98; // r8
  __int64 v99; // rdx
  struct tagWND *v100; // rcx
  __int64 ProcessWindowStation; // rax
  struct tagBWL *v102; // rax
  struct tagBWL *v103; // r14
  _QWORD *v104; // rdi
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rsi
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  __int128 v112; // kr00_16
  int v113; // r9d
  int v114; // edx
  int v115; // edx
  int v116; // r9d
  __int64 v117; // rax
  unsigned __int64 v118; // rcx
  int v119; // edx
  __int64 DesktopWindow; // rax
  int v121; // edx
  int v122; // r8d
  __int64 v123; // r9
  __int64 v124; // rax
  int v125; // eax
  char v126; // cl
  __int64 v127; // rbx
  __int64 v128; // rbx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r14
  __int64 v133; // rdx
  char v134; // cl
  char v135; // cl
  struct tagWND **v136; // rsi
  int v137; // esi
  __int64 v138; // rbx
  __int64 Icon; // rbx
  HICON v140; // rbx
  unsigned __int8 *v141; // rbx
  char v142; // bl
  struct tagWND *Host; // rax
  unsigned __int64 v144; // rax
  __int64 v145; // rax
  __int64 v146; // rdx
  struct tagWND *v147; // rsi
  __int64 v148; // r14
  __int64 v149; // r13
  int v150; // ebx
  void *const *WindowMessageFilter; // rax
  unsigned __int8 v152; // al
  int v153; // ebx
  unsigned __int64 v154; // r12
  __int64 v155; // rax
  int v156; // ecx
  int v157; // ecx
  __int64 NonChildAncestor; // r12
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // rcx
  __int64 *v163; // r8
  int v164; // r9d
  const struct tagWND *v165; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 TopLevelWindow; // rbx
  __int64 v168; // r8
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // r8
  int v172; // eax
  __int64 v173; // rdx
  __int64 v174; // rbx
  __int64 v175; // rdi
  __int64 v176; // rbx
  __int64 v177; // rbx
  __int64 v178; // r13
  unsigned __int64 v179; // r14
  int v180; // esi
  int v181; // ebx
  int v182; // eax
  int v183; // eax
  __int64 ThreadWin32Thread; // rax
  int v185; // eax
  int v186; // eax
  __int64 v187; // rax
  int v188; // eax
  __int64 v189; // rbx
  unsigned int v190; // ebx
  __int64 updated; // rbx
  ULONG_PTR v192; // rcx
  unsigned int v193; // ebx
  __int64 v194; // rbx
  __int64 SysMenu; // rax
  _QWORD *v196; // rcx
  __int64 v197; // rcx
  __int64 v198; // rcx
  unsigned int v199; // ebx
  unsigned int v200; // ebx
  unsigned int v201; // ebx
  unsigned int v202; // ebx
  __int64 v203; // rax
  __int64 v204; // rcx
  __int64 TitleBarInfo; // rbx
  __int64 UserApiHook; // rbx
  __int64 v207; // rbx
  BOOL v208; // r8d
  unsigned int v209; // ecx
  int v210; // ebx
  BOOL v211; // eax
  bool v212; // zf
  int v213; // eax
  __int64 v214; // rdx
  __int64 v215; // rdx
  ULONG *v216; // r8
  __int64 v217; // rbx
  ULONG v218; // [rsp+28h] [rbp-110h]
  __int64 v219; // [rsp+30h] [rbp-108h]
  _QWORD *v220[2]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD *v221; // [rsp+60h] [rbp-D8h]
  int v222; // [rsp+68h] [rbp-D0h]
  __int128 v223; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v224; // [rsp+80h] [rbp-B8h]
  __int128 v225; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v226; // [rsp+98h] [rbp-A0h]
  ULONG BytesInMultiByteString[6]; // [rsp+A8h] [rbp-90h] BYREF
  __int128 v228; // [rsp+C0h] [rbp-78h] BYREF
  _OWORD v229[2]; // [rsp+D0h] [rbp-68h] BYREF

  *(_QWORD *)BytesInMultiByteString = a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v220);
  v223 = 0LL;
  v224 = 0LL;
  v225 = 0LL;
  v226 = 0LL;
  if ( a1 == (struct tagWND *)-1LL || a2 > 0x400 )
  {
    goto LABEL_218;
  }
  if ( a2 > 0x100 )
  {
    if ( a2 > 0x205 )
    {
      if ( a2 > 0x313 )
      {
        v199 = a2 - 791;
        if ( !v199 )
        {
          v217 = (int)xxxDWPPrint(a1, (Gre::Base *)a3, a4);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
          return v217;
        }
        v200 = v199 - 2;
        if ( v200 )
        {
          v201 = v200 - 2;
          if ( v201 )
          {
            v202 = v201 - 36;
            if ( !v202 )
            {
              TitleBarInfo = (int)xxxGetTitleBarInfoEx((__int64)a1, a4);
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
              return TitleBarInfo;
            }
            if ( v202 == 10 )
            {
              if ( a3 )
              {
                v203 = *((_QWORD *)a1 + 13);
                if ( v203 )
                {
                  v204 = *(_QWORD *)(v203 + 16);
                  if ( v204 )
                  {
                    if ( *(struct tagWND **)(v204 + 1448) == a1 )
                    {
                      xxxSetFocus(a1, v8, v9);
                    }
                  }
                }
              }
            }
          }
          else if ( gihmodUserApiHook >= 0 && (*(_DWORD *)(gptiCurrent + 496LL) & 1) == 0 )
          {
            UserApiHook = (int)xxxLoadUserApiHook(gptiCurrent, (__int64)v8);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
            return UserApiHook;
          }
        }
        else
        {
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
          {
            ThreadLockAlways(*((_QWORD *)a1 + 13), (__int64)&v223);
            v146 = 793LL;
LABEL_412:
            v89 = xxxSendMessage(*((_QWORD *)a1 + 13), v146, a3);
LABEL_413:
            v207 = v89;
            ThreadUnlock1(v91, v90, v92);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
            return v207;
          }
          if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            v208 = 0;
            if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
            {
              v208 = xxxCallHook(12LL, a3, (unsigned int *)a4, 10) != 0;
            }
            if ( !v208 )
            {
              if ( (unsigned int)Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage() )
              {
                PostShellHookMessagesEx(0xCu, a4, 0LL);
              }
              else
              {
                v209 = *(_DWORD *)(gptiCurrent + 1280LL);
                v210 = (v209 >> 11) & 1;
                *(_QWORD *)BytesInMultiByteString = *(_QWORD *)(gptiCurrent + 1296LL);
                v211 = (v209 & 0x40000) != 0 && *(struct tagWND **)(gptiCurrent + 1440LL) == a1;
                if ( v211 || (v212 = (unsigned int)CoreWindowProp::IsComponent(a1) == 0, v213 = 0, !v212) )
                {
                  v213 = 1;
                }
                if ( v213 )
                {
                  v214 = *(_QWORD *)(gptiCurrent + 520LL);
                  if ( v214 )
                  {
                    v215 = *(_QWORD *)(v214 + 32);
                    if ( v215 )
                    {
                      if ( (*(_DWORD *)(v215 + 1280) & 0x800) != 0 )
                      {
                        v210 = 1;
                        *(_QWORD *)BytesInMultiByteString = *(_QWORD *)(v215 + 1296);
                      }
                    }
                  }
                }
                v216 = BytesInMultiByteString;
                if ( !v210 )
                {
                  v216 = 0LL;
                }
                PostShellHookMessagesEx(0xCu, a4, (struct tagINPUT_MESSAGE_SOURCE *)v216);
              }
            }
          }
        }
      }
      else
      {
        if ( a2 != 787 )
        {
          switch ( a2 )
          {
            case 0x20Au:
            case 0x20Eu:
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
              {
                goto LABEL_218;
              }
LABEL_372:
              ThreadLockAlways(*((_QWORD *)a1 + 13), (__int64)&v223);
              v192 = *((_QWORD *)a1 + 13);
              _InterlockedIncrement(&glSendMessage);
              xxxSendTransformableMessageTimeout(v192, 0, 0, 0LL, 1, 1);
              goto LABEL_156;
            case 0x20Cu:
LABEL_366:
              if ( WORD1(a3) == 1 || WORD1(a3) == 2 )
              {
                if ( a2 != 524 )
                {
                  GetMouseKeyFlags(*(_QWORD *)(gptiCurrent + 440LL));
                }
                xxxSendMessage(a1, 793LL, *(_QWORD *)a1);
              }
              goto LABEL_218;
            case 0x218u:
            case 0x219u:
              goto LABEL_26;
            case 0x22Au:
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
              return 1162627398LL;
            case 0x22Bu:
              v193 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 24LL);
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
              return (v193 >> 4) & 1;
            case 0x240u:
              if ( *(_QWORD *)(gptiCurrent + 1120LL) == a4 )
              {
                *(_QWORD *)(gptiCurrent + 1120LL) = 0LL;
              }
              FreeTouchInputInfo(a4, 1LL);
              goto LABEL_218;
            case 0x241u:
            case 0x242u:
            case 0x243u:
            case 0x245u:
            case 0x246u:
            case 0x247u:
            case 0x24Eu:
            case 0x24Fu:
              v194 = xxxDefPointerProc(0x1C0000000LL, a2, a3, 0LL);
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
              return v194;
            default:
              goto LABEL_218;
          }
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8) == 0
          && (*(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == gpqForeground
           || xxxSetForegroundWindowWithOptions(a1, 2u, 0, 0)) )
        {
          v228 = 0LL;
          *(_QWORD *)&v229[0] = 0LL;
LABEL_380:
          v84 = 61728;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 )
          {
            v84 = 61488;
          }
LABEL_382:
          SysMenu = xxxGetSysMenu(a1, 1);
          v221 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v220, SysMenu);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v220) )
          {
            if ( gihmodUserApiHook >= 0 )
            {
              v196 = v221;
              if ( !v221 )
              {
                v196 = (_QWORD *)*v220[0];
              }
              MNClearCachedPopupSizes(v196);
            }
            v197 = (__int64)v221;
            if ( !v221 )
            {
              v197 = *v220[0];
            }
            SetMenuDefaultItem(v197, v84, 0);
            PostShellHookMessagesEx(9u, *(_QWORD *)a1, 0LL);
            v198 = (__int64)v221;
            if ( !v221 )
            {
              v198 = *v220[0];
            }
            ThreadLockAlways(v198, (__int64)&v228);
            if ( a4 == 0xFFFFFFFF )
            {
              v95 = gpsi;
              if ( (*(_DWORD *)(gpsi + 2120LL) & 8) != 0 )
              {
                *(_OWORD *)&BytesInMultiByteString[1] = 0LL;
                BytesInMultiByteString[0] = 20;
                if ( (unsigned int)xxxSendMinRectMessages((unsigned __int64 *)a1, &BytesInMultiByteString[1]) )
                {
                  xxxTrackPopupMenuEx(
                    v220,
                    0x240u,
                    BytesInMultiByteString[1],
                    BytesInMultiByteString[2],
                    (__int64)a1,
                    (__int64)BytesInMultiByteString);
                }
              }
            }
            else
            {
              xxxTrackPopupMenuEx(v220, 0x202u, (__int16)a4, SWORD1(a4), (__int64)a1, 0LL);
            }
LABEL_156:
            ThreadUnlock1(v95, v94, v96);
          }
        }
      }
LABEL_218:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return 0LL;
    }
    if ( a2 != 517 )
    {
      switch ( a2 )
      {
        case 0x101u:
        case 0x105u:
          if ( a3 == 18
            && (v157 = *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL), (v157 & 0x80u) == 0)
            && (v157 & 0xC) == 8
            || a3 == 121 && (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) & 0x10) != 0 )
          {
            NonChildAncestor = GetNonChildAncestor((__int64)a1);
            *(_QWORD *)&v225 = *(_QWORD *)(gptiCurrent + 424LL);
            *(_QWORD *)(gptiCurrent + 424LL) = &v225;
            *((_QWORD *)&v225 + 1) = NonChildAncestor;
            if ( NonChildAncestor )
            {
              HMLockObject(NonChildAncestor);
            }
            if ( a3 == 121 )
            {
              xxxDrawMenuBarUnderlines((__int64)a1, 1);
            }
            _InterlockedIncrement(&glSendMessage);
            xxxSendTransformableMessageTimeout(NonChildAncestor, 0, 0, 0LL, 1, 0);
            ThreadUnlock1(v160, v159, v161);
          }
          if ( a3 == 18 )
          {
            *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x80u;
            xxxDrawMenuBarUnderlines((__int64)a1, 0);
          }
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= 0xFFFFFFE3;
          goto LABEL_218;
        case 0x104u:
          v154 = a4 >> 16;
          if ( (v154 & 0x2000) != 0 )
          {
            if ( (v154 & 0x4000) == 0 )
            {
              v155 = *(_QWORD *)(gptiCurrent + 440LL);
              if ( a3 != 18 || (v156 = *(_DWORD *)(v155 + 396), (v156 & 8) != 0) )
              {
                *(_DWORD *)(v155 + 396) &= 0xFFFFFFF3;
              }
              else
              {
                *(_DWORD *)(v155 + 396) = v156 | 8;
                xxxDrawMenuBarUnderlines((__int64)a1, 1);
              }
            }
            *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x10u;
            if ( *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL) && (_DWORD)a3 == 115 )
            {
              xxxCloseApplication(gptiCurrent);
            }
            goto LABEL_218;
          }
          if ( a3 != 121 )
          {
            goto LABEL_218;
          }
          v145 = *(_QWORD *)(gptiCurrent + 440LL);
          goto LABEL_265;
        case 0x106u:
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= 0xFFFFFFF3;
          if ( a3 == 13 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
          {
            PostMessage((unsigned __int64)a1, 274LL, 0xF120uLL, 0LL);
            goto LABEL_218;
          }
          if ( (a4 & 0x20000000) != 0 && a3 )
          {
            if ( a3 == 9 || a3 == 27 )
            {
              goto LABEL_218;
            }
            if ( a3 == 32 )
            {
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
              {
                v162 = *((_QWORD *)a1 + 13);
                *(_QWORD *)&v223 = *(_QWORD *)(gptiCurrent + 424LL);
                *(_QWORD *)(gptiCurrent + 424LL) = &v223;
                *((_QWORD *)&v223 + 1) = v162;
                HMLockObject(v162);
                v98 = 32LL;
                v99 = a2;
                v100 = (struct tagWND *)*((_QWORD *)a1 + 13);
LABEL_155:
                xxxSendMessage(v100, v99, v98);
                goto LABEL_156;
              }
              v163 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
              if ( v163 )
              {
                v164 = 0;
                if ( *(_DWORD *)(v163[5] + 236) == 8
                  || *(_DWORD *)(v163[5] + 236) == 9
                  || *(_DWORD *)(v163[5] + 236) == 10
                  || *(_DWORD *)(v163[5] + 236) == 11
                  || *(_DWORD *)(v163[5] + 236) == 13 )
                {
                  v164 = 1;
                }
                if ( v164 )
                {
                  PostIAMShellHookMessageEx(*(_QWORD *)(gptiCurrent + 464LL), 0x21u, *v163);
                  goto LABEL_218;
                }
              }
            }
            if ( a3 != 32 )
            {
              goto LABEL_359;
            }
            v165 = *(const struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
            if ( !v165 || !(unsigned int)IsCompositionInputWindow(v165) )
            {
              goto LABEL_359;
            }
            CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(*(const struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL));
            if ( (unsigned int)CoreWindowProp::IsComponent(*(const struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL)
                                                                                   + 128LL)) )
            {
              CompositionInputWindowUIOwner = CoreWindowProp::GetTopLevelHostForComponent(*(const struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL));
            }
            if ( CompositionInputWindowUIOwner )
            {
              TopLevelWindow = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
              if ( TopLevelWindow )
              {
                memset(BytesInMultiByteString, 0, sizeof(BytesInMultiByteString));
                ThreadLockAlways(TopLevelWindow, (__int64)BytesInMultiByteString);
                xxxForceForegroundWindowNoRestoreFocus(TopLevelWindow, 0LL, v168);
                if ( ThreadUnlock1(v170, v169, v171) )
                {
                  PostMessage(TopLevelWindow, 274LL, 0xF100uLL, (__int128 *)0x20);
                }
              }
            }
          }
          else if ( a3 != 27 )
          {
            xxxMessageBeep(0LL);
          }
          goto LABEL_218;
        case 0x109u:
          if ( a3 != 0xFFFF )
          {
            PostMessage((unsigned __int64)a1, 258LL, a3, (__int128 *)a4);
          }
          goto LABEL_218;
        case 0x112u:
          xxxSysCommand(a1, a3, a4);
          goto LABEL_218;
        case 0x119u:
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_218;
          }
          v147 = (struct tagWND *)*((_QWORD *)a1 + 13);
          v148 = *(_QWORD *)(*((_QWORD *)v147 + 2) + 432LL);
          v149 = *(_QWORD *)(gptiCurrent + 432LL);
          if ( v148 != v149 )
          {
            v150 = IsMessageAllowedByFilterEx(*(void *const **)(v148 + 872), 0x119u, 0LL, 0LL);
            if ( !v150 && v147 )
            {
              WindowMessageFilter = GetWindowMessageFilter(v147);
              v150 = IsMessageAllowedByFilterEx(WindowMessageFilter, 0x119u, 0LL, 0LL);
            }
            if ( !v150 && !(unsigned int)IsMessageAlwaysAllowedAcrossIL(0x119u) )
            {
              if ( *(_QWORD *)v148 == gpepCSRSS )
              {
                *(_QWORD *)BytesInMultiByteString = 0x2000LL;
              }
              else
              {
                BytesInMultiByteString[0] = *(_DWORD *)(v148 + 896);
                BytesInMultiByteString[1] = *(_DWORD *)(v148 + 900);
              }
              v152 = CheckAccess(v149 + 896, (__int64)BytesInMultiByteString);
              v153 = v152;
              if ( !v152 )
              {
                EtwTraceUIPIMsgError(v149, v148, 281LL, a3, a4);
                UserSetLastError(v153 + 5);
                if ( !v153 )
                {
                  goto LABEL_218;
                }
              }
            }
          }
          ThreadLockAlways(*((_QWORD *)a1 + 13), (__int64)&v223);
          v146 = 281LL;
          goto LABEL_412;
        case 0x11Au:
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_218;
          }
          ThreadLockAlways(*((_QWORD *)a1 + 13), (__int64)&v223);
          v146 = 282LL;
          goto LABEL_412;
        case 0x127u:
          LOWORD(v178) = a3;
          v179 = a3 >> 16;
          v180 = 0;
          v181 = 0;
          if ( (a3 & 0xFFF80000) != 0 || (unsigned __int16)a3 > 3u || a4 )
          {
            goto LABEL_218;
          }
          v182 = *gpsi;
          if ( (_WORD)a3 == 3 )
          {
            LOWORD(v179) = 0;
            if ( (v182 & 0x80u) == 0 )
            {
              v183 = *(_DWORD *)(gpsi + 7004LL);
              if ( (v183 & 0x20) == 0 && v183 < 0 )
              {
                ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u )
                {
                  v185 = *(_DWORD *)(ThreadWin32Thread + 656);
                }
                else
                {
                  LOBYTE(v185) = 0;
                }
                if ( (v185 & 2) == 0 )
                {
                  v178 = (unsigned __int16)(((*gpsi & 0x40) != 0) + 1);
                  LOWORD(v179) = 3;
                  a3 = v178 | 0x30000;
                }
              }
            }
          }
          else if ( (v182 & 0x80u) != 0
                 || (v186 = *(_DWORD *)(gpsi + 7004LL), (v186 & 0x20) != 0)
                 || v186 >= 0
                 || ((v187 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()), *(_DWORD *)(v187 + 640) <= 0x400u)
                   ? (v188 = *(_DWORD *)(v187 + 656))
                   : (LOBYTE(v188) = 0),
                     (v188 & 2) != 0) )
          {
            LOWORD(v179) = WORD1(a3) & 0xFFFC;
          }
          if ( !(_WORD)v179 )
          {
            goto LABEL_218;
          }
          if ( (v179 & 1) != 0 )
          {
            v181 = ((_WORD)v178 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 7);
          }
          if ( (v179 & 2) != 0 )
          {
            v181 |= ((_WORD)v178 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 6) & 1;
          }
          if ( (v179 & 4) != 0 )
          {
            LOBYTE(v180) = (_WORD)v178 == 1;
            v181 |= v180 ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 2) & 1;
          }
          if ( !v181 )
          {
            goto LABEL_218;
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
          {
            ThreadLockAlways(*((_QWORD *)a1 + 13), (__int64)&v223);
            v146 = 295LL;
            goto LABEL_412;
          }
          v189 = xxxSendMessage(a1, 296LL, a3);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
          result = v189;
          break;
        case 0x128u:
          updated = xxxDWP_UpdateUIState(a1, a3, a4);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
          return updated;
        case 0x129u:
          v190 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
          return v190 & 4 | ((v190 & 0x40 | ((unsigned __int64)v190 >> 2)) >> 5);
        case 0x132u:
        case 0x136u:
        case 0x138u:
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 2) == 0 )
          {
            goto LABEL_323;
          }
          v173 = 4628LL;
          v175 = 4816LL;
          goto LABEL_324;
        case 0x133u:
        case 0x134u:
          goto LABEL_323;
        case 0x135u:
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 2) != 0 )
          {
            v173 = 4628LL;
            v174 = 4640LL;
            v175 = 4816LL;
          }
          else
          {
LABEL_323:
            v173 = 4588LL;
            v175 = 4736LL;
LABEL_324:
            v174 = 4600LL;
          }
          goto LABEL_325;
        case 0x137u:
          if ( *(_WORD *)(gpsi + 6996LL) < 8u
            || (v172 = *(_DWORD *)(gpsi + 4648LL), v172 != *(_DWORD *)(gpsi + 4568LL))
            || v172 == *(_DWORD *)(gpsi + 4588LL) )
          {
            GreSetBkColor(a3, *(_DWORD *)(gpsi + 4648LL));
            GreSetTextColor(a3, *(_DWORD *)(gpsi + 4628LL));
            v176 = *(_QWORD *)(gpsi + 4944LL);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
            return v176;
          }
          else
          {
            v173 = 4648LL;
            v174 = 4640LL;
            v175 = 4856LL;
LABEL_325:
            GreSetBkColor(a3, *(_DWORD *)(v173 + gpsi));
            GreSetTextColor(a3, *(_DWORD *)(v174 + gpsi));
            v177 = *(_QWORD *)(v175 + gpsi);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
            return v177;
          }
        default:
          goto LABEL_218;
      }
      return result;
    }
LABEL_359:
    _InterlockedIncrement(&glSendMessage);
    xxxSendTransformableMessageTimeout((ULONG_PTR)a1, 0, 0, 0LL, 1, 0);
    goto LABEL_218;
  }
  if ( a2 == 256 )
  {
    if ( a3 == 27 )
    {
      if ( (unsigned int)CoreWindowProp::IsComponent(a1) )
      {
        Host = CoreWindowProp::GetHost(a1);
        if ( Host )
        {
          v144 = GetTopLevelWindow((__int64)Host);
          if ( v144 )
          {
            PostMessage(v144, 256LL, 0x1BuLL, (__int128 *)a4);
          }
        }
      }
      goto LABEL_218;
    }
    if ( a3 != 121 )
    {
      goto LABEL_218;
    }
    v145 = *(_QWORD *)(gptiCurrent + 440LL);
LABEL_265:
    *(_DWORD *)(v145 + 396) |= 0x10u;
    if ( _GetKeyState(16) >= 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 2) == 0 )
    {
      goto LABEL_218;
    }
    goto LABEL_359;
  }
  switch ( a2 )
  {
    case 6u:
      if ( a3 )
      {
        xxxSetFocus(a1, v8, v9);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 232LL) >= 0 )
      {
        goto LABEL_218;
      }
      v93 = *(struct tagWND **)(*((_QWORD *)a1 + 2) + 1448LL);
      if ( !v93 )
      {
        goto LABEL_218;
      }
      memset(BytesInMultiByteString, 0, sizeof(BytesInMultiByteString));
      ThreadLock((__int64)v93, (__int64)BytesInMultiByteString);
      xxxSendNotifyMessage(v93, 0x349u, a3, 0LL, 0);
      goto LABEL_156;
    case 0xBu:
      xxxDWP_SetRedraw(a1, a3 != 0);
      goto LABEL_218;
    case 0xCu:
      v71 = DefSetText((__int64 *)a1, (unsigned int *)a4);
      v10 = v71;
      if ( v71 )
      {
        xxxRedrawTitle((HWND)a1, 8u);
        xxxWindowEvent(0x800Cu, a1, 0, 0, 0);
      }
      goto LABEL_7;
    case 0xDu:
      if ( !a3 )
      {
        goto LABEL_218;
      }
      if ( *((_QWORD *)a1 + 23) )
      {
        *(_OWORD *)BytesInMultiByteString = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (struct tagWND *)((char *)a1 + 184),
                    (struct _LARGE_UNICODE_STRING *)BytesInMultiByteString);
        DesktopVerifyHeapLargeUnicodeString(*((_QWORD *)a1 + 3), (ULONG_PTR)StrName);
      }
      v73 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL);
      v74 = *(_DWORD *)(a4 + 4);
      if ( !v73 )
      {
        v78 = *(_WORD **)(a4 + 8);
        if ( v74 >= 0 )
        {
          *v78 = 0;
        }
        else
        {
          *(_BYTE *)v78 = 0;
        }
        goto LABEL_218;
      }
      if ( v74 >= 0 )
      {
        *(_OWORD *)BytesInMultiByteString = 0LL;
        v77 = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                (struct tagWND *)((char *)a1 + 184),
                (struct _LARGE_UNICODE_STRING *)BytesInMultiByteString);
        v76 = TextCopy((__int64)v77, *(char **)(a4 + 8), a3);
        v75 = 2 * v76;
      }
      else
      {
        v75 = WCSToMBEx(0, *((WCHAR **)a1 + 23), v73 >> 1, (PCHAR *)(a4 + 8), (v74 & 0x7FFFFFFFu) - 1, v218);
        v76 = v75;
        *(_BYTE *)(v75 + *(_QWORD *)(a4 + 8)) = 0;
      }
      *(_DWORD *)a4 = v75;
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v76;
    case 0xEu:
      v79 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL);
      if ( !v79 )
      {
        goto LABEL_218;
      }
      BytesInMultiByteString[0] = 0;
      if ( a4 )
      {
        RtlUnicodeToMultiByteSize(BytesInMultiByteString, *((PCWCH *)a1 + 23), v79);
        v80 = BytesInMultiByteString[0];
      }
      else
      {
        BytesInMultiByteString[0] = v79 >> 1;
        v80 = v79 >> 1;
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v80;
    case 0xFu:
    case 0x26u:
      xxxDWP_Paint(a1);
      goto LABEL_218;
    case 0x10u:
      xxxDestroyWindow((__int64 *)a1);
      goto LABEL_218;
    case 0x11u:
    case 0x13u:
      goto LABEL_26;
    case 0x14u:
    case 0x27u:
      v81 = (int)xxxDWP_EraseBkgnd(a1, a2, (HDC)a3);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v81;
    case 0x18u:
      if ( !(_WORD)a4 )
      {
        goto LABEL_218;
      }
      v133 = *((_QWORD *)a1 + 5);
      v134 = *(_BYTE *)(v133 + 31);
      if ( (((v134 & 0xC0) + 0x80) & 0xBF) != 0 && !*((_QWORD *)a1 + 15) )
      {
        goto LABEL_218;
      }
      v135 = v134 & 0x10;
      if ( a3 )
      {
        if ( v135 || (*(_BYTE *)(v133 + 17) & 0x40) == 0 )
        {
          goto LABEL_218;
        }
      }
      else if ( !v135 )
      {
        goto LABEL_218;
      }
      SetOrClrWF(0, a1, 0x140u, 1);
      if ( !a3 )
      {
        SetOrClrWF(1, a1, 0x140u, 1);
      }
      xxxShowWindowEx(a1, a3 != 0 ? 4 : 0, gdwPUDFlags & 0x10000);
      goto LABEL_218;
    case 0x19u:
      goto LABEL_323;
    case 0x1Fu:
      xxxDWP_DoCancelMode(a1);
      goto LABEL_218;
    case 0x20u:
      v127 = (int)xxxDWP_SetCursor(a1, (HWND)a3, (__int16)a4, WORD1(a4));
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v127;
    case 0x21u:
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
      {
        v128 = *((_QWORD *)a1 + 13);
        if ( v128 )
        {
          ThreadLockAlways(*((_QWORD *)a1 + 13), (__int64)&v225);
          v10 = xxxSendMessage(v128, 33LL, a3);
          ThreadUnlock1(v130, v129, v131);
          if ( v10 )
          {
            goto LABEL_7;
          }
        }
      }
      if ( (_WORD)a4 != 2 || (v132 = 3LL, WORD1(a4) != 513) )
      {
        v132 = 1LL;
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v132;
    case 0x2Bu:
      DWP_DrawItem((struct tagDRAWITEMSTRUCT *)a4);
      goto LABEL_218;
    case 0x2Eu:
    case 0x2Fu:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return -1LL;
    case 0x32u:
      v138 = (int)DWP_SetHotKey(a1, (unsigned int)a3, v9);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v138;
    case 0x33u:
      v136 = *HotKeyHelper(a1, (__int64)v8, v9);
      if ( !v136 )
      {
        goto LABEL_218;
      }
      v137 = *((_DWORD *)v136 + 2);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v137;
    case 0x35u:
      v70 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 16LL) >> 6) & 1;
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return (unsigned int)v70;
    case 0x3Bu:
      v10 = (int)xxxClientShutdown((__int64)a1, a3);
LABEL_7:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v10;
    case 0x46u:
      if ( (*(_DWORD *)(a4 + 32) & 1) == 0 )
      {
        v228 = 0LL;
        memset(v229, 0, 24);
        v111 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v111 + 31) & 0xC0) == 0 || (*(_BYTE *)(v111 + 30) & 4) != 0 )
        {
          xxxInitSendValidateMinMaxInfoEx(a1, (__int64)&v228, 0LL);
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
          {
            v112 = v228;
          }
          else
          {
            v112 = *(_OWORD *)((char *)v229 + 8);
          }
          v113 = *(_DWORD *)(a4 + 24);
          v114 = v113;
          if ( v113 >= SDWORD2(v112) )
          {
            v114 = DWORD2(v112);
          }
          if ( (int)v112 <= v114 )
          {
            v115 = DWORD2(v112);
            if ( v113 < SDWORD2(v112) )
            {
              v115 = *(_DWORD *)(a4 + 24);
            }
          }
          else
          {
            v115 = v112;
          }
          *(_DWORD *)(a4 + 24) = v115;
          v116 = *(_DWORD *)(a4 + 28);
          v117 = HIDWORD(*((_QWORD *)&v112 + 1));
          v118 = DWORD1(v112);
          v119 = v116;
          if ( v116 >= SHIDWORD(v112) )
          {
            v119 = HIDWORD(v112);
          }
          if ( SDWORD1(v112) <= v119 )
          {
            if ( v116 < SHIDWORD(v112) )
            {
              LODWORD(v117) = *(_DWORD *)(a4 + 28);
            }
            LODWORD(v118) = v117;
          }
          *(_DWORD *)(a4 + 28) = v118;
          ConstrainWindowSize((int *)(a4 + 24), (int *)(a4 + 28));
        }
      }
      goto LABEL_218;
    case 0x47u:
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
      {
        DesktopWindow = GetDesktopWindow((__int64)a1);
        if ( v123 != DesktopWindow )
        {
          v124 = *(_QWORD *)(v123 + 40);
          v121 -= *(_DWORD *)(v124 + 108);
          v122 -= *(_DWORD *)(v124 + 104);
        }
        xxxSendTransformableMessage((ULONG_PTR)a1, 3LL, 0LL, (v121 << 16) ^ (unsigned __int64)(unsigned __int16)v122, 0);
      }
      v125 = *(_DWORD *)(a4 + 32);
      if ( (v125 & 0x8000) != 0 || (v125 & 0x800) == 0 )
      {
        v126 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
        if ( (v126 & 0x20) != 0 )
        {
          xxxSendSizeMessage((__int64)a1, 1LL);
        }
        else if ( (v126 & 1) != 0 )
        {
          xxxSendSizeMessage((__int64)a1, 2LL);
        }
        else
        {
          xxxSendSizeMessage((__int64)a1, 0LL);
        }
      }
      goto LABEL_218;
    case 0x49u:
      LODWORD(v219) = 0;
      v141 = SfnCOPYGLOBALDATA(0LL, 0LL, a3, (char *)a4, 0LL, 0LL, v219, 0LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return (unsigned __int64)v141;
    case 0x4Du:
      GetContextHelpId(a1);
      xxxSendHelpMessage((ULONG_PTR)a1);
      goto LABEL_218;
    case 0x4Fu:
      if ( !ValidateHwnd(a3) )
      {
        goto LABEL_218;
      }
      goto LABEL_26;
    case 0x50u:
      v97 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 120LL);
      if ( v97 && v97 != a1 && **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL) != *(_WORD *)(gpsi + 904LL) )
      {
        ThreadLockAlways((__int64)v97, (__int64)&v225);
        v98 = a3;
        v99 = a2;
        v100 = v97;
        goto LABEL_155;
      }
      ProcessWindowStation = GetProcessWindowStation(0LL);
      if ( !xxxActivateKeyboardLayout(ProcessWindowStation, a4, 256LL, (__int64)a1) )
      {
        UserSetLastError(1457);
      }
      goto LABEL_218;
    case 0x51u:
      memset(BytesInMultiByteString, 0, sizeof(BytesInMultiByteString));
      v102 = BuildHwndList(*((ShellWindowManagement **)a1 + 14), (const struct tagWND *)2, 0LL, 1);
      v103 = v102;
      if ( v102 )
      {
        v104 = (_QWORD *)((char *)v102 + 32);
        v105 = *((_QWORD *)v102 + 4);
        if ( v105 != 1 )
        {
          do
          {
            v106 = HMValidateHandleNoSecure(v105, 1);
            v107 = v106;
            if ( v106 )
            {
              ThreadLockAlways(v106, (__int64)BytesInMultiByteString);
              xxxSendMessage(v107, a2, a3);
              ThreadUnlock1(v109, v108, v110);
            }
            v105 = *++v104;
          }
          while ( *v104 != 1LL );
        }
        FreeHwndList(v103);
      }
      goto LABEL_218;
    case 0x53u:
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
      {
        v88 = *((_QWORD *)a1 + 13);
      }
      else
      {
        v88 = *((_QWORD *)a1 + 15);
      }
      if ( !v88 || v88 == GetThreadDesktopWindow(0LL) )
      {
        goto LABEL_218;
      }
      ThreadLockAlways(v88, (__int64)&v225);
      _InterlockedIncrement(&glSendMessage);
      v89 = xxxSendTransformableMessageTimeout(v88, 0, 0, 0LL, 1, 1);
      goto LABEL_413;
    case 0x55u:
      if ( a4 != 3 )
      {
        goto LABEL_218;
      }
      v142 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return 2LL - ((v142 & 0x20) != 0);
    case 0x7Bu:
      NCHit = FindNCHit((__int64)a1, a4);
      if ( (unsigned int)(NCHit - 6) <= 1 )
      {
        if ( (unsigned int)IsDescendant(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL), (__int64)a1) )
        {
          xxxDoScrollMenu(a1, 0LL, v87 - 6, a4);
        }
      }
      else
      {
        v86 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v86 + 31) & 0xC0) == 0x40 )
        {
          goto LABEL_372;
        }
        if ( a1 == *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL) )
        {
          if ( NCHit == 2 )
          {
            goto LABEL_380;
          }
          if ( NCHit == 3 )
          {
            v84 = 61536;
            goto LABEL_382;
          }
          if ( a4 == -1LL && (*(_BYTE *)(v86 + 21) & 2) == 0 )
          {
            xxxSimulateShiftF10();
          }
        }
      }
      goto LABEL_218;
    case 0x7Fu:
      Icon = DWP_GetIcon((__int64)a1, a3);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return Icon;
    case 0x80u:
      v140 = xxxDWP_SetIcon(a1, a3, (HICON)a4);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return (unsigned __int64)v140;
    case 0x81u:
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 0x30) != 0 && !InitPwSB((__int64)a1) )
      {
        goto LABEL_218;
      }
      if ( !a4 )
      {
        goto LABEL_29;
      }
      v13 = (_DWORD *)(a4 + 80);
      if ( !*((_QWORD *)a1 + 3) || a4 == -80LL || (v14 = *(_WORD **)(a4 + 88)) == 0LL )
      {
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) = 0;
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
        return 1LL;
      }
      if ( *(int *)(a4 + 84) >= 0 )
      {
        if ( *v13 < 2u || *v14 != 0xFFFF )
        {
LABEL_29:
          v15 = *((_QWORD *)a1 + 5);
          v16 = *(_DWORD *)(v15 + 28);
          v17 = *(_DWORD *)(v15 + 24);
          v18 = *(_DWORD *)(v15 + 232);
          *(_BYTE *)(v15 + 18) |= 2u;
          if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
          {
            goto LABEL_45;
          }
          v19 = (_DWORD *)*((_QWORD *)a1 + 5);
          v20 = v19[7];
          v21 = v16 ^ v20;
          BytesInMultiByteString[0] = v16 ^ v20;
          v22 = v19[6];
          v23 = v17 ^ v22;
          v24 = v19[58];
          v25 = v18 ^ v24;
          if ( v16 == v20 && !v23 && !v25 )
          {
LABEL_45:
            v32 = (int)DefSetText((__int64 *)a1, (unsigned int *)(a4 + 80));
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
            return v32;
          }
          v26 = 0;
          v27 = 0;
          v28 = 0;
          if ( (v21 & 0xB1CF0000) != 0 )
          {
            v26 = -16;
            v27 = v20;
          }
          else if ( (v23 & 0x4E27A9) != 0 )
          {
            v26 = -20;
            v27 = v22;
          }
          else
          {
            if ( (v25 & 0x12C0) == 0 )
            {
LABEL_40:
              if ( v28 )
              {
                DirtyVisRgnTrackers((__int64)a1);
                v29 = *(_QWORD *)a1;
                v31 = (void *)ReferenceDwmApiPort(v30);
                DwmAsyncChildStyleChange(v31, v29, v26, v27);
                v21 = BytesInMultiByteString[0];
              }
              if ( (v21 & 0xC40000) != 0 || (v23 & 0x200A0381) != 0 )
              {
                WindowMargins::CheckForChanges(a1, 1LL);
              }
              goto LABEL_45;
            }
            v26 = -268435456;
            v27 = v24;
          }
          v28 = 1;
          goto LABEL_40;
        }
      }
      else if ( !*v13 || *(_BYTE *)v14 != 0xFF )
      {
        goto LABEL_29;
      }
LABEL_26:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      result = 1LL;
      break;
    case 0x83u:
      xxxCalcClientRect((__int64 *)a1, (_DWORD *)a4, 0);
      goto LABEL_218;
    case 0x84u:
      v12 = (int)FindNCHit((__int64)a1, a4);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v220);
      return v12;
    case 0x85u:
      v33 = *((_QWORD *)a1 + 5);
      v34 = *(_DWORD *)(v33 + 28);
      v35 = *(_DWORD *)(v33 + 24);
      v36 = *(_DWORD *)(v33 + 232);
      *(_BYTE *)(v33 + 17) |= 0x80u;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1)
        || (v37 = (_DWORD *)*((_QWORD *)a1 + 5),
            v38 = v37[7],
            v39 = v37[6],
            v40 = v35 ^ v39,
            v41 = v37[58],
            v42 = v36 ^ v41,
            (v43 = v34 ^ v38) == 0)
        && !v40
        && !v42 )
      {
        v44 = 0;
        goto LABEL_63;
      }
      v44 = 0;
      BytesInMultiByteString[0] = 0;
      v222 = 0;
      v45 = 0;
      if ( (v43 & 0xB1CF0000) != 0 )
      {
        BytesInMultiByteString[0] = -16;
        v222 = v38;
      }
      else if ( (v40 & 0x4E27A9) != 0 )
      {
        BytesInMultiByteString[0] = -20;
        v222 = v39;
      }
      else
      {
        if ( (v42 & 0x12C0) == 0 )
        {
          goto LABEL_57;
        }
        BytesInMultiByteString[0] = -268435456;
        v222 = v41;
      }
      v45 = 1;
LABEL_57:
      if ( v45 )
      {
        DirtyVisRgnTrackers((__int64)a1);
        v46 = *(_QWORD *)a1;
        v48 = (void *)ReferenceDwmApiPort(v47);
        DwmAsyncChildStyleChange(v48, v46, BytesInMultiByteString[0], v222);
      }
      if ( (v43 & 0xC40000) != 0 || (v40 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1LL);
      }
LABEL_63:
      DCEx = (Gre::Base *)_GetDCEx((HWND)a1, (HRGN)a3, 0x50481u);
      v50 = (HWND)DCEx;
      if ( DCEx )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) == 0
          || (v51 = 1, *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != gpqForeground) )
        {
          v51 = 0;
        }
        xxxDrawWindowFrame(a1, DCEx, v51);
        _ReleaseDC(v50, v52);
      }
      v53 = *((_QWORD *)a1 + 5);
      v54 = *(_DWORD *)(v53 + 28);
      v55 = *(_DWORD *)(v53 + 24);
      BytesInMultiByteString[0] = *(_DWORD *)(v53 + 232);
      *(_BYTE *)(v53 + 17) &= ~0x80u;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        goto LABEL_218;
      }
      v56 = (_DWORD *)*((_QWORD *)a1 + 5);
      v57 = v56[7];
      v58 = v56[6];
      v59 = v55 ^ v58;
      v60 = v56[58];
      v61 = BytesInMultiByteString[0] ^ v60;
      v62 = v54 ^ v57;
      if ( v54 == v57 && !v59 && !v61 )
      {
        goto LABEL_218;
      }
      v63 = 0;
      v64 = 0;
      if ( (v62 & 0xB1CF0000) != 0 )
      {
        v44 = -16;
        v63 = v57;
      }
      else if ( (v59 & 0x4E27A9) != 0 )
      {
        v44 = -20;
        v63 = v58;
      }
      else
      {
        if ( (v61 & 0x12C0) == 0 )
        {
          goto LABEL_79;
        }
        v44 = -268435456;
        v63 = v60;
      }
      v64 = 1;
LABEL_79:
      if ( v64 )
      {
        DirtyVisRgnTrackers((__int64)a1);
        v65 = *(_QWORD *)a1;
        v67 = (void *)ReferenceDwmApiPort(v66);
        DwmAsyncChildStyleChange(v67, v65, v44, v63);
      }
      if ( (v62 & 0xC40000) != 0 || (v59 & 0x200A0381) != 0 )
      {
        WindowMargins::CheckForChanges(a1, 1LL);
      }
      goto LABEL_218;
    case 0x86u:
      xxxDWP_DoNCActivate(a1, (_WORD)a3 != 0, a4);
      goto LABEL_26;
    case 0x88u:
      SetOrClrWF(0, a1, 0x280u, 1);
      xxxInternalDoSyncPaint((__int64)a1, (unsigned int)a3);
      goto LABEL_218;
    case 0xA1u:
    case 0xA2u:
    case 0xA3u:
      xxxDWP_NCMouse((HWND)a1, a2, a3);
      goto LABEL_218;
    case 0xA4u:
      v228 = 0LL;
      memset(v229, 0, sizeof(v229));
      v82 = FindNCHit((__int64)a1, a4);
      if ( (unsigned int)(v82 - 6) <= 1 )
      {
        if ( !(unsigned int)IsDescendant(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL), (__int64)a1) )
        {
          goto LABEL_218;
        }
      }
      else if ( (unsigned int)(v82 - 2) > 1 || a1 != *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL) )
      {
        goto LABEL_218;
      }
      xxxSetCapture((__int64 *)a1);
      while ( !(unsigned int)xxxInternalGetMessage(&v228, 0LL, 512, 526, 1, 0) || DWORD2(v228) != 517 )
      {
        if ( a1 != *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL)
          || !(unsigned int)xxxSleepThread2(6u, 0LL, 1, 0, 0LL) )
        {
          goto LABEL_218;
        }
      }
      xxxReleaseCapture();
      v83 = FindNCHit((__int64)a1, WORD2(v229[1]) | (WORD4(v229[1]) << 16));
      if ( ((v83 - 2) & 0xFFFFFFFA) != 0 )
      {
        goto LABEL_218;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) & 0x40) != 0 )
      {
        if ( v83 == 2 )
        {
          goto LABEL_380;
        }
        if ( v83 == 3 )
        {
          v84 = 61536;
          goto LABEL_382;
        }
      }
      goto LABEL_359;
    case 0xACu:
      goto LABEL_366;
    case 0xAEu:
      v68 = (Gre::Base *)_GetDCEx((HWND)a1, 0LL, 0x10001u);
      xxxDrawCaptionBar(a1, v68, a3);
      _ReleaseDC((HWND)v68, v69);
      goto LABEL_218;
    case 0xAFu:
      xxxDrawWindowFrame(a1, (Gre::Base *)a3, a4);
      goto LABEL_218;
    default:
      goto LABEL_218;
  }
  return result;
}
