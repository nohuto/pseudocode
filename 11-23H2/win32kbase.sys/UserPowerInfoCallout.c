/*
 * XREFs of UserPowerInfoCallout
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     ?OnInputSuppressedValueChanged@CBaseInput@@SAX_N@Z
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     __security_check_cookie
 *     CitDisplayRequestChange
 *     EtwTraceDisplayReqChange
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PowerUpdateBrightnessLevels
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     QueuePowerRequest
 *     SetPendingInput
 *     UserLogError
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall UserPowerInfoCallout(__int64 a1, __int64 a2, int a3, int *a4, int a5, __int64 a6)
{
  int v6; // edi
  unsigned int v7; // r15d
  int v10; // ebx
  bool v11; // r14
  int v12; // ebx
  int v13; // ebx
  _DWORD *v14; // r13
  int v15; // r12d
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  struct tagTHREADINFO *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 *v21; // rbx
  int v22; // esi
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rcx
  bool v26; // zf
  bool v27; // sf
  const SID *ExplicitScope; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  struct tagTHREADINFO *v44; // rax
  __int64 v45; // rdx
  struct tagTHREADINFO *v46; // rcx
  __int64 v47; // r8
  int v48; // ebx
  __int64 v49; // rcx
  __int64 v50; // rcx
  char v52; // r15
  __int64 v53; // rsi
  struct tagTHREADINFO *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 *v58; // rbx
  struct tagTHREADINFO *v59; // rax
  __int64 v60; // rdx
  struct tagTHREADINFO *v61; // rcx
  __int64 v62; // r8
  int v63; // ebx
  __int64 v64; // rcx
  int v65; // ecx
  struct tagTHREADINFO *v66; // rax
  __int64 v67; // rdx
  struct tagTHREADINFO *v68; // rcx
  __int64 v69; // r8
  int v70; // ebx
  __int64 v71; // rcx
  char v72; // dl
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v74; // rbx
  struct tagTHREADINFO *v75; // rax
  __int64 v76; // rdx
  struct tagTHREADINFO *v77; // rcx
  __int64 v78; // r8
  int v79; // ebx
  struct tagTHREADINFO *v80; // rax
  __int64 v81; // rdx
  struct tagTHREADINFO *v82; // rcx
  __int64 v83; // r8
  int v84; // ebx
  struct tagTHREADINFO *v85; // rax
  __int64 v86; // rdx
  struct tagTHREADINFO *v87; // rcx
  __int64 v88; // r8
  int v89; // ebx
  int v90; // ebx
  int v91; // ebx
  struct tagTHREADINFO *v92; // rax
  __int64 v93; // rdx
  struct tagTHREADINFO *v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rbx
  __int64 v97; // rcx
  __int64 v98; // rcx
  struct tagTHREADINFO *v99; // rax
  __int64 v100; // rdx
  struct tagTHREADINFO *v101; // rcx
  __int64 v102; // r8
  __int64 v103; // rax
  __int64 *v104; // r13
  __int64 v105; // rax
  int v106; // ebx
  int v107; // ebx
  BOOL v108; // r12d
  struct tagTHREADINFO *v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rax
  __int64 *v114; // rbx
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 *v118; // rbx
  struct tagTHREADINFO *v119; // rax
  __int64 v120; // rdx
  struct tagTHREADINFO *v121; // rcx
  __int64 v122; // r8
  __int64 v123; // rax
  __int64 *v124; // rbx
  __int64 v125; // rax
  int v126; // ebx
  int v127; // ebx
  __int64 v128; // rcx
  int v129; // ebx
  __int64 v130; // rcx
  int v131; // ebx
  __int64 v132; // rcx
  int v133; // ebx
  __int64 v134; // rcx
  int v135; // ebx
  __int64 v136; // rcx
  int v137; // ebx
  __int64 v138; // rcx
  int v139; // ebx
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // rbx
  __int64 v145; // rcx
  __int64 v146; // rbx
  __int64 v147; // rcx
  __int64 v148; // rax
  __int64 v149; // rax
  __int64 *v150; // rbx
  __int64 v151; // rcx
  __int64 v152; // rcx
  __int64 v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rax
  __int64 v156; // rax
  __int64 v157; // rax
  __int64 *v158; // rbx
  __int64 v159; // rax
  __int64 v160; // rax
  __int64 *v161; // rbx
  __int64 v162; // rax
  struct tagTHREADINFO *v163; // rax
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // rax
  __int64 *v168; // rbx
  __int64 v169; // rax
  int v170; // ebx
  __int64 v171; // rcx
  struct tagTHREADINFO *v172; // rax
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // r8
  __int64 v176; // rax
  __int64 *v177; // rbx
  __int64 v178; // rax
  enum POWER_MONITOR_REQUEST_REASON v179; // ecx
  struct tagTHREADINFO *v180; // rax
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // r8
  __int64 v184; // rax
  __int64 *v185; // rbx
  __int64 v186; // rax
  char *v187; // rbx
  int v188; // r12d
  PERESOURCE *v189; // rcx
  struct tagTHREADINFO *v190; // rax
  __int64 v191; // rdx
  struct tagTHREADINFO *v192; // rcx
  __int64 v193; // r8
  __int64 v194; // rax
  __int64 *v195; // rbx
  __int64 v196; // rax
  struct tagTHREADINFO *v197; // rax
  __int64 v198; // rdx
  struct tagTHREADINFO *v199; // rcx
  __int64 v200; // r8
  __int64 v201; // rax
  __int64 *v202; // rbx
  __int64 v203; // rax
  __int64 v204; // rcx
  struct tagTHREADINFO *v205; // rax
  __int64 v206; // rdx
  struct tagTHREADINFO *v207; // rcx
  __int64 v208; // r8
  __int64 v209; // rax
  __int64 *v210; // rbx
  __int64 v211; // rax
  int v212; // ebx
  __int64 v213; // rax
  __int64 *v214; // rbx
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 *v217; // rbx
  __int64 v218; // rax
  __int64 v219; // rcx
  struct tagTHREADINFO *v220; // rax
  __int64 v221; // rdx
  struct tagTHREADINFO *v222; // rcx
  __int64 v223; // r8
  __int64 v224; // rax
  __int64 *v225; // rbx
  __int64 v226; // rax
  __int64 v227; // rax
  __int64 v228; // rcx
  struct tagTHREADINFO *v229; // rax
  __int64 v230; // rdx
  __int64 v231; // rcx
  __int64 v232; // r8
  __int64 v233; // rax
  __int64 *v234; // rbx
  __int64 v235; // rax
  char *v236; // rbx
  int v237; // r12d
  PERESOURCE *v238; // rcx
  __int64 v239; // rax
  int v240; // ecx
  __int64 v241; // rax
  __int64 v242; // rcx
  struct tagTHREADINFO *v243; // rax
  __int64 v244; // rdx
  struct tagTHREADINFO *v245; // rcx
  __int64 v246; // r8
  __int64 v247; // rax
  __int64 *v248; // rbx
  __int64 v249; // rax
  bool Buffer[8]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v251; // [rsp+58h] [rbp-39h] BYREF
  int v252; // [rsp+68h] [rbp-29h]
  __int64 v253; // [rsp+70h] [rbp-21h]
  PERESOURCE *DomainLockRef; // [rsp+80h] [rbp-11h]
  char v255; // [rsp+88h] [rbp-9h] BYREF
  void *v256; // [rsp+90h] [rbp-1h]
  char v257; // [rsp+98h] [rbp+7h]
  __int64 v258; // [rsp+A0h] [rbp+Fh]
  char v259; // [rsp+A8h] [rbp+17h]

  v6 = 0;
  v253 = a6;
  v7 = 0;
  v251 = 0LL;
  v10 = a1;
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 2936) )
  {
    return (unsigned int)-1073741823;
  }
  v11 = 1;
  if ( !v10 )
  {
    if ( gbVideoInitialized )
    {
LABEL_32:
      if ( a3 == 20 && a4 )
      {
        v31 = *(_QWORD *)&GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data1 == *(_QWORD *)a4 )
        {
          v31 = *(_QWORD *)GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( !v31 )
        {
          v59 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v59;
          if ( v59 )
          {
            *((_DWORD *)v59 + 389) = 1;
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v61, v60, v62);
            if ( CurrentProcessWin32Process )
            {
              if ( *(_QWORD *)CurrentProcessWin32Process )
              {
                if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
                {
                  v61 = gptiCurrent;
                  if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                    && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                  {
                    v74 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    if ( gpSharedUserCritDeferredUnlockListHead )
                    {
                      do
                      {
                        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v74[2];
                        v156 = *v74;
                        v74[2] = 0LL;
                        if ( !*(_DWORD *)(v156 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                        }
                        HMUnlockObject(*v74);
                        v74 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      }
                      while ( gpSharedUserCritDeferredUnlockListHead );
                      v7 = 0;
                    }
                  }
                }
              }
            }
          }
          if ( !gProtocolType || *(_DWORD *)(SGDGetUserSessionState(v61) + 2948) )
          {
            UpdateAdaptiveSessionState();
          }
          goto LABEL_77;
        }
        v32 = *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
        {
          v32 = *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( !v32 )
        {
          v75 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v75;
          if ( v75 )
          {
            *((_DWORD *)v75 + 389) = 1;
            v157 = PsGetCurrentProcessWin32Process(v77, v76, v78);
            if ( v157 )
            {
              if ( *(_QWORD *)v157 )
              {
                if ( (*(_DWORD *)(v157 + 12) & 0x8000) != 0 )
                {
                  v77 = gptiCurrent;
                  if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                    && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                  {
                    v158 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    if ( gpSharedUserCritDeferredUnlockListHead )
                    {
                      do
                      {
                        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v158[2];
                        v159 = *v158;
                        v158[2] = 0LL;
                        if ( !*(_DWORD *)(v159 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                        }
                        HMUnlockObject(*v158);
                        v158 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      }
                      while ( gpSharedUserCritDeferredUnlockListHead );
                      v7 = 0;
                    }
                  }
                }
              }
            }
          }
          v79 = a4[4];
          *(_DWORD *)(SGDGetUserSessionState(v77) + 3096) = v79;
          goto LABEL_77;
        }
        v33 = *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
        {
          v33 = *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( !v33 )
        {
          v80 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v80;
          if ( v80 )
          {
            *((_DWORD *)v80 + 389) = 1;
            v160 = PsGetCurrentProcessWin32Process(v82, v81, v83);
            if ( v160 )
            {
              if ( *(_QWORD *)v160 )
              {
                if ( (*(_DWORD *)(v160 + 12) & 0x8000) != 0 )
                {
                  v82 = gptiCurrent;
                  if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                    && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                  {
                    v161 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    if ( gpSharedUserCritDeferredUnlockListHead )
                    {
                      do
                      {
                        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v161[2];
                        v162 = *v161;
                        v161[2] = 0LL;
                        if ( !*(_DWORD *)(v162 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                        }
                        HMUnlockObject(*v161);
                        v161 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      }
                      while ( gpSharedUserCritDeferredUnlockListHead );
                      v7 = 0;
                    }
                  }
                }
              }
            }
          }
          v84 = a4[4];
          *(_DWORD *)(SGDGetUserSessionState(v82) + 3088) = v84;
          goto LABEL_77;
        }
        v34 = *(_QWORD *)&GUID_VIDEO_ALS_OFFSET.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_VIDEO_ALS_OFFSET.Data1 == *(_QWORD *)a4 )
        {
          v34 = *(_QWORD *)GUID_VIDEO_ALS_OFFSET.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( !v34 )
        {
          v163 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v163;
          if ( v163 )
          {
            *((_DWORD *)v163 + 389) = 1;
            v167 = PsGetCurrentProcessWin32Process(v165, v164, v166);
            if ( v167 )
            {
              if ( *(_QWORD *)v167 )
              {
                if ( (*(_DWORD *)(v167 + 12) & 0x8000) != 0
                  && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                  && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                {
                  v168 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( gpSharedUserCritDeferredUnlockListHead )
                  {
                    do
                    {
                      gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v168[2];
                      v169 = *v168;
                      v168[2] = 0LL;
                      if ( !*(_DWORD *)(v169 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                      }
                      HMUnlockObject(*v168);
                      v168 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    }
                    while ( gpSharedUserCritDeferredUnlockListHead );
                    v7 = 0;
                  }
                }
              }
            }
          }
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5038);
          v170 = a4[4];
          *(_DWORD *)(SGDGetUserSessionState(v171) + 3104) = v170;
          goto LABEL_77;
        }
        v35 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == *(_QWORD *)a4 )
        {
          v35 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( !v35 )
        {
          goto LABEL_421;
        }
        v36 = *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 - *(_QWORD *)a4;
        if ( *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 == *(_QWORD *)a4 )
        {
          v36 = *(_QWORD *)GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data4 - *((_QWORD *)a4 + 1);
        }
        if ( v36 )
        {
          v37 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_BATTERY_COUNT.Data1 == *(_QWORD *)a4 )
          {
            v37 = *(_QWORD *)GUID_BATTERY_COUNT.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( v37 )
          {
            v38 = *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 - *(_QWORD *)a4;
            if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 == *(_QWORD *)a4 )
            {
              v38 = *(_QWORD *)GUID_LIDSWITCH_STATE_CHANGE.Data4 - *((_QWORD *)a4 + 1);
            }
            if ( v38 )
            {
              v39 = *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 == *(_QWORD *)a4 )
              {
                v39 = *(_QWORD *)GUID_LIDSWITCH_STATE_RELIABILITY.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( !v39 )
              {
                v190 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
                gptiCurrent = v190;
                if ( v190 )
                {
                  *((_DWORD *)v190 + 389) = 1;
                  v194 = PsGetCurrentProcessWin32Process(v192, v191, v193);
                  if ( v194 )
                  {
                    if ( *(_QWORD *)v194 )
                    {
                      if ( (*(_DWORD *)(v194 + 12) & 0x8000) != 0 )
                      {
                        v192 = gptiCurrent;
                        if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                        {
                          v195 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( gpSharedUserCritDeferredUnlockListHead )
                          {
                            do
                            {
                              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v195[2];
                              v196 = *v195;
                              v195[2] = 0LL;
                              if ( !*(_DWORD *)(v196 + 8) )
                              {
                                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                              }
                              HMUnlockObject(*v195);
                              v195 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                            }
                            while ( gpSharedUserCritDeferredUnlockListHead );
                            v7 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                if ( a4[4] )
                {
                  *(_DWORD *)(SGDGetUserSessionState(v192) + 3012) = 1;
                }
                else
                {
                  *(_DWORD *)(SGDGetUserSessionState(v192) + 3012) = 0;
                }
                goto LABEL_77;
              }
              v40 = *(_QWORD *)&GUID_SYSTEM_AWAYMODE.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_SYSTEM_AWAYMODE.Data1 == *(_QWORD *)a4 )
              {
                v40 = *(_QWORD *)GUID_SYSTEM_AWAYMODE.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( !v40 )
              {
                v197 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
                gptiCurrent = v197;
                if ( v197 )
                {
                  *((_DWORD *)v197 + 389) = 1;
                  v201 = PsGetCurrentProcessWin32Process(v199, v198, v200);
                  if ( v201 )
                  {
                    if ( *(_QWORD *)v201 )
                    {
                      if ( (*(_DWORD *)(v201 + 12) & 0x8000) != 0 )
                      {
                        v199 = gptiCurrent;
                        if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                        {
                          v202 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( gpSharedUserCritDeferredUnlockListHead )
                          {
                            do
                            {
                              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v202[2];
                              v203 = *v202;
                              v202[2] = 0LL;
                              if ( !*(_DWORD *)(v203 + 8) )
                              {
                                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                              }
                              HMUnlockObject(*v202);
                              v202 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                            }
                            while ( gpSharedUserCritDeferredUnlockListHead );
                            v7 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                if ( !a4[4] )
                {
                  *(_DWORD *)(SGDGetUserSessionState(v199) + 2956) = 0;
                  goto LABEL_77;
                }
                if ( *(_BYTE *)SGDGetUserGdiSessionState() )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5103);
                }
                LODWORD(v251) = 5;
                *((_QWORD *)&v251 + 1) = 13LL;
                *(_DWORD *)(SGDGetUserSessionState(v204) + 2956) = 1;
                goto LABEL_141;
              }
              v41 = *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 == *(_QWORD *)a4 )
              {
                v41 = *(_QWORD *)GUID_POWER_SAVING_STATUS.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( !v41 )
              {
                v205 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
                gptiCurrent = v205;
                if ( v205 )
                {
                  *((_DWORD *)v205 + 389) = 1;
                  v209 = PsGetCurrentProcessWin32Process(v207, v206, v208);
                  if ( v209 )
                  {
                    if ( *(_QWORD *)v209 )
                    {
                      if ( (*(_DWORD *)(v209 + 12) & 0x8000) != 0 )
                      {
                        v207 = gptiCurrent;
                        if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                        {
                          v210 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( gpSharedUserCritDeferredUnlockListHead )
                          {
                            do
                            {
                              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v210[2];
                              v211 = *v210;
                              v210[2] = 0LL;
                              if ( !*(_DWORD *)(v211 + 8) )
                              {
                                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                              }
                              HMUnlockObject(*v210);
                              v210 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                            }
                            while ( gpSharedUserCritDeferredUnlockListHead );
                            v7 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                v212 = a4[4];
                *(_DWORD *)(SGDGetUserSessionState(v207) + 2996) = v212;
                goto LABEL_77;
              }
              v42 = *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
              {
                v42 = *(_QWORD *)GUID_ENERGY_SAVER_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( !v42 )
              {
                v85 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
                gptiCurrent = v85;
                if ( v85 )
                {
                  *((_DWORD *)v85 + 389) = 1;
                  v213 = PsGetCurrentProcessWin32Process(v87, v86, v88);
                  if ( v213 )
                  {
                    if ( *(_QWORD *)v213 )
                    {
                      if ( (*(_DWORD *)(v213 + 12) & 0x8000) != 0 )
                      {
                        v87 = gptiCurrent;
                        if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                        {
                          v214 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( gpSharedUserCritDeferredUnlockListHead )
                          {
                            do
                            {
                              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v214[2];
                              v215 = *v214;
                              v214[2] = 0LL;
                              if ( !*(_DWORD *)(v215 + 8) )
                              {
                                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                              }
                              HMUnlockObject(*v214);
                              v214 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                            }
                            while ( gpSharedUserCritDeferredUnlockListHead );
                            v7 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                v89 = a4[4];
                *(_DWORD *)(SGDGetUserSessionState(v87) + 3108) = v89;
                goto LABEL_77;
              }
              v43 = *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 == *(_QWORD *)a4 )
              {
                v43 = *(_QWORD *)GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( !v43 )
              {
                v44 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
                gptiCurrent = v44;
                if ( v44 )
                {
                  *((_DWORD *)v44 + 389) = 1;
                  v216 = PsGetCurrentProcessWin32Process(v46, v45, v47);
                  if ( v216 )
                  {
                    if ( *(_QWORD *)v216 )
                    {
                      if ( (*(_DWORD *)(v216 + 12) & 0x8000) != 0 )
                      {
                        v46 = gptiCurrent;
                        if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                        {
                          v217 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( gpSharedUserCritDeferredUnlockListHead )
                          {
                            do
                            {
                              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v217[2];
                              v218 = *v217;
                              v217[2] = 0LL;
                              if ( !*(_DWORD *)(v218 + 8) )
                              {
                                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                              }
                              HMUnlockObject(*v217);
                              v217 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                            }
                            while ( gpSharedUserCritDeferredUnlockListHead );
                            v7 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                v48 = a4[4];
                *(_DWORD *)(SGDGetUserSessionState(v46) + 3000) = v48;
                goto LABEL_77;
              }
              v219 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *(_QWORD *)a4 )
              {
                v219 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( !v219 )
              {
                if ( !a4[4] )
                {
                  return v7;
                }
                v220 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
                gptiCurrent = v220;
                if ( v220 )
                {
                  *((_DWORD *)v220 + 389) = 1;
                  v224 = PsGetCurrentProcessWin32Process(v222, v221, v223);
                  if ( v224 )
                  {
                    if ( *(_QWORD *)v224 )
                    {
                      if ( (*(_DWORD *)(v224 + 12) & 0x8000) != 0 )
                      {
                        v222 = gptiCurrent;
                        if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                        {
                          v225 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                          if ( gpSharedUserCritDeferredUnlockListHead )
                          {
                            do
                            {
                              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v225[2];
                              v226 = *v225;
                              v225[2] = 0LL;
                              if ( !*(_DWORD *)(v226 + 8) )
                              {
                                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                              }
                              HMUnlockObject(*v225);
                              v225 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                            }
                            while ( gpSharedUserCritDeferredUnlockListHead );
                            v7 = 0;
                          }
                        }
                      }
                    }
                  }
                }
                v227 = SGDGetUserSessionState(v222);
                v49 = 2LL;
                *(_DWORD *)(v227 + 12616) |= 2u;
                goto LABEL_77;
              }
              v228 = *(_QWORD *)&GUID_INPUT_SUPPRESS_REQUESTED.Data1 - *(_QWORD *)a4;
              if ( *(_QWORD *)&GUID_INPUT_SUPPRESS_REQUESTED.Data1 == *(_QWORD *)a4 )
              {
                v228 = *(_QWORD *)GUID_INPUT_SUPPRESS_REQUESTED.Data4 - *((_QWORD *)a4 + 1);
              }
              if ( v228 )
              {
                return (unsigned int)-1073741823;
              }
              v229 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
              gptiCurrent = v229;
              if ( v229 )
              {
                *((_DWORD *)v229 + 389) = 1;
                v233 = PsGetCurrentProcessWin32Process(v231, v230, v232);
                if ( v233 )
                {
                  if ( *(_QWORD *)v233 )
                  {
                    if ( (*(_DWORD *)(v233 + 12) & 0x8000) != 0
                      && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                      && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                    {
                      v234 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      if ( gpSharedUserCritDeferredUnlockListHead )
                      {
                        do
                        {
                          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v234[2];
                          v235 = *v234;
                          v234[2] = 0LL;
                          if ( !*(_DWORD *)(v235 + 8) )
                          {
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                          }
                          HMUnlockObject(*v234);
                          v234 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                        }
                        while ( gpSharedUserCritDeferredUnlockListHead );
                        v7 = 0;
                      }
                    }
                  }
                }
              }
              DomainLockRef = GetDomainLockRef(13);
              v236 = &v255;
              v255 = 1;
              v256 = &gDomainDummyLock;
              v237 = 0;
              v257 = 0;
              v258 = 0LL;
              v259 = 0;
              do
              {
                v238 = (PERESOURCE *)*((_QWORD *)v236 - 1);
                if ( v238 )
                {
                  if ( *v236 )
                  {
                    tagDomLock::LockExclusive(v238);
                  }
                  else
                  {
                    ExEnterCriticalRegionAndAcquireResourceShared(*v238);
                  }
                }
                ++v237;
                v236 += 16;
              }
              while ( !v237 );
              v259 = 1;
              if ( a4[4] )
              {
                v239 = SGDGetUserSessionState(v238);
                v240 = -2147482948;
                *(_DWORD *)(v239 + 3008) = 1;
              }
              else
              {
                v241 = SGDGetUserSessionState(v238);
                v240 = -2147482947;
                *(_DWORD *)(v241 + 3008) = 0;
              }
              UserLogError(v240);
              LOBYTE(v242) = a4[4] != 0;
              CBaseInput::OnInputSuppressedValueChanged(v242);
            }
            else
            {
              v180 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
              gptiCurrent = v180;
              if ( v180 )
              {
                *((_DWORD *)v180 + 389) = 1;
                v184 = PsGetCurrentProcessWin32Process(v182, v181, v183);
                if ( v184 )
                {
                  if ( *(_QWORD *)v184 )
                  {
                    if ( (*(_DWORD *)(v184 + 12) & 0x8000) != 0
                      && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                      && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                    {
                      v185 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      if ( gpSharedUserCritDeferredUnlockListHead )
                      {
                        do
                        {
                          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v185[2];
                          v186 = *v185;
                          v185[2] = 0LL;
                          if ( !*(_DWORD *)(v186 + 8) )
                          {
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                          }
                          HMUnlockObject(*v185);
                          v185 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                        }
                        while ( gpSharedUserCritDeferredUnlockListHead );
                        v7 = 0;
                      }
                    }
                  }
                }
              }
              DomainLockRef = GetDomainLockRef(13);
              v187 = &v255;
              v255 = 1;
              v256 = &gDomainDummyLock;
              v188 = 0;
              v257 = 0;
              v258 = 0LL;
              v259 = 0;
              do
              {
                v189 = (PERESOURCE *)*((_QWORD *)v187 - 1);
                if ( v189 )
                {
                  if ( *v187 )
                  {
                    tagDomLock::LockExclusive(v189);
                  }
                  else
                  {
                    ExEnterCriticalRegionAndAcquireResourceShared(*v189);
                  }
                }
                ++v188;
                v187 += 16;
              }
              while ( !v188 );
              v259 = 1;
              if ( a4[4] )
              {
                *(_DWORD *)(SGDGetUserSessionState(v189) + 3004) = 1;
              }
              else
              {
                *(_DWORD *)(SGDGetUserSessionState(v189) + 3004) = 0;
              }
            }
            if ( v259 )
            {
              v49 = (__int64)DomainLockRef;
              if ( DomainLockRef )
              {
                ExReleaseResourceAndLeaveCriticalRegion(*DomainLockRef);
              }
              v259 = 0;
            }
            goto LABEL_77;
          }
          v172 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v172;
          if ( v172 )
          {
            *((_DWORD *)v172 + 389) = 1;
            v176 = PsGetCurrentProcessWin32Process(v174, v173, v175);
            if ( v176 )
            {
              if ( *(_QWORD *)v176 )
              {
                if ( (*(_DWORD *)(v176 + 12) & 0x8000) != 0
                  && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                  && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                {
                  v177 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( gpSharedUserCritDeferredUnlockListHead )
                  {
                    do
                    {
                      gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v177[2];
                      v178 = *v177;
                      v177[2] = 0LL;
                      if ( !*(_DWORD *)(v178 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                      }
                      HMUnlockObject(*v177);
                      v177 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    }
                    while ( gpSharedUserCritDeferredUnlockListHead );
                    v7 = 0;
                  }
                }
              }
            }
          }
          if ( *(_BYTE *)SGDGetUserGdiSessionState() || gProtocolType || *(_DWORD *)(SGDGetUserSessionState(v49) + 2968) )
          {
            goto LABEL_77;
          }
          v179 = MonitorRequestReasonBatteryCountChange;
        }
        else
        {
LABEL_421:
          v243 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v243;
          if ( v243 )
          {
            *((_DWORD *)v243 + 389) = 1;
            v247 = PsGetCurrentProcessWin32Process(v245, v244, v246);
            if ( v247 )
            {
              if ( *(_QWORD *)v247 )
              {
                if ( (*(_DWORD *)(v247 + 12) & 0x8000) != 0 )
                {
                  v245 = gptiCurrent;
                  if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                    && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                  {
                    v248 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    if ( gpSharedUserCritDeferredUnlockListHead )
                    {
                      do
                      {
                        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v248[2];
                        v249 = *v248;
                        v248[2] = 0LL;
                        if ( !*(_DWORD *)(v249 + 8) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                        }
                        HMUnlockObject(*v248);
                        v248 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      }
                      while ( gpSharedUserCritDeferredUnlockListHead );
                      v7 = 0;
                    }
                  }
                }
              }
            }
          }
          if ( a4[4] )
          {
            *(_DWORD *)(SGDGetUserSessionState(v245) + 2968) = 0;
          }
          else
          {
            *(_DWORD *)(SGDGetUserSessionState(v245) + 2968) = 1;
          }
          v49 = *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 - *(_QWORD *)a4;
          if ( *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 == *(_QWORD *)a4 )
          {
            v49 = *(_QWORD *)GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data4 - *((_QWORD *)a4 + 1);
          }
          if ( !v49 || *(_BYTE *)SGDGetUserGdiSessionState() || gProtocolType )
          {
            goto LABEL_77;
          }
          v179 = MonitorRequestReasonAcDcDisplayBurst;
        }
        PowerDisplayBurst(v179);
        goto LABEL_77;
      }
      return (unsigned int)-1073741823;
    }
    v99 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v99;
    if ( v99 )
    {
      *((_DWORD *)v99 + 389) = 1;
      v103 = PsGetCurrentProcessWin32Process(v101, v100, v102);
      if ( v103 )
      {
        if ( *(_QWORD *)v103 )
        {
          if ( (*(_DWORD *)(v103 + 12) & 0x8000) != 0 )
          {
            v101 = gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              v104 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( gpSharedUserCritDeferredUnlockListHead )
              {
                do
                {
                  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v104[2];
                  v105 = *v104;
                  v104[2] = 0LL;
                  if ( !*(_DWORD *)(v105 + 8) )
                  {
                    v252 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                  }
                  HMUnlockObject(*v104);
                  v104 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                }
                while ( gpSharedUserCritDeferredUnlockListHead );
                v7 = 0;
              }
            }
          }
        }
      }
    }
    UserSessionSwitchLeaveCrit((__int64)v101);
  }
  if ( !gbVideoInitialized )
  {
    return (unsigned int)-1073741823;
  }
  if ( !v10 )
  {
    goto LABEL_32;
  }
  v12 = v10 - 1;
  if ( !v12 )
  {
    if ( *(_BYTE *)SGDGetUserGdiSessionState() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5186);
    }
    if ( a3 != 8 || !a4 )
    {
      return (unsigned int)-1073741811;
    }
    v52 = *(_BYTE *)a4;
    v53 = a4[1];
    v54 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v54;
    if ( v54 )
    {
      *((_DWORD *)v54 + 389) = 1;
      v57 = PsGetCurrentProcessWin32Process(v49, v55, v56);
      if ( v57 )
      {
        if ( *(_QWORD *)v57 )
        {
          if ( (*(_DWORD *)(v57 + 12) & 0x8000) != 0 )
          {
            v49 = (__int64)gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              while ( 1 )
              {
                v58 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v155 = *v58;
                v58[2] = 0LL;
                if ( !*(_DWORD *)(v155 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v58);
              }
            }
          }
        }
      }
    }
    if ( v52 && gbBlockSendInputResets )
    {
      v7 = -1073741823;
    }
    else if ( *(_DWORD *)(SGDGetUserSessionState(v49) + 2960) )
    {
      v7 = 259;
      if ( !**(_BYTE **)(SGDGetUserSessionState(v50) + 2928) )
      {
        SetPendingInput((unsigned int)v53);
      }
    }
    else
    {
      LODWORD(v251) = 16;
      *((_QWORD *)&v251 + 1) = v53;
      v7 = QueuePowerRequest((unsigned int *)&v251, 0);
    }
    goto LABEL_77;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( *(_BYTE *)SGDGetUserGdiSessionState() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5281);
    }
    if ( a3 == 4 )
    {
      if ( a4 )
      {
        if ( a5 == 4 )
        {
          v14 = (_DWORD *)v253;
          if ( v253 )
          {
            v15 = *a4;
            v16 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
            gptiCurrent = v16;
            if ( v16 )
            {
              *((_DWORD *)v16 + 389) = 1;
              v20 = PsGetCurrentProcessWin32Process(v18, v17, v19);
              if ( v20 )
              {
                if ( *(_QWORD *)v20 )
                {
                  if ( (*(_DWORD *)(v20 + 12) & 0x8000) != 0 )
                  {
                    v18 = gptiCurrent;
                    if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                      && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                    {
                      v21 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      if ( gpSharedUserCritDeferredUnlockListHead )
                      {
                        do
                        {
                          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v21[2];
                          v154 = *v21;
                          v21[2] = 0LL;
                          if ( !*(_DWORD *)(v154 + 8) )
                          {
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                          }
                          HMUnlockObject(*v21);
                          v21 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                        }
                        while ( gpSharedUserCritDeferredUnlockListHead );
                        v7 = 0;
                      }
                    }
                  }
                }
              }
            }
            v22 = *(_DWORD *)(SGDGetUserSessionState(v18) + 3072);
            v23 = v22 + v15;
            *(_DWORD *)(SGDGetUserSessionState(v24) + 3072) = v22 + v15;
            if ( v22 == 1 )
            {
              v26 = v23 == 0;
              v27 = v23 < 0;
              if ( v23 )
              {
LABEL_25:
                Buffer[0] = !v27 && !v26;
                ExplicitScope = (const SID *)SGDGetUserSessionState(v25);
                ZwUpdateWnfStateData(&WNF_PO_DISPLAY_REQUEST_ACTIVE, Buffer, 1u, 0LL, ExplicitScope, 0, 0);
                UserSessionSwitchLeaveCrit(v29);
                if ( v22 || v23 != 1 )
                {
                  if ( v23 < 0 )
                  {
                    goto LABEL_30;
                  }
                }
                else if ( *(_DWORD *)(SGDGetUserSessionState(v30) + 3080) == 2 )
                {
                  LODWORD(v251) = 4;
                  *((_QWORD *)&v251 + 1) = 48LL;
                  QueuePowerRequest((unsigned int *)&v251, 0);
                }
                v6 = v22 + v15;
LABEL_30:
                *v14 = v6;
                return v7;
              }
              CitDisplayRequestChange(0);
              EtwTraceDisplayReqChange(0LL);
              if ( !gbBlockSendInputResets )
              {
                CInputGlobals::UpdateLastInputTime(
                  gpInputGlobals,
                  (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                  10);
              }
            }
            else if ( !v22 && v23 == 1 )
            {
              CitDisplayRequestChange(1);
              EtwTraceDisplayReqChange(1LL);
            }
            v26 = v23 == 0;
            v27 = v23 < 0;
            goto LABEL_25;
          }
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  v63 = v13 - 1;
  if ( v63 )
  {
    v90 = v63 - 1;
    if ( !v90 )
    {
      if ( a3 != 32 || !a4 )
      {
        return (unsigned int)-1073741811;
      }
      v119 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v119;
      if ( v119 )
      {
        *((_DWORD *)v119 + 389) = 1;
        v123 = PsGetCurrentProcessWin32Process(v121, v120, v122);
        if ( v123 )
        {
          if ( *(_QWORD *)v123 )
          {
            if ( (*(_DWORD *)(v123 + 12) & 0x8000) != 0 )
            {
              v121 = gptiCurrent;
              if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
              {
                v124 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( gpSharedUserCritDeferredUnlockListHead )
                {
                  do
                  {
                    gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v124[2];
                    v125 = *v124;
                    v124[2] = 0LL;
                    if ( !*(_DWORD *)(v125 + 8) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                    }
                    HMUnlockObject(*v124);
                    v124 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  }
                  while ( gpSharedUserCritDeferredUnlockListHead );
                  v7 = 0;
                }
              }
            }
          }
        }
      }
      v126 = *a4;
      *(_DWORD *)(SGDGetUserSessionState(v121) + 3116) = v126;
      v127 = a4[1];
      *(_DWORD *)(SGDGetUserSessionState(v128) + 3120) = v127;
      v129 = a4[2];
      *(_DWORD *)(SGDGetUserSessionState(v130) + 3124) = v129;
      v131 = a4[3];
      *(_DWORD *)(SGDGetUserSessionState(v132) + 3128) = v131;
      v133 = a4[4];
      *(_DWORD *)(SGDGetUserSessionState(v134) + 3132) = v133;
      v135 = a4[5];
      *(_DWORD *)(SGDGetUserSessionState(v136) + 3136) = v135;
      v137 = a4[6];
      *(_DWORD *)(SGDGetUserSessionState(v138) + 3140) = v137;
      v139 = a4[7];
      *(_DWORD *)(SGDGetUserSessionState(v140) + 3144) = v139;
      PowerUpdateBrightnessLevels(v141);
      if ( *(_DWORD *)(SGDGetUserSessionState(v142) + 3080) == 1 )
      {
        v144 = SGDGetUserSessionState(v143);
        v143 = *(unsigned int *)(SGDGetUserSessionState(v145) + 3116);
        if ( *(_DWORD *)(v144 + 3112) != (_DWORD)v143 )
        {
          LODWORD(v251) = 11;
          *((_QWORD *)&v251 + 1) = 1LL;
          QueuePowerRequest((unsigned int *)&v251, 0);
        }
      }
      if ( *(_DWORD *)(SGDGetUserSessionState(v143) + 3080) == 2 )
      {
        v146 = SGDGetUserSessionState(v49);
        v49 = *(unsigned int *)(SGDGetUserSessionState(v147) + 3132);
        if ( *(_DWORD *)(v146 + 3112) != (_DWORD)v49 )
        {
          LODWORD(v251) = 11;
          *((_QWORD *)&v251 + 1) = 2LL;
LABEL_141:
          QueuePowerRequest((unsigned int *)&v251, 0);
        }
      }
LABEL_77:
      UserSessionSwitchLeaveCrit(v49);
      return v7;
    }
    v91 = v90 - 1;
    if ( !v91 )
    {
      if ( *(_BYTE *)SGDGetUserGdiSessionState() )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5443);
      }
      v92 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v92;
      if ( v92 )
      {
        *((_DWORD *)v92 + 389) = 1;
        v116 = PsGetCurrentProcessWin32Process(v94, v93, v95);
        if ( v116 )
        {
          if ( *(_QWORD *)v116 )
          {
            if ( (*(_DWORD *)(v116 + 12) & 0x8000) != 0 )
            {
              v94 = gptiCurrent;
              if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
              {
                while ( 1 )
                {
                  v118 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( !gpSharedUserCritDeferredUnlockListHead )
                  {
                    break;
                  }
                  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                               + 2);
                  v117 = *v118;
                  v118[2] = 0LL;
                  if ( !*(_DWORD *)(v117 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                  }
                  HMUnlockObject(*v118);
                }
              }
            }
          }
        }
      }
      if ( !*(_BYTE *)(SGDGetUserSessionState(v94) + 752) )
      {
        goto LABEL_77;
      }
      v96 = *(int *)(SGDGetUserSessionState(v49) + 756);
      *(_BYTE *)(SGDGetUserSessionState(v97) + 752) = 0;
      *(_DWORD *)(SGDGetUserSessionState(v98) + 756) = 0;
      if ( gnPoSessionSwitchBlockCount < 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5458);
      }
      LODWORD(v251) = 12;
      *((_QWORD *)&v251 + 1) = v96;
      goto LABEL_141;
    }
    v106 = v91 - 1;
    if ( v106 )
    {
      v107 = v106 - 1;
      if ( v107 )
      {
        if ( v107 == 1 )
        {
          if ( !*(_BYTE *)SGDGetUserGdiSessionState() )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5246);
          }
          if ( a3 != 1 || !a4 || a5 || v253 )
          {
            return (unsigned int)-1073741811;
          }
          v108 = *(_BYTE *)a4 != 0;
          v109 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
          gptiCurrent = v109;
          if ( v109 )
          {
            *((_DWORD *)v109 + 389) = 1;
            v113 = PsGetCurrentProcessWin32Process(v111, v110, v112);
            if ( v113 )
            {
              if ( *(_QWORD *)v113 )
              {
                if ( (*(_DWORD *)(v113 + 12) & 0x8000) != 0
                  && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                  && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                {
                  v114 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( gpSharedUserCritDeferredUnlockListHead )
                  {
                    do
                    {
                      gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v114[2];
                      v115 = *v114;
                      v114[2] = 0LL;
                      if ( !*(_DWORD *)(v115 + 8) )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                      }
                      HMUnlockObject(*v114);
                      v114 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    }
                    while ( gpSharedUserCritDeferredUnlockListHead );
                    v7 = 0;
                  }
                }
              }
            }
          }
          CitDisplayRequestChange(v108);
          EtwTraceDisplayReqChange(v108);
          goto LABEL_77;
        }
      }
      else
      {
        if ( !*(_BYTE *)SGDGetUserGdiSessionState() )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5503);
        }
        if ( a3 == 4 && a4 )
        {
          v72 = 1;
          *((_QWORD *)&v251 + 1) = *a4;
          LODWORD(v251) = 15;
          goto LABEL_116;
        }
      }
    }
    else
    {
      if ( !*(_BYTE *)SGDGetUserGdiSessionState() )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5470);
      }
      if ( a3 == 8 && a4 )
      {
        UserSessionSwitchBlock_Start();
        *((_QWORD *)&v251 + 1) = a4[1];
        LODWORD(v251) = 14;
        if ( *(_BYTE *)a4 )
        {
          LODWORD(v251) = 13;
        }
        goto LABEL_115;
      }
    }
    return (unsigned int)-1073741823;
  }
  if ( *(_BYTE *)SGDGetUserGdiSessionState() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5355);
  }
  if ( a3 != 8 || !a4 )
  {
    return (unsigned int)-1073741823;
  }
  v64 = (unsigned int)*a4;
  if ( !(_DWORD)v64 )
  {
    v7 = 0;
    if ( *(_BYTE *)(SGDGetUserSessionState(v64) + 712) )
    {
      if ( !*(_DWORD *)(SGDGetUserSessionState(v151) + 2952)
        && !*(_DWORD *)(SGDGetUserSessionState(v152) + 2972)
        && !*(_DWORD *)(SGDGetUserSessionState(v153) + 2976) )
      {
        return v7;
      }
      SetInputMode(1u);
    }
    LODWORD(v251) = 5;
    goto LABEL_114;
  }
  v65 = v64 - 1;
  if ( !v65 )
  {
    goto LABEL_111;
  }
  if ( v65 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5403);
    return v7;
  }
  v66 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v66;
  if ( v66 )
  {
    *((_DWORD *)v66 + 389) = 1;
    v148 = PsGetCurrentProcessWin32Process(v68, v67, v69);
    if ( v148 )
    {
      if ( *(_QWORD *)v148 )
      {
        if ( (*(_DWORD *)(v148 + 12) & 0x8000) != 0 )
        {
          v68 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v150 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v149 = *v150;
              v150[2] = 0LL;
              if ( !*(_DWORD *)(v149 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v150);
            }
          }
        }
      }
    }
  }
  v70 = *(_DWORD *)(SGDGetUserSessionState(v68) + 2952);
  UserSessionSwitchLeaveCrit(v71);
  v7 = (unsigned __int8)-(v70 != 0);
  v11 = v70 == 0;
  if ( !v70 )
  {
LABEL_111:
    CInputGlobals::UpdateLastInputTime(
      gpInputGlobals,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      5);
  }
  if ( v11 )
  {
    LODWORD(v251) = 4;
LABEL_114:
    *((_QWORD *)&v251 + 1) = a4[1];
LABEL_115:
    v72 = 0;
LABEL_116:
    QueuePowerRequest((unsigned int *)&v251, v72);
  }
  return v7;
}
