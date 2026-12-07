/*
 * XREFs of ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AERTLockCurrentThread@@YAJXZ
 *     ?AERTUnlockCurrentThread@@YAJXZ
 *     ?AttachToMMCSS@CAudioPump@@AEAAXXZ
 *     ?CancelDeadline@CAudioPump@@AEAAXXZ
 *     ?CancelTimer@CAudioPump@@AEAAXPEAX@Z
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ResetEngineThreadPriority@@YAJPEAPEAXK@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SignalWorkCompleted@CAudioPump@@AEAAXXZ
 *     ?UpdatePresentationTimestamp@CAudioPump@@AEAAXXZ
 *     ?Yield@CAudioPump@@AEAA?AW4TEventType@1@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pi_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioPump::OutputPumpWorkRoutine(CAudioPump *this)
{
  __int64 v2; // rcx
  void *v3; // rdx
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64, HANDLE, char *); // rbx
  HANDLE CurrentThread; // rax
  __int64 v7; // rcx
  bool v8; // r12
  __int64 v9; // rcx
  int v10; // r15d
  DWORD LastError; // ebx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  _EVENT_DATA_DESCRIPTOR *v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  void (__fastcall *v24)(__int64, __int64); // rax
  void *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // rcx
  double v29; // xmm0_8
  double v30; // xmm0_8
  unsigned __int64 v31; // rcx
  double v32; // xmm1_8
  double v33; // xmm0_8
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // ebx
  CAudioPump *v45; // rcx
  void *v46; // rdx
  wil::details *v47; // rcx
  __int64 v48; // rcx
  void *v49; // rax
  wil::details *v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  const char *v53; // [rsp+28h] [rbp-D8h]
  __int64 v54; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+38h] [rbp-C8h] BYREF
  int v56; // [rsp+40h] [rbp-C0h] BYREF
  int v57; // [rsp+48h] [rbp-B8h] BYREF
  int v58; // [rsp+50h] [rbp-B0h] BYREF
  int v59; // [rsp+58h] [rbp-A8h] BYREF
  int v60; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v61; // [rsp+68h] [rbp-98h]
  __int64 v62; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+78h] [rbp-88h] BYREF
  char *v64; // [rsp+80h] [rbp-80h]
  CAudioPump *v65; // [rsp+88h] [rbp-78h] BYREF
  CAudioPump *v66; // [rsp+90h] [rbp-70h] BYREF
  __int64 v67; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h] BYREF
  CAudioPump *v69; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-50h] BYREF
  CAudioPump *v71; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-40h] BYREF
  CAudioPump *v73; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-28h] BYREF
  CAudioPump *v76; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v77[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v78; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v79; // [rsp+108h] [rbp+8h]
  __int64 v80; // [rsp+118h] [rbp+18h]
  GUID v81; // [rsp+120h] [rbp+20h]
  GUID ActivityId; // [rsp+130h] [rbp+30h] BYREF
  char v83; // [rsp+140h] [rbp+40h] BYREF
  CAudioPump **v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+158h] [rbp+58h]
  int *v86; // [rsp+160h] [rbp+60h]
  __int64 v87; // [rsp+168h] [rbp+68h]
  __int64 *v88; // [rsp+170h] [rbp+70h]
  __int64 v89; // [rsp+178h] [rbp+78h]
  int *v90; // [rsp+180h] [rbp+80h]
  __int64 v91; // [rsp+188h] [rbp+88h]
  char v92; // [rsp+190h] [rbp+90h] BYREF
  CAudioPump **v93; // [rsp+1A0h] [rbp+A0h]
  __int64 v94; // [rsp+1A8h] [rbp+A8h]
  int *v95; // [rsp+1B0h] [rbp+B0h]
  __int64 v96; // [rsp+1B8h] [rbp+B8h]
  __int64 *v97; // [rsp+1C0h] [rbp+C0h]
  __int64 v98; // [rsp+1C8h] [rbp+C8h]
  int *v99; // [rsp+1D0h] [rbp+D0h]
  __int64 v100; // [rsp+1D8h] [rbp+D8h]
  _EVENT_DATA_DESCRIPTOR v101; // [rsp+1E0h] [rbp+E0h] BYREF
  CAudioPump **v102; // [rsp+1F0h] [rbp+F0h]
  __int64 v103; // [rsp+1F8h] [rbp+F8h]
  __int64 *v104; // [rsp+200h] [rbp+100h]
  __int64 v105; // [rsp+208h] [rbp+108h]
  __int64 *v106; // [rsp+210h] [rbp+110h]
  __int64 v107; // [rsp+218h] [rbp+118h]
  _EVENT_DATA_DESCRIPTOR v108; // [rsp+220h] [rbp+120h] BYREF
  CAudioPump **v109; // [rsp+230h] [rbp+130h]
  __int64 v110; // [rsp+238h] [rbp+138h]
  __int64 *v111; // [rsp+240h] [rbp+140h]
  __int64 v112; // [rsp+248h] [rbp+148h]
  __int64 *v113; // [rsp+250h] [rbp+150h]
  __int64 v114; // [rsp+258h] [rbp+158h]
  _EVENT_DATA_DESCRIPTOR v115; // [rsp+260h] [rbp+160h] BYREF
  _QWORD *v116; // [rsp+270h] [rbp+170h]
  __int64 v117; // [rsp+278h] [rbp+178h]
  int *v118; // [rsp+280h] [rbp+180h]
  __int64 v119; // [rsp+288h] [rbp+188h]
  _EVENT_DATA_DESCRIPTOR v120; // [rsp+290h] [rbp+190h] BYREF
  CAudioPump **v121; // [rsp+2A0h] [rbp+1A0h]
  __int64 v122; // [rsp+2A8h] [rbp+1A8h]
  _EVENT_DATA_DESCRIPTOR v123; // [rsp+2B0h] [rbp+1B0h] BYREF
  CAudioPump **v124; // [rsp+2C0h] [rbp+1C0h]
  __int64 v125; // [rsp+2C8h] [rbp+1C8h]
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v81 = (GUID)*((_OWORD *)this + 294);
  ActivityId = v81;
  EtwEventActivityIdControl(4u, &ActivityId);
  v54 = 0LL;
  v62 = 0LL;
  v55 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v2, &AudioCore_Pump_Process_Start, (__int64)this, 3);
  }
  *((_DWORD *)this + 85) = 40;
  CAudioPump::AttachToMMCSS(this);
  v4 = *((_QWORD *)this + 586);
  if ( v4 )
  {
    v5 = *(void (__fastcall **)(__int64, HANDLE, char *))(*(_QWORD *)v4 + 40LL);
    CurrentThread = GetCurrentThread();
    v5(v4, CurrentThread, (char *)this + 4696);
  }
  wil::details::SetEvent(*((wil::details **)this + 33), v3);
  v8 = (int)AERTLockCurrentThread() >= 0;
  v61 = v8;
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v7, &AudioCore_Pump_Process_Stop, (__int64)this);
  }
  v10 = CAudioPump::Yield((__int64)this, (__int64)&v55);
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v9, &AudioCore_Pump_Process_Start, (__int64)this, 4);
  }
  v55 = *((_QWORD *)this + 584);
  if ( !*((_BYTE *)this + 76) )
  {
    while ( 1 )
    {
      if ( !*((_BYTE *)this + 4680) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
        v64 = (char *)this + 168;
        if ( *((_BYTE *)this + 76) )
        {
          if ( this != (CAudioPump *)-168LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
          }
        }
        else
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
          v77[1] = (char *)this + 128;
          if ( this != (CAudioPump *)-168LL )
          {
            LastError = GetLastError();
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
            SetLastError(LastError);
          }
          v64 = 0LL;
          v12 = _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              *((_DWORD *)this + 85) = 40;
            }
          }
          else
          {
            v41 = *((_DWORD *)this + 85);
            if ( v41 && (v42 = v41 - 1, (*((_DWORD *)this + 85) = v42) == 0)
              || CAudioPump::InputPumpWorkRoutine == *((__int64 (__fastcall **)(CAudioPump *))this + 27)
              || *((_BYTE *)this + 4680) )
            {
              *((_DWORD *)this + 85) = 40;
              v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26));
              v44 = 0;
              if ( v43 != -2147418113 )
              {
                v44 = v43;
              }
              wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x2D2,
                (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                (const char *)(unsigned int)v44,
                (int)"SetPinInactive failed",
                v53);
              if ( v44 >= 0 )
              {
                _InterlockedExchange((volatile __int32 *)this + 84, 0);
                CAudioPump::CancelTimer(v45, *((void **)this + 37));
                CAudioPump::CancelDeadline(this);
                v51 = *((_QWORD *)this + 41);
                if ( v51 )
                {
                  v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 24LL))(v51);
                  if ( v52 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      738LL,
                      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                      (const char *)(unsigned int)v52);
                  }
                }
              }
              else
              {
                CAudioPump::CancelTimer(v45, *((void **)this + 37));
                CAudioPump::CancelDeadline(this);
              }
              v47 = (wil::details *)*((_QWORD *)this + 54);
              if ( v47 )
              {
                wil::details::SetEvent(v47, v46);
              }
            }
          }
          if ( this != (CAudioPump *)-128LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
          }
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
      switch ( v10 )
      {
        case 2:
          if ( *((_BYTE *)this + 4680) )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), 1LL);
            goto LABEL_48;
          }
          break;
        case 32:
          if ( *((_BYTE *)this + 4680) )
          {
            CAudioPump::UpdatePresentationTimestamp(this);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), 0LL);
LABEL_98:
            v50 = (wil::details *)*((_QWORD *)this + 54);
            if ( v50 )
            {
              wil::details::SetEvent(v50, v25);
            }
            goto LABEL_48;
          }
          break;
        case 16:
          if ( *((_BYTE *)this + 4680) )
          {
            CAudioPump::UpdatePresentationTimestamp(this);
            CAudioPump::CheckForPause(this);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), 0LL);
            goto LABEL_48;
          }
          break;
        default:
          if ( *((_BYTE *)this + 4680) )
          {
            goto LABEL_26;
          }
          break;
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
      {
        goto LABEL_46;
      }
LABEL_26:
      if ( (byte_1400C4641 & 8) != 0 )
      {
        v65 = this;
        v121 = &v65;
        v122 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v13, &AudioCore_Pump_GetCurrentPaddingStart, v14, 2u, &v120);
      }
      (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 26) + 24LL))(
        *((_QWORD *)this + 26),
        &v54,
        &v78);
      if ( HIDWORD(v80) )
      {
        v16 = *((_QWORD *)this + 13);
        if ( *((_QWORD *)this + 39) )
        {
          if ( v54 )
          {
            v18 = 0LL;
            if ( v16 + *((_QWORD *)this + 28) - v54 > 0 )
            {
              v18 = *((_QWORD *)this + 13);
            }
          }
          else
          {
            v18 = 2 * v16;
          }
        }
        else
        {
          v18 = v16 + *((_QWORD *)this + 28) - v54;
          v15 = v18 % v16;
          if ( v18 % v16 )
          {
            v16 -= v15;
            v18 += v16;
          }
        }
      }
      else
      {
        v54 = 0LL;
        v18 = 0LL;
      }
      if ( (byte_1400C4641 & 8) != 0 )
      {
        v68 = v18;
        v67 = v54;
        v66 = this;
        v102 = &v66;
        v103 = 8LL;
        v104 = &v67;
        v105 = 8LL;
        v106 = &v68;
        v107 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v16, &AudioCore_Pump_GetCurrentPaddingStop, v17, 4u, &v101);
      }
      if ( !v18 )
      {
        goto LABEL_67;
      }
      *((_BYTE *)this + 74) = 1;
      v16 = *((_QWORD *)this + 46);
      if ( v16 && v16 < 10000 )
      {
        if ( (byte_1400C4641 & 8) != 0 )
        {
          v57 = *((unsigned __int8 *)this + 75);
          v70 = v16;
          v56 = *((_DWORD *)this + 61);
          v69 = this;
          v84 = &v69;
          v85 = 8LL;
          v86 = &v56;
          v87 = 4LL;
          v88 = &v70;
          v89 = 8LL;
          v90 = &v57;
          v91 = 4LL;
          v19 = (_EVENT_DATA_DESCRIPTOR *)&v83;
          v20 = (const EVENT_DESCRIPTOR *)&AudioCore_Pump_MMBufferingSkippedStart;
LABEL_40:
          McGenEventWrite_EtwEventWriteTransfer(v16, v20, v17, 5u, v19);
        }
      }
      else if ( !*((_BYTE *)this + 75) )
      {
        RtwqSetLongRunning(*((_DWORD *)this + 60), 1);
        *((_BYTE *)this + 75) = 1;
        if ( (byte_1400C4641 & 8) != 0 )
        {
          v59 = 1;
          v72 = *((_QWORD *)this + 46);
          v58 = *((_DWORD *)this + 61);
          v71 = this;
          v93 = &v71;
          v94 = 8LL;
          v95 = &v58;
          v96 = 4LL;
          v97 = &v72;
          v98 = 8LL;
          v99 = &v59;
          v100 = 4LL;
          v19 = (_EVENT_DATA_DESCRIPTOR *)&v92;
          v20 = (const EVENT_DESCRIPTOR *)&AudioCore_Pump_MMBufferingStart;
          goto LABEL_40;
        }
      }
      if ( v18 > 0 && (int)(*((float *)this + 28) * (double)(int)v18 / 10000000.0 + 0.5) )
      {
        do
        {
          v21 = *((_QWORD *)this + 13);
          if ( v18 <= v21 )
          {
            v21 = v18;
          }
          v62 = v21;
          (*(void (__fastcall **)(_QWORD, __int64 *, __int128 *))(**((_QWORD **)this + 10) + 32LL))(
            *((_QWORD *)this + 10),
            &v62,
            &v78);
          v22 = (unsigned int)(int)(*((float *)this + 28) * (double)(int)v62 / 10000000.0 + 0.5);
          *(_QWORD *)&v79 = v22 + v79;
          *((_QWORD *)&v78 + 1) += v22;
          v18 -= v62;
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26));
        }
        while ( (int)(*((float *)this + 28) * (double)(int)v18 / 10000000.0 + 0.5) );
        goto LABEL_46;
      }
LABEL_67:
      if ( (byte_1400C4641 & 4) != 0 )
      {
        McTemplateU0pi_EtwEventWriteTransfer(v16, v15, this, v18);
      }
      if ( !*((_QWORD *)this + 39) && v54 > 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26));
      }
LABEL_46:
      v23 = *((_QWORD *)this + 10);
      v24 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 48LL);
      if ( v10 == 4 )
      {
        v24(v23, 0LL);
        v48 = *((_QWORD *)this + 53);
        if ( v48 )
        {
          v49 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 24LL))(v48);
          SetEvent(v49);
        }
        goto LABEL_48;
      }
      v24(v23, 1LL);
      if ( v10 == 32 )
      {
        goto LABEL_98;
      }
LABEL_48:
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      v28 = PerformanceCount.QuadPart - v55;
      if ( PerformanceCount.QuadPart - v55 < 0 )
      {
        v29 = (double)(int)(v28 & 1 | (v28 >> 1)) + (double)(int)(v28 & 1 | (v28 >> 1));
      }
      else
      {
        v29 = (double)(int)v28;
      }
      v30 = v29 * 10000000.0;
      v31 = g_u64QPCFrequency;
      if ( (g_u64QPCFrequency & 0x8000000000000000uLL) != 0LL )
      {
        v31 = g_u64QPCFrequency & 1;
        v32 = (double)(int)(v31 | (g_u64QPCFrequency >> 1)) + (double)(int)(v31 | (g_u64QPCFrequency >> 1));
      }
      else
      {
        v32 = (double)(int)g_u64QPCFrequency;
      }
      v33 = v30 / v32;
      v34 = (unsigned int)(int)v33;
      *((_QWORD *)this + 45) = v34;
      *((_QWORD *)this + 49) += v34;
      ++*((_DWORD *)this + 100);
      if ( (byte_1400C4641 & 8) != 0 )
      {
        v75 = *((_QWORD *)this + 44);
        v74 = (unsigned int)(int)v33;
        v73 = this;
        v109 = &v73;
        v110 = 8LL;
        v111 = &v74;
        v112 = 8LL;
        v113 = &v75;
        v114 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v31, &AudioCore_Pump_ProcPassDuration, v27, 4u, &v108);
      }
      if ( v34 > *((_QWORD *)this + 44) && _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
      {
        *((_QWORD *)this + 48) = _InterlockedIncrement64((volatile signed __int64 *)this + 48);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)this + 48, 0LL);
      }
      CAudioPump::SignalWorkCompleted(this, v26, v27);
      if ( (byte_1400C4641 & 8) != 0 )
      {
        v76 = this;
        v124 = &v76;
        v125 = 8LL;
        McGenEventWrite_EtwEventWriteTransfer(v35, &AudioCore_Pump_Process_Stop, v36, 2u, &v123);
      }
      v10 = CAudioPump::Yield((__int64)this, (__int64)&v55);
      v55 = *((_QWORD *)this + 584);
      if ( (byte_1400C4641 & 8) != 0 )
      {
        v60 = 5;
        v77[0] = this;
        v116 = v77;
        v117 = 8LL;
        v118 = &v60;
        v119 = 4LL;
        McGenEventWrite_EtwEventWriteTransfer(v37, &AudioCore_Pump_Process_Start, v38, 3u, &v115);
      }
      if ( *((_BYTE *)this + 76) )
      {
        v8 = v61;
        break;
      }
    }
  }
  CAudioPump::CancelDeadline(this);
  ResetEngineThreadPriority((void **)this + 29, *((_DWORD *)this + 61));
  *((_DWORD *)this + 61) = 0;
  if ( v8 )
  {
    AERTUnlockCurrentThread();
  }
  if ( (byte_1400C4641 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v39, &AudioCore_Pump_Process_Stop, (__int64)this);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
