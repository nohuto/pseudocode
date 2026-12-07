/*
 * XREFs of xxxUserSetDisplayConfig
 * Callers:
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     DrvDisplayConfigSetDeviceInfo
 *     NtUserSetDisplayConfig
 *     xxxDestroyThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ?CreateCachedMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?TrackFullscreenMode@@YAXH@Z
 *     ?xxxDispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@II_N@Z
 *     _guard_dispatch_icall_nop
 *     DrvQueryMDEVPowerState
 *     DrvSetDisplayConfig
 *     DrvSetDisplayConfigValidateParams
 *     LogDiagSDC
 *     LogDiagSDCAccessDenied
 *     PowerDimUndimResend
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     xxxResetDisplayDevice
 */

__int64 __fastcall xxxUserSetDisplayConfig(
        unsigned int a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        bool *a8,
        char *a9,
        __int64 a10,
        _DWORD *a11)
{
  unsigned int v12; // r13d
  __int64 v13; // rsi
  struct tagDESKTOP *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r15
  int v19; // r15d
  unsigned int v20; // esi
  unsigned int v21; // r14d
  int v22; // ebx
  struct tagMONITOR *CachedMonitor; // rax
  int v24; // ecx
  void *v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r14
  struct _MDEV *v29; // rcx
  _QWORD *v30; // rcx
  _DWORD *v32; // rax
  char v33; // dl
  _DWORD *v34; // rcx
  struct tagDESKTOP *v35; // rbx
  struct _UNICODE_STRING *v36; // rbx
  struct _UNICODE_STRING *v37; // rax
  int v38; // r9d
  void *v39; // rax
  __int64 i; // rdx
  char v41; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v42[3]; // [rsp+89h] [rbp-18h] BYREF
  int v43; // [rsp+8Ch] [rbp-15h] BYREF
  int v44; // [rsp+90h] [rbp-11h] BYREF
  __int64 v45; // [rsp+98h] [rbp-9h]
  struct _MDEV *v46[7]; // [rsp+A0h] [rbp-1h] BYREF

  v46[0] = 0LL;
  v44 = 0;
  v12 = a3;
  v41 = 0;
  v13 = (__int64)a2;
  v42[0] = 0;
  v43 = 0;
  v14 = (struct tagDESKTOP *)a5;
  v18 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v45 = v18;
  if ( !a5 || (*(_DWORD *)(a5 + 48) & 8) != 0 )
  {
    v14 = (struct tagDESKTOP *)*((_QWORD *)gptiCurrent + 58);
  }
  if ( (PVOID)PsGetCurrentProcess(v16, v15, v17) == gpepCSRSS || !a6 || (a4 & 0x10) != 0 )
  {
    if ( !v14 )
    {
      v14 = grpdeskRitInput;
    }
  }
  else
  {
    v35 = grpdeskRitInput;
    if ( gbDesktopLocked )
    {
      v35 = (struct tagDESKTOP *)gspdeskShouldBeForeground;
    }
    if ( v14 != v35 )
    {
      if ( v35 && ObQueryNameInfo((__int64)v35) )
      {
        v36 = (struct _UNICODE_STRING *)(ObQueryNameInfo((__int64)v35) + 8);
      }
      else
      {
        v36 = 0LL;
      }
      if ( v14 && ObQueryNameInfo((__int64)v14) )
      {
        v37 = (struct _UNICODE_STRING *)(ObQueryNameInfo((__int64)v14) + 8);
      }
      else
      {
        v37 = 0LL;
      }
      LogDiagSDCAccessDenied(v37, v36);
      v22 = -1073741790;
      v43 = 49;
      goto LABEL_42;
    }
  }
  v19 = v12 & 0x10000;
  if ( ((v12 & 0x10000) != 0) != (a7 != 0) )
  {
    v18 = v45;
    v22 = -1073741811;
    v43 = 1;
    goto LABEL_42;
  }
  v20 = a4 | 4;
  if ( !v19 )
  {
    v20 = a4;
  }
  v21 = a1;
  v22 = DrvSetDisplayConfigValidateParams(a1, a2, v12, v20, a6);
  if ( v22 < 0 )
  {
    v13 = (__int64)a2;
    v18 = v45;
    v43 = 1;
    goto LABEL_43;
  }
  if ( v19 || gProtocolType && (v12 & 0x88F) == 0x88F || (v20 & 0xC01) != 0 )
  {
    goto LABEL_13;
  }
  v32 = DispBroker::DispBrokerClient::s_pSessionBroker;
  v33 = *((_BYTE *)DispBroker::DispBrokerClient::s_pSessionBroker + 8);
  v34 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
  if ( !v33 )
  {
    v34 = DispBroker::DispBrokerClient::s_pSessionBroker;
  }
  if ( *v34 == 3 )
  {
    v38 = v20;
    v13 = (__int64)a2;
    v22 = xxxDispBrokerSetDisplayConfig((NSInstrumentation::CLeakTrackingAllocator *)a1, a2, v12, v38, a6 != 0);
    goto LABEL_77;
  }
  if ( v33 )
  {
    v32 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
  }
  if ( *v32 != 2 )
  {
LABEL_13:
    if ( (v12 & 0x80) == 0 )
    {
      goto LABEL_25;
    }
    if ( gbMDEVDisabled )
    {
      v43 = 27;
    }
    else
    {
      if ( (unsigned int)DrvQueryMDEVPowerState(*((_QWORD *)gpDispInfo + 2)) )
      {
        CachedMonitor = CreateCachedMonitor();
        v24 = v43;
        if ( !CachedMonitor )
        {
          v24 = 53;
        }
        v43 = v24;
        if ( qword_1C028D9E8 )
        {
          qword_1C028D9E8(0LL);
        }
        if ( qword_1C028DFF0 )
        {
          qword_1C028DFF0();
        }
        if ( qword_1C0287E78 && qword_1C028E000 )
        {
          qword_1C028E000();
        }
        if ( qword_1C028CE90 )
        {
          qword_1C028CE90(*((_QWORD *)gpDispInfo + 5), 0LL, 0LL, 0LL);
        }
LABEL_25:
        if ( v14 )
        {
          v25 = (void *)***((_QWORD ***)v14 + 1);
        }
        else
        {
          v25 = 0LL;
        }
        v26 = DrvSetDisplayConfig(
                a1,
                a2,
                a3,
                v20 | 0x140,
                v25,
                a6,
                a7,
                0LL,
                *((struct _MDEV **)gpDispInfo + 2),
                v46,
                (unsigned int *)&v44,
                (unsigned int *)&v43,
                (bool *)&v41,
                v42,
                a10,
                a11);
        v22 = v26;
        if ( (v12 & 0x80) == 0 )
        {
LABEL_40:
          v12 = a3;
LABEL_41:
          v13 = (__int64)a2;
          v18 = v45;
LABEL_42:
          v21 = a1;
          goto LABEL_43;
        }
        if ( v26 < 0 )
        {
          if ( !v42[0]
            || v19
            || a7
            || (!v14 ? (v39 = 0LL) : (v39 = (void *)***((_QWORD ***)v14 + 1)),
                v28 = (__int64)a11,
                v26 = DrvSetDisplayConfig(
                        0,
                        0LL,
                        0x98Fu,
                        0x102u,
                        v39,
                        0,
                        0LL,
                        0LL,
                        *((struct _MDEV **)gpDispInfo + 2),
                        v46,
                        0LL,
                        0LL,
                        (bool *)&v41,
                        0LL,
                        a10,
                        a11),
                v26 < 0) )
          {
            if ( !qword_1C028DA48 )
            {
              goto LABEL_34;
            }
            goto LABEL_101;
          }
        }
        else
        {
          v28 = (__int64)a11;
        }
        v22 = v26;
        if ( (v20 & 0x200) != 0 )
        {
          *((_WORD *)gpsi + 3499) = *(_WORD *)(*(_QWORD *)(SGDGetSessionState(v27) + 24) + 1248LL);
          ++*((_WORD *)gpsi + 3507);
          for ( i = gppiList; i; i = *(_QWORD *)(i + 376) )
          {
            *(_WORD *)(i + 284) = *((_WORD *)gpsi + 3499);
          }
        }
        TrackFullscreenMode(0);
        if ( !v41 )
        {
          v29 = v46[0];
          *((struct _MDEV **)gpDispInfo + 2) = v46[0];
          PowerDimUndimResend((__int64)v29);
          v22 = xxxResetDisplayDevice((__int64)v14, 0, (v20 >> 4) & 1, v28);
          if ( v22 < 0 )
          {
            v43 = 36;
          }
          goto LABEL_34;
        }
        if ( (v20 & 4) != 0 )
        {
          goto LABEL_34;
        }
        if ( (unsigned int)SafeDisableMDEV(1u) )
        {
          SafeEnableMDEV(1u);
        }
        if ( !qword_1C028DA48 )
        {
          goto LABEL_34;
        }
LABEL_101:
        qword_1C028DA48();
LABEL_34:
        if ( v14 )
        {
          v30 = (_QWORD *)*((_QWORD *)v14 + 1);
          if ( (*(_DWORD *)(*v30 + 64LL) & 1) == 0 )
          {
            if ( qword_1C028DEF0 )
            {
              qword_1C028DEF0(v30[3], 1LL, 66693LL);
            }
          }
        }
        if ( qword_1C028D9E8 )
        {
          qword_1C028D9E8(1LL);
        }
        if ( qword_1C028E010 )
        {
          qword_1C028E010();
        }
        goto LABEL_40;
      }
      v43 = 28;
    }
    v22 = -1073741823;
    goto LABEL_41;
  }
  v13 = (__int64)a2;
  v22 = -1073741790;
LABEL_77:
  v18 = v45;
LABEL_43:
  if ( a8 )
  {
    *a8 = (unsigned int)(v43 - 27) <= 1;
  }
  if ( a9 )
  {
    *a9 = v41;
  }
  if ( v22 >= 0 && v43 == 29 )
  {
    v22 = -1073741266;
  }
  LogDiagSDC(v21, v13, v12, v22, v44, v43, v18, v41, a11);
  return (unsigned int)v22;
}
