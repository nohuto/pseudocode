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
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v13; // rsi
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
  _DWORD *v27; // r14
  struct _MDEV *v28; // rcx
  _QWORD *v29; // rcx
  _DWORD *v31; // rax
  char v32; // dl
  _DWORD *v33; // rcx
  struct tagDESKTOP *v34; // rbx
  struct _UNICODE_STRING *v35; // rbx
  struct _UNICODE_STRING *v36; // rax
  int v37; // r9d
  void *v38; // rax
  __int64 i; // rdx
  char v40; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v41[3]; // [rsp+89h] [rbp-18h] BYREF
  int v42; // [rsp+8Ch] [rbp-15h] BYREF
  int v43; // [rsp+90h] [rbp-11h] BYREF
  __int64 v44; // [rsp+98h] [rbp-9h]
  struct _MDEV *v45[7]; // [rsp+A0h] [rbp-1h] BYREF

  v45[0] = 0LL;
  v43 = 0;
  v12 = a3;
  v40 = 0;
  v13 = a2;
  v41[0] = 0;
  v42 = 0;
  v14 = (struct tagDESKTOP *)a5;
  v18 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v44 = v18;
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
    v34 = grpdeskRitInput;
    if ( gbDesktopLocked )
    {
      v34 = (struct tagDESKTOP *)gspdeskShouldBeForeground;
    }
    if ( v14 != v34 )
    {
      if ( v34 && ObQueryNameInfo((__int64)v34) )
      {
        v35 = (struct _UNICODE_STRING *)(ObQueryNameInfo((__int64)v34) + 8);
      }
      else
      {
        v35 = 0LL;
      }
      if ( v14 && ObQueryNameInfo((__int64)v14) )
      {
        v36 = (struct _UNICODE_STRING *)(ObQueryNameInfo((__int64)v14) + 8);
      }
      else
      {
        v36 = 0LL;
      }
      LogDiagSDCAccessDenied(v36, v35);
      v22 = -1073741790;
      v42 = 49;
      goto LABEL_42;
    }
  }
  v19 = v12 & 0x10000;
  if ( ((v12 & 0x10000) != 0) != (a7 != 0) )
  {
    v18 = v44;
    v22 = -1073741811;
    v42 = 1;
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
    v13 = a2;
    v18 = v44;
    v42 = 1;
    goto LABEL_43;
  }
  if ( v19 || gProtocolType && (v12 & 0x88F) == 0x88F || (v20 & 0xC01) != 0 )
  {
    goto LABEL_13;
  }
  v31 = DispBroker::DispBrokerClient::s_pSessionBroker;
  v32 = *((_BYTE *)DispBroker::DispBrokerClient::s_pSessionBroker + 8);
  v33 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
  if ( !v32 )
  {
    v33 = DispBroker::DispBrokerClient::s_pSessionBroker;
  }
  if ( *v33 == 3 )
  {
    v37 = v20;
    v13 = a2;
    v22 = xxxDispBrokerSetDisplayConfig((NSInstrumentation::CLeakTrackingAllocator *)a1, a2, v12, v37, a6 != 0);
    goto LABEL_77;
  }
  if ( v32 )
  {
    v31 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
  }
  if ( *v31 != 2 )
  {
LABEL_13:
    if ( (v12 & 0x80) == 0 )
    {
      goto LABEL_25;
    }
    if ( gbMDEVDisabled )
    {
      v42 = 27;
    }
    else
    {
      if ( (unsigned int)DrvQueryMDEVPowerState(*((_QWORD *)gpDispInfo + 2)) )
      {
        CachedMonitor = CreateCachedMonitor();
        v24 = v42;
        if ( !CachedMonitor )
        {
          v24 = 53;
        }
        v42 = v24;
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
                v45,
                (unsigned int *)&v43,
                (unsigned int *)&v42,
                (bool *)&v40,
                v41,
                a10,
                a11);
        v22 = v26;
        if ( (v12 & 0x80) == 0 )
        {
LABEL_40:
          v12 = a3;
LABEL_41:
          v13 = a2;
          v18 = v44;
LABEL_42:
          v21 = a1;
          goto LABEL_43;
        }
        if ( v26 < 0 )
        {
          if ( !v41[0]
            || v19
            || a7
            || (!v14 ? (v38 = 0LL) : (v38 = (void *)***((_QWORD ***)v14 + 1)),
                v27 = a11,
                v26 = DrvSetDisplayConfig(
                        0,
                        0LL,
                        0x98Fu,
                        0x102u,
                        v38,
                        0,
                        0LL,
                        0LL,
                        *((struct _MDEV **)gpDispInfo + 2),
                        v45,
                        0LL,
                        0LL,
                        (bool *)&v40,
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
          v27 = a11;
        }
        v22 = v26;
        if ( (v20 & 0x200) != 0 )
        {
          *((_WORD *)gpsi + 3499) = *(_WORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1248LL);
          ++*((_WORD *)gpsi + 3507);
          for ( i = gppiList; i; i = *(_QWORD *)(i + 376) )
          {
            *(_WORD *)(i + 284) = *((_WORD *)gpsi + 3499);
          }
        }
        TrackFullscreenMode(0);
        if ( !v40 )
        {
          v28 = v45[0];
          *((struct _MDEV **)gpDispInfo + 2) = v45[0];
          PowerDimUndimResend((__int64)v28);
          v22 = xxxResetDisplayDevice((__int64)v14, 0, (v20 >> 4) & 1, (__int64)v27);
          if ( v22 < 0 )
          {
            v42 = 36;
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
          v29 = (_QWORD *)*((_QWORD *)v14 + 1);
          if ( (*(_DWORD *)(*v29 + 64LL) & 1) == 0 )
          {
            if ( qword_1C028DEF0 )
            {
              qword_1C028DEF0(v29[3], 1LL, 66693LL);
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
      v42 = 28;
    }
    v22 = -1073741823;
    goto LABEL_41;
  }
  v13 = a2;
  v22 = -1073741790;
LABEL_77:
  v18 = v44;
LABEL_43:
  if ( a8 )
  {
    *a8 = (unsigned int)(v42 - 27) <= 1;
  }
  if ( a9 )
  {
    *a9 = v40;
  }
  if ( v22 >= 0 && v42 == 29 )
  {
    v22 = -1073741266;
  }
  LogDiagSDC(v21, (__int64)v13, v12, v22, v43, v42, v18, v40, a11);
  return (unsigned int)v22;
}
