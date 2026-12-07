/*
 * XREFs of xxxInjectTouchInput
 * Callers:
 *     NtUserInjectTouchInput
 * Callees:
 *     ?_GetQpcBasedTouchStackTime@@YAKXZ
 *     ?_ValidateInjectionQpcCount@@YAH_K00HH@Z
 *     ?_ValidateInjectionTime@@YAHKKKHH@Z
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?SortTouchContacts@@YAHPEAUtagPOINTER_TOUCH_INFO@@I@Z
 *     ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     ?xxxSendToTouchStack@@YAXPEAUDEVICEINFO@@IPEAUtagPOINTER_TOUCH_INFO@@K@Z
 *     CheckGrantedAccess
 *     GetDpiForSystem
 *     GetScreenRect
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_didi
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxInjectTouchInput(unsigned int a1, struct tagPOINTER_TOUCH_INFO *a2)
{
  int v2; // esi
  struct tagPOINTER_TOUCH_INFO *v3; // r13
  __int64 v5; // r14
  ULONG v6; // eax
  __int64 v7; // r9
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // bp
  char v10; // r8
  USHORT v11; // dx
  ULONG v12; // eax
  __int64 v13; // r9
  char v14; // bp
  char v15; // r10
  int v16; // edx
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rcx
  ULONG v20; // eax
  __int64 v21; // rax
  __int64 v22; // rbx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // r8
  USHORT v25; // dx
  unsigned int v26; // edi
  POINTER_FLAGS *p_pointerFlags; // rax
  unsigned int v28; // ecx
  int v29; // r8d
  POINTER_FLAGS v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rcx
  struct tagINJECTED_CONTACT *v35; // rdi
  __int64 v36; // rdx
  int v37; // ecx
  WPP_TRACE_CONTROL_BLOCK *v39; // rcx
  char v40; // r8
  USHORT v41; // r9
  POINTER_INPUT_TYPE pointerType; // eax
  __int64 v43; // r9
  int v44; // r8d
  _DWORD *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  int v48; // r9d
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // r14
  bool v54; // cf
  ULONG v55; // r15d
  int QpcBasedTouchStackTime; // eax
  ULONG v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // rdx
  ULONG v60; // ebx
  UINT32 *p_pointerId; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  unsigned int v64; // ecx
  __int64 v65; // rdx
  LONG *p_bottom; // r12
  __int64 p_ptPixelLocation; // r14
  __int64 v68; // r13
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  UINT DpiForSystem; // edi
  INT v71; // ebx
  INT v72; // eax
  INT v73; // ecx
  INT v74; // eax
  int v75; // edx
  LONG *p_y; // rax
  int v77; // r8d
  __int64 v78; // rcx
  unsigned __int64 v79; // rax
  int v80; // [rsp+20h] [rbp-C8h]
  ULONG MessageFlags; // [rsp+28h] [rbp-C0h]
  int v82; // [rsp+30h] [rbp-B8h]
  int MessageGuid; // [rsp+38h] [rbp-B0h]
  unsigned int v84; // [rsp+40h] [rbp-A8h]
  unsigned int v85; // [rsp+48h] [rbp-A0h]
  int v86; // [rsp+60h] [rbp-88h]
  unsigned int v87; // [rsp+64h] [rbp-84h]
  __int64 PerformanceCount; // [rsp+68h] [rbp-80h]
  __int64 v89; // [rsp+70h] [rbp-78h]
  struct tagRECT v90; // [rsp+78h] [rbp-70h] BYREF
  __int128 v91; // [rsp+88h] [rbp-60h]
  unsigned int dwTime; // [rsp+100h] [rbp+18h]
  __int64 v95; // [rsp+108h] [rbp+20h] BYREF

  v2 = 0;
  v3 = a2;
  LODWORD(v95) = 0;
  v5 = *(_QWORD *)(gptiCurrent + 432LL);
  CheckCurrentInjectionConfiguration();
  if ( *(_QWORD *)(gptiCurrent + 464LL) != grpdeskRitInput )
  {
    v6 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v6);
    v8 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v11 = 19;
    goto LABEL_313;
  }
  if ( !(unsigned int)CheckGrantedAccess(*(_DWORD *)(gptiCurrent + 904LL), 0x20u) )
  {
    v12 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v12);
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v13,
        2u,
        0x14u,
        0x14u,
        (LPGUID)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids);
    }
    return 0LL;
  }
  if ( gptiBlockInput && gptiBlockInput != gptiCurrent )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)WPP_GLOBAL_Control,
        2u,
        0x14u,
        0x15u,
        (LPGUID)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids);
    }
    return 1LL;
  }
  v9 = 1;
  if ( !(unsigned int)IsGpqForegroundAccessibleCurrent(1) )
  {
    MSGLUA_GPQFOREGROUND();
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( (_BYTE)v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v18,
        2u,
        0x14u,
        0x16u,
        (LPGUID)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids);
    }
    return 1LL;
  }
  v19 = *(_QWORD *)(v5 + 912);
  if ( !v19 )
  {
    v20 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v20);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v11 = 23;
    goto LABEL_313;
  }
  InputTraceLogging::RIM::InjectInput(*(_QWORD *)(v19 + 16), v16, v17);
  gppiInputProvider = v5;
  v21 = *(_QWORD *)(v5 + 912);
  v22 = *(unsigned int *)(v21 + 28);
  if ( a1 > (unsigned int)v22 )
  {
    UserSetLastError(87);
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v85 = v22;
    v25 = 24;
    v84 = a1;
    goto LABEL_250;
  }
  v87 = *(_DWORD *)(v21 + 40);
  v89 = *(_QWORD *)(v21 + 64);
  dwTime = v3->pointerInfo.dwTime;
  PerformanceCount = v3->pointerInfo.PerformanceCount;
  if ( !(unsigned int)SortTouchContacts(v3, a1) )
  {
    UserSetLastError(87);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v11 = 25;
    goto LABEL_313;
  }
  v26 = 0;
  if ( !a1 )
  {
LABEL_93:
    v31 = *(_QWORD *)(v5 + 912);
    v32 = *(_QWORD *)(v31 + 16);
    *(_QWORD *)&v91 = v32;
    if ( !*(_DWORD *)(*(_QWORD *)(v32 + 472) + 1008LL) )
    {
      *(_DWORD *)(v31 + 32) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 912) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 912) + 40LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 912) + 48LL) = 0;
      *(_QWORD *)(*(_QWORD *)(v5 + 912) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 912) + 64LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v5 + 912) + 72LL) = 0;
    }
    v33 = *(_QWORD *)(v5 + 912);
    v34 = PerformanceCount;
    v35 = *(struct tagINJECTED_CONTACT **)(v33 + 80);
    if ( dwTime && PerformanceCount
      || *(_DWORD *)(v33 + 32) && PerformanceCount
      || (v36 = *(_QWORD *)(v33 + 56)) != 0 && dwTime )
    {
      xxxSendLastFrameTouchUp(
        *(struct tagINJECTED_CONTACT **)(v33 + 80),
        (struct DEVICEINFO *)v32,
        v22,
        *(_DWORD *)(v33 + 36));
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          PerformanceCount,
          v80,
          MessageFlags,
          v82,
          MessageGuid);
      }
      return 0LL;
    }
    if ( PerformanceCount || (v44 = 1, v36) )
    {
      v44 = 0;
    }
    v86 = v44;
    if ( !*(_DWORD *)(*(_QWORD *)(v32 + 472) + 1008LL) && (_DWORD)v22 )
    {
      v45 = (_DWORD *)((char *)v35 + 8);
      v46 = v22;
      do
      {
        if ( ((*v45 - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          *v45 = 0x40000;
          LODWORD(v95) = 1;
        }
        v45 += 3;
        --v46;
      }
      while ( v46 );
      v34 = PerformanceCount;
    }
    v47 = *(_QWORD *)(v5 + 912);
    v48 = 0;
    if ( v44 )
    {
      v49 = *(_QWORD *)(v32 + 472);
      LOBYTE(v48) = *(_DWORD *)(v49 + 1008) == 0;
      LOBYTE(v50) = _ValidateInjectionTime(dwTime, v87, *(_DWORD *)(v49 + 792), v48, *(_DWORD *)(v47 + 48));
      if ( !v50 )
      {
        xxxSendLastFrameTouchUp(v35, (struct DEVICEINFO *)v32, v22, *(_DWORD *)(*(_QWORD *)(v5 + 912) + 36LL));
        UserSetLastError(87);
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v25 = 44;
        v85 = v87;
        v84 = dwTime;
LABEL_250:
        WPP_RECORDER_AND_TRACE_SF_dd(
          v23->Logger,
          v9,
          v24,
          gFullLog,
          2u,
          0x14u,
          v25,
          (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
          v84,
          v85);
        return 0LL;
      }
    }
    else
    {
      v51 = *(_QWORD *)(v32 + 472);
      LOBYTE(v48) = *(_DWORD *)(v51 + 1008) == 0;
      if ( !(unsigned int)_ValidateInjectionQpcCount(v34, v89, *(_QWORD *)(v51 + 800), v48, *(_DWORD *)(v47 + 72)) )
      {
        xxxSendLastFrameTouchUp(
          v35,
          (struct DEVICEINFO *)v32,
          v22,
          (unsigned __int64)(10000LL * *(_QWORD *)(*(_QWORD *)(v5 + 912) + 56LL)) / gliQpcFreq);
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            PerformanceCount,
            2u,
            MessageFlags,
            0x2Du,
            (LPGUID)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
            PerformanceCount);
        }
        return 0LL;
      }
    }
    v90 = (struct tagRECT)*GetScreenRect((__m128i *)&v90);
    v52 = ValidateInjectedTouchFrame(a1, v3, v35, &v90, v22);
    v53 = *(_QWORD *)(v5 + 912);
    *(_QWORD *)&v90.left = v53;
    if ( !v52 )
    {
      xxxSendLastFrameTouchUp(v35, (struct DEVICEINFO *)v32, v22, *(_DWORD *)(v53 + 36));
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          2u,
          0x14u,
          0x2Eu,
          (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
          v95);
      }
      v54 = (_DWORD)v95 != 0;
      LODWORD(v95) = -(int)v95;
      v37 = v54 ? 1460 : 87;
      goto LABEL_116;
    }
    if ( v86 )
    {
      v55 = 10 * (dwTime - *(_DWORD *)(v53 + 32));
      QpcBasedTouchStackTime = _GetQpcBasedTouchStackTime();
      if ( *(_DWORD *)(*(_QWORD *)(v32 + 472) + 1008LL) )
      {
        if ( !v55 )
        {
          v57 = *(_DWORD *)(v53 + 44);
          v55 = QpcBasedTouchStackTime - *(_DWORD *)(v53 + 36);
          if ( v55 <= v57 )
          {
            if ( v57 - v55 >= 5 )
            {
              UserSetLastError(21);
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v9 = 0;
              }
              v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
              {
                return 0LL;
              }
              v11 = 47;
              goto LABEL_313;
            }
            v55 = v57 + 1;
          }
        }
        goto LABEL_276;
      }
      *(_DWORD *)(v53 + 32) = dwTime;
      *(_DWORD *)(v53 + 36) = QpcBasedTouchStackTime;
    }
    else
    {
      v79 = (unsigned __int64)(10000 * (PerformanceCount - *(_QWORD *)(v53 + 56))) / gliQpcFreq;
      v55 = v79;
      if ( *(_DWORD *)(*(_QWORD *)(v32 + 472) + 1008LL) )
      {
        if ( (_DWORD)v79 == *(_DWORD *)(v53 + 44) )
        {
          UserSetLastError(21);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 0LL;
          }
          v11 = 48;
          goto LABEL_313;
        }
        goto LABEL_276;
      }
      *(_QWORD *)(v53 + 56) = PerformanceCount;
    }
    v55 = 0;
LABEL_276:
    if ( (_DWORD)v22 )
    {
      v58 = 0LL;
      v59 = v22;
      do
      {
        v58 += 12LL;
        *(_DWORD *)(v58 + *(_QWORD *)(v53 + 80) - 4) = 0x40000;
        --v59;
      }
      while ( v59 );
    }
    v60 = a1;
    if ( a1 )
    {
      p_pointerId = &v3->pointerInfo.pointerId;
      v62 = a1;
      do
      {
        v63 = *p_pointerId;
        v64 = p_pointerId[2];
        p_pointerId += 36;
        v65 = 3 * v63;
        *(_DWORD *)(*(_QWORD *)(v53 + 80) + 4 * v65 + 8) = v64 & 0xFFFF7FFF;
        *(_QWORD *)(*(_QWORD *)(v53 + 80) + 4 * v65) = *(_QWORD *)(p_pointerId - 29);
        --v62;
      }
      while ( v62 );
    }
    if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 && a1 )
    {
      p_bottom = &v3->rcContact.bottom;
      p_ptPixelLocation = (__int64)&v3->pointerInfo.ptPixelLocation;
      v68 = a1;
      do
      {
        v95 = 0LL;
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
        LogicalToPhysicalDPIPoint(p_ptPixelLocation, p_ptPixelLocation, CurrentThreadDpiAwarenessContext, (__int64)&v95);
        DpiForSystem = GetDpiForSystem();
        v71 = *(unsigned __int16 *)(*(_QWORD *)(v95 + 40) + 60LL);
        v72 = EngMulDiv(*(p_bottom - 1) - *(p_bottom - 3), v71, DpiForSystem);
        v73 = *p_bottom - *(p_bottom - 2);
        *(p_bottom - 1) = v72;
        v74 = EngMulDiv(v73, v71, DpiForSystem);
        p_ptPixelLocation += 144LL;
        *(_QWORD *)(p_bottom - 3) = 0LL;
        *p_bottom = v74;
        p_bottom += 36;
        --v68;
      }
      while ( v68 );
      v53 = *(_QWORD *)&v90.left;
      v3 = a2;
      v32 = v91;
      v60 = a1;
    }
    v91 = *(_OWORD *)(*(_QWORD *)(v32 + 472) + 160LL);
    if ( v60 )
    {
      v75 = DWORD1(v91);
      p_y = &v3->pointerInfo.ptPixelLocation.y;
      v77 = v91;
      v78 = v60;
      do
      {
        *(p_y - 1) -= v77;
        *p_y -= v75;
        p_y += 36;
        --v78;
      }
      while ( v78 );
    }
    *(_DWORD *)(v53 + 44) = v55;
    if ( v86 )
    {
      if ( v87 && !dwTime )
      {
        v2 = 1;
      }
      *(_DWORD *)(v53 + 48) = v2;
      *(_DWORD *)(v53 + 40) = dwTime;
    }
    else
    {
      if ( v89 && !PerformanceCount )
      {
        v2 = 1;
      }
      *(_DWORD *)(v53 + 72) = v2;
      *(_QWORD *)(v53 + 64) = PerformanceCount;
    }
    xxxSendToTouchStack((struct DEVICEINFO *)v32, v60, v3, v55);
    return 1LL;
  }
  p_pointerFlags = &v3->pointerInfo.pointerFlags;
  while ( 1 )
  {
    if ( *(p_pointerFlags - 2) >= (unsigned int)v22 )
    {
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          2u,
          0x14u,
          0x1Au,
          (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
          v3[v26].pointerInfo.pointerId,
          v22);
      }
      return 0LL;
    }
    if ( *(p_pointerFlags - 3) != 2 )
    {
      UserSetLastError(87);
      v39 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v41 = 27;
      pointerType = v3[v26].pointerInfo.pointerType;
LABEL_132:
      WPP_RECORDER_AND_TRACE_SF_d(
        v39->Logger,
        v9,
        v40,
        gFullLog,
        2u,
        0x14u,
        v41,
        (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
        pointerType);
      return 0LL;
    }
    v28 = *p_pointerFlags & 0xFFFF7FFF;
    if ( v28 != 0x40000 )
    {
      if ( v28 - 0x20000 > 6 || (v29 = 69, !_bittest(&v29, v28 - 0x20000)) )
      {
        if ( v28 != 65542 && v28 != 262146 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v9 = 0;
          }
          if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              2u,
              0x14u,
              0x1Cu,
              (GUID *)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids,
              v3[v26].pointerInfo.pointerFlags);
          }
          v37 = 87;
LABEL_116:
          UserSetLastError(v37);
          return 0LL;
        }
      }
    }
    v30 = p_pointerFlags[22];
    if ( (v30 & 2) != 0 && p_pointerFlags[31] >= 0x168 )
    {
      UserSetLastError(87);
      v39 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v41 = 29;
      pointerType = v3[v26].orientation;
      goto LABEL_132;
    }
    if ( (v30 & 4) != 0 && p_pointerFlags[32] > 0xFDE8 )
    {
      UserSetLastError(87);
      v39 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v41 = 30;
      pointerType = v3[v26].pressure;
      goto LABEL_132;
    }
    if ( p_pointerFlags[21] )
    {
      break;
    }
    if ( p_pointerFlags[28] || p_pointerFlags[30] || p_pointerFlags[27] || p_pointerFlags[29] )
    {
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v43,
          2u,
          0x14u,
          0x20u,
          (LPGUID)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids);
      }
      return 0LL;
    }
    if ( *(p_pointerFlags - 1) )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 33;
LABEL_313:
      WPP_RECORDER_AND_TRACE_SF_(
        v8->Logger,
        v9,
        v10,
        v7,
        2u,
        0x14u,
        v11,
        (LPGUID)&WPP_be0616c9099c301c3c3ff81df80a6792_Traceguids);
      return 0LL;
    }
    if ( *(_QWORD *)(p_pointerFlags + 1) )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 34;
      goto LABEL_313;
    }
    if ( *(_QWORD *)(p_pointerFlags + 3) )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 35;
      goto LABEL_313;
    }
    if ( p_pointerFlags[7] || p_pointerFlags[8] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 36;
      goto LABEL_313;
    }
    if ( p_pointerFlags[9] || p_pointerFlags[10] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 37;
      goto LABEL_313;
    }
    if ( p_pointerFlags[11] || p_pointerFlags[12] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 38;
      goto LABEL_313;
    }
    if ( p_pointerFlags[14] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 39;
      goto LABEL_313;
    }
    if ( p_pointerFlags[15] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 40;
      goto LABEL_313;
    }
    if ( p_pointerFlags[16] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 41;
      goto LABEL_313;
    }
    if ( p_pointerFlags[19] )
    {
      UserSetLastError(87);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v11 = 42;
      goto LABEL_313;
    }
    ++v26;
    p_pointerFlags += 36;
    if ( v26 >= a1 )
    {
      goto LABEL_93;
    }
  }
  UserSetLastError(87);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = 31;
    goto LABEL_313;
  }
  return 0LL;
}
