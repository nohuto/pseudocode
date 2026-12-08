/*
 * XREFs of NtUserReportInertia
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?AddInertiaInfo@CInertiaManager@@QEAA_NPEAUtagTHREADINFO@@_KPEAVCInputDest@@PEAUtagInputRoutingInfo@@HHAEBUINERTIA_INFO@@NPEBUtagRECT@@PEBU_D3DMATRIX@@@Z
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ValidateInertiaInfo@CInertiaManager@@QEBA_NPEAUINERTIA_INFO@@PEBUINERTIA_REGION@@PEAU_D3DMATRIX@@PEAN@Z
 *     __security_check_cookie
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_iDqqqq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserReportInertia(
        unsigned __int64 a1,
        int a2,
        struct tagTHREADINFO *a3,
        unsigned __int64 a4,
        double a5,
        unsigned __int64 a6)
{
  char v7; // di
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  char v14; // al
  __int64 *i; // rsi
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rsi
  char v19; // si
  int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // r12
  unsigned __int8 v23; // al
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  int v25; // r15d
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // r8
  USHORT v29; // ax
  int v30; // ecx
  PVOID CurrentProcess; // rax
  BOOL v32; // edx
  int v33; // r10d
  ULONG64 v34; // rdx
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  char v36; // r8
  USHORT v37; // ax
  int v38; // ecx
  unsigned __int64 v39; // rsi
  __int64 *v40; // rax
  bool IsCompositionInput; // al
  struct tagTHREADINFO *v42; // r15
  int v43; // r14d
  unsigned __int64 v44; // rcx
  __int128 *v45; // rcx
  CInertiaManager *v46; // rcx
  char v47; // dl
  struct CInputDest *v48; // r9
  unsigned __int8 v49; // al
  char v50; // dl
  char v51; // r14
  int v52; // [rsp+20h] [rbp-298h]
  int v53; // [rsp+28h] [rbp-290h]
  int v54; // [rsp+30h] [rbp-288h]
  int v55; // [rsp+38h] [rbp-280h]
  __int64 v56; // [rsp+40h] [rbp-278h]
  int v57; // [rsp+70h] [rbp-248h]
  struct tagTHREADINFO *v59; // [rsp+80h] [rbp-238h] BYREF
  int v60; // [rsp+88h] [rbp-230h]
  double v61; // [rsp+90h] [rbp-228h] BYREF
  unsigned __int64 v62; // [rsp+98h] [rbp-220h]
  struct tagTHREADINFO *v63; // [rsp+A8h] [rbp-210h]
  int v64; // [rsp+B0h] [rbp-208h]
  __int128 v65; // [rsp+C8h] [rbp-1F0h]
  __int128 v66; // [rsp+D8h] [rbp-1E0h]
  __int64 v67; // [rsp+E8h] [rbp-1D0h]
  __int128 v68; // [rsp+F0h] [rbp-1C8h]
  __int128 v69; // [rsp+100h] [rbp-1B8h]
  __int128 v70; // [rsp+110h] [rbp-1A8h]
  __int128 v71; // [rsp+120h] [rbp-198h] BYREF
  __int128 v72; // [rsp+130h] [rbp-188h]
  __int64 v73; // [rsp+140h] [rbp-178h]
  _DWORD v74[28]; // [rsp+150h] [rbp-168h] BYREF
  char v75; // [rsp+1C0h] [rbp-F8h]
  __int128 v76; // [rsp+1D0h] [rbp-E8h] BYREF
  __int128 v77; // [rsp+1E0h] [rbp-D8h]
  __int128 v78; // [rsp+1F0h] [rbp-C8h]
  _D3DMATRIX v79; // [rsp+200h] [rbp-B8h] BYREF

  v59 = a3;
  v62 = a1;
  v61 = a5;
  v7 = 1;
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v13 = v9 & CurrentProcessWin32Process;
      if ( v13 )
      {
        if ( (*(_DWORD *)(v13 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v14 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v14 = 0;
          }
          if ( v14 )
          {
            for ( i = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  gpSharedUserCritDeferredUnlockListHead;
                  i = (__int64 *)gpSharedUserCritDeferredUnlockListHead )
            {
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)i[2];
              i[2] = 0LL;
              if ( !*(_DWORD *)(*i + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*i);
            }
          }
        }
      }
    }
  }
  v63 = gptiCurrent;
  v16 = WPP_GLOBAL_Control;
  LOBYTE(v9) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( !(_BYTE)v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = (unsigned __int64)v59;
    v18 = v62;
  }
  else
  {
    v17 = (unsigned __int64)v59;
    v18 = v62;
    HIDWORD(v56) = HIDWORD(v62);
    WPP_RECORDER_AND_TRACE_SF_iDqqqq(
      WPP_GLOBAL_Control->Logger,
      v9,
      v11,
      (__int64)&WPP_GLOBAL_Control,
      v52,
      v53,
      v54,
      v55);
  }
  if ( !v18 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_44;
    }
    v29 = 85;
    goto LABEL_42;
  }
  if ( (a2 & 0xFFFFFFF8) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = a2;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x56u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v56);
    }
    goto LABEL_44;
  }
  LOBYTE(v16) = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    if ( (a2 & 2) == 0 )
    {
      goto LABEL_186;
    }
    goto LABEL_19;
  }
  if ( (a2 & 2) != 0 )
  {
LABEL_19:
    if ( !(_BYTE)v16 )
    {
      v19 = 0;
      goto LABEL_21;
    }
LABEL_186:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = a2;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x57u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v56);
    }
    v30 = 87;
    goto LABEL_194;
  }
  v19 = 1;
LABEL_21:
  v20 = a2 & 4;
  if ( !v20 )
  {
    goto LABEL_22;
  }
  if ( v17 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_44;
    }
    v29 = 88;
LABEL_42:
    WPP_RECORDER_AND_TRACE_SF_(
      v27->Logger,
      v7,
      v28,
      gBaseLog,
      2u,
      2u,
      v29,
      (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
LABEL_44:
    v30 = 87;
LABEL_194:
    v25 = 0;
LABEL_195:
    UserSetLastError(v30);
    goto LABEL_25;
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v16, v9, v11);
  v32 = 0;
  if ( CurrentProcess )
  {
    v32 = CurrentProcess == g_pepDwm;
  }
  if ( !v32 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x59u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v30 = 5;
    goto LABEL_194;
  }
LABEL_22:
  v21 = SGDGetUserSessionState(v16);
  v22 = v21;
  if ( v19 )
  {
    memset(v74, 0, sizeof(v74));
    v33 = 0;
    v75 = 0;
    v34 = *(_QWORD *)&v61;
    if ( !*(_QWORD *)&v61 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_83;
      }
      v37 = 90;
LABEL_82:
      WPP_RECORDER_AND_TRACE_SF_(
        v35->Logger,
        v7,
        v36,
        gBaseLog,
        2u,
        2u,
        v37,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
      v33 = 0;
LABEL_83:
      v38 = 87;
LABEL_86:
      v25 = v33;
      UserSetLastError(v38);
      CInputDest::SetEmpty((CInputDest *)v74);
      goto LABEL_25;
    }
    if ( v20 )
    {
      v57 = 1;
      if ( !a6 )
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_83;
        }
        v37 = 95;
        goto LABEL_82;
      }
      v42 = v63;
      v39 = a4;
    }
    else
    {
      v57 = 0;
      v39 = a4;
      v40 = CInputDest::CInputDest((__int64 *)&v79, v17, 2 - (unsigned int)(a4 != 0), 2);
      CInputDest::operator=((__int64)v74, v40);
      CInputDest::SetEmpty((CInputDest *)&v79);
      v33 = 0;
      if ( !v74[0]
        || CInputDest::TestWindowFlag((CInputDest *)v74, 1152)
        || CInputDest::TestWindowFlag((CInputDest *)v74, 896) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = v33;
        }
        if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v7,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x5Bu,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
            v17);
          v33 = 0;
        }
        v38 = 1400;
        goto LABEL_86;
      }
      if ( v74[23] == 2 )
      {
        IsCompositionInput = CInputDest::IsCompositionInput((CInputDest *)v74);
        v33 = 0;
        if ( IsCompositionInput && !a6 )
        {
          v35 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v7 = 0;
          }
          v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_83;
          }
          v37 = 92;
          goto LABEL_82;
        }
      }
      v42 = v63;
      if ( v63 != CInputDest::GetThreadInfo((CInputDest *)v74)
        && v63 != CInputDest::GetDelegateThreadInfo((CInputDest *)v74) )
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = v33;
        }
        v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v7 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_83;
        }
        v37 = 93;
        goto LABEL_82;
      }
      if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - *((_DWORD *)v63 + 342) > 0x7D0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = v33;
        }
        if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v56) = *((_DWORD *)v63 + 342);
          WPP_RECORDER_AND_TRACE_SF_dd(
            WPP_GLOBAL_Control->Logger,
            v7,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x5Eu,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
            v56,
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          v33 = 0;
        }
        v38 = 5;
        goto LABEL_86;
      }
      v34 = *(_QWORD *)&v61;
    }
    v43 = (*((_DWORD *)v42 + 320) >> 17) & 1;
    v59 = 0LL;
    v60 = 0;
    v71 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    v78 = 0LL;
    if ( v34 + 12 < v34 || v34 + 12 > MmUserProbeAddress )
    {
      v34 = MmUserProbeAddress;
    }
    v63 = *(struct tagTHREADINFO **)v34;
    v64 = *(_DWORD *)(v34 + 8);
    v59 = v63;
    v60 = v64;
    if ( a6 )
    {
      v44 = a6;
      if ( a6 + 40 < a6 || a6 + 40 > MmUserProbeAddress )
      {
        v44 = MmUserProbeAddress;
      }
      v65 = *(_OWORD *)v44;
      v66 = *(_OWORD *)(v44 + 16);
      v67 = *(_QWORD *)(v44 + 32);
      v71 = v65;
      v72 = v66;
      v73 = v67;
    }
    if ( v39 )
    {
      v45 = (__int128 *)v39;
      if ( v39 + 48 < v39 || v39 + 48 > MmUserProbeAddress )
      {
        v45 = (__int128 *)MmUserProbeAddress;
      }
      v68 = *v45;
      v69 = v45[1];
      v70 = v45[2];
      v76 = v68;
      v77 = v69;
      v78 = v70;
    }
    memset(&v79, 0, sizeof(v79));
    v61 = 0.0;
    if ( CInertiaManager::ValidateInertiaInfo(
           v46,
           (struct INERTIA_INFO *)&v59,
           (D3DVALUE *)((unsigned __int64)&v71 & -(__int64)(a6 != 0)),
           &v79,
           &v61) )
    {
      v48 = (struct CInputDest *)v74;
      if ( v57 )
      {
        v48 = 0LL;
      }
      v49 = CInertiaManager::AddInertiaInfo(
              (CInertiaManager *)(v22 + 16904),
              v42,
              v62,
              v48,
              (struct tagInputRoutingInfo *)((unsigned __int64)&v76 & -(__int64)(a4 != 0)),
              v43,
              v57,
              (const struct INERTIA_INFO *)&v59,
              v61,
              (const struct tagRECT *)((unsigned __int64)&v71 & -(__int64)(a6 != 0)),
              (const struct _D3DMATRIX *)((unsigned __int64)&v79 & -(__int64)(a6 != 0)));
      v25 = v49;
      if ( v49 )
      {
        CInputDest::SetEmpty((CInputDest *)v74);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v50 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v50 = 0;
        }
        if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v50,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x62u,
            (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
        }
        v25 = 0;
        UserSetLastError(5);
        CInputDest::SetEmpty((CInputDest *)v74);
      }
    }
    else
    {
      v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v47,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x61u,
          (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
      }
      v25 = 0;
      UserSetLastError(87);
      CInputDest::SetEmpty((CInputDest *)v74);
    }
    goto LABEL_24;
  }
  v23 = CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)(v21 + 16904), *((_QWORD *)v63 + 54), v62);
  v25 = v23;
  if ( !v23 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x64u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v25 = 0;
    v30 = 5;
    goto LABEL_195;
  }
LABEL_24:
  if ( !v25 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v56) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v51,
        gBaseLog,
        2u,
        2u,
        0x65u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        v56);
    }
  }
LABEL_25:
  UserSessionSwitchLeaveCrit((__int64)v24);
  return v25;
}
