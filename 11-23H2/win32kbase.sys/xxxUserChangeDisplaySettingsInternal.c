/*
 * XREFs of ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     ?CreateCachedMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?TrackFullscreenMode@@YAXH@Z
 *     ?xxxDispBrokerChangeDisplaySettings@@YAJPEBU_UNICODE_STRING@@PEAU_devicemodeW@@I_N@Z
 *     _guard_dispatch_icall_nop
 *     DrvChangeDisplaySettings
 *     DrvChangeDisplaySettingsPreValidate
 *     DrvQueryMDEVPowerState
 *     DrvSetDisplayConfig
 *     DrvSetPruneFlag
 *     DrvSetVideoParameters
 *     IszzzUpdateCursorImageSupported
 *     LogDiagCDS
 *     McTemplateK0_EtwWriteTransfer
 *     PowerDimUndimResend
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxResetDisplayDevice
 */

__int64 __fastcall xxxUserChangeDisplaySettingsInternal(
        struct _UNICODE_STRING *a1,
        struct _devicemodeW *a2,
        struct tagDESKTOP *a3,
        int a4,
        _OWORD *a5,
        enum _MODE a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  struct tagDESKTOP *v8; // r13
  char v9; // si
  char v10; // dl
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  char v13; // dl
  char v14; // dl
  char v15; // dl
  char v16; // dl
  char v17; // dl
  char v18; // dl
  char v19; // dl
  char v20; // dl
  char v21; // dl
  char v22; // dl
  char v23; // dl
  int v24; // ebx
  int v25; // r9d
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int8 v28; // dl
  _DWORD *v29; // rax
  int v30; // r15d
  char v31; // dl
  _BOOL8 v32; // rbx
  int v33; // r13d
  enum _MODE v34; // r12d
  __int64 v35; // rdx
  ULONG TimeIncrement; // eax
  int v37; // r8d
  struct _UNICODE_STRING *v38; // r14
  __int64 v39; // rdi
  HSEMAPHORE v40; // r9
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v41; // rdi
  char *v42; // rcx
  int v43; // edx
  void *v44; // rax
  _QWORD *v45; // rcx
  int v47; // [rsp+28h] [rbp-B1h]
  __int64 v48; // [rsp+48h] [rbp-91h]
  bool v49; // [rsp+88h] [rbp-51h] BYREF
  int v50; // [rsp+8Ch] [rbp-4Dh]
  int v51; // [rsp+90h] [rbp-49h]
  int v52; // [rsp+94h] [rbp-45h] BYREF
  BOOL v53; // [rsp+98h] [rbp-41h]
  int v54; // [rsp+9Ch] [rbp-3Dh]
  int v55; // [rsp+A0h] [rbp-39h]
  char *v56; // [rsp+A8h] [rbp-31h] BYREF
  int v57; // [rsp+B0h] [rbp-29h]
  __int64 v58; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-9h]
  struct tagDESKTOP *Object; // [rsp+138h] [rbp+5Fh]
  char v64; // [rsp+140h] [rbp+67h] BYREF

  Object = a3;
  v56 = 0LL;
  v64 = 0;
  v8 = a3;
  v60 = 0LL;
  v59 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)a1, &ChangeDisplayModeStart, 0LL);
  }
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xCu,
      &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
  }
  v11 = WPP_GLOBAL_Control;
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xDu,
      &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
  }
  v50 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0xEu,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0xFu,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  v51 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x10u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 8) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x11u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 0x10) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x12u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  v57 = a4 & 0x40000000;
  if ( (a4 & 0x40000000) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x13u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  v54 = a4 & 0x20000000;
  if ( (a4 & 0x20000000) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x14u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 0x10000000) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x15u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  v55 = a4 & 0x20;
  if ( (a4 & 0x20) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x16u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 0x100) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x17u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 0x200) != 0 )
  {
    v11 = WPP_GLOBAL_Control;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x18u,
        &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids);
    }
  }
  if ( (a4 & 0x7FFF800) != 0 )
  {
    goto LABEL_138;
  }
  if ( !(unsigned int)DrvQueryMDEVPowerState(*((_QWORD *)gpDispInfo + 2)) )
  {
    if ( (a4 & 0x20) == 0
      || (v24 = DrvSetVideoParameters(a1, *(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL), a5, 1, 1), v24 < 0) )
    {
      v24 = -5;
    }
    goto LABEL_239;
  }
  if ( gbMDEVDisabled )
  {
    if ( (a4 & 0x20) != 0 )
    {
      v47 = 1;
LABEL_126:
      v25 = 1;
      goto LABEL_168;
    }
    goto LABEL_173;
  }
  LOBYTE(v11) = (a4 & 0x10000008) != 0;
  if ( ((unsigned __int8)v11 & ((a4 & 1) == 0)) != 0 )
  {
    goto LABEL_138;
  }
  v26 = 1610612736LL;
  v11 = (WPP_TRACE_CONTROL_BLOCK *)(a4 & 0x60000000);
  if ( (a4 & 0x10000000) != 0 )
  {
    if ( (_DWORD)v11 )
    {
      goto LABEL_138;
    }
  }
  v27 = 2147483652LL;
  if ( (a4 & 0x80000004) != 0x80000004 )
  {
    if ( (_DWORD)v11 != 1610612736 )
    {
      goto LABEL_134;
    }
LABEL_138:
    v24 = -4;
    goto LABEL_239;
  }
  if ( (_DWORD)v11 )
  {
    goto LABEL_138;
  }
LABEL_134:
  if ( (a4 & 0x100) != 0 && a4 != 256 || (a4 & 0x200) != 0 && a4 != 512 )
  {
    goto LABEL_138;
  }
  if ( (gdwPUDFlags & 0x20000000) != 0
    && ((PVOID)PsGetCurrentProcess(v11, 2147483652LL, 1610612736LL) != gpepCSRSS
     || !qword_1C028E2C0
     || !(unsigned int)qword_1C028E2C0(v11)) )
  {
    goto LABEL_173;
  }
  if ( !v8 || (*((_DWORD *)v8 + 12) & 8) != 0 )
  {
    v8 = (struct tagDESKTOP *)*((_QWORD *)gptiCurrent + 58);
    Object = v8;
  }
  if ( (PVOID)PsGetCurrentProcess(v11, v27, v26) == gpepCSRSS )
  {
    if ( !v8 )
    {
      Object = grpdeskRitInput;
    }
  }
  else if ( v8 != grpdeskRitInput )
  {
    if ( (a4 & 0x20) != 0 )
    {
      v47 = 0;
      goto LABEL_126;
    }
LABEL_173:
    v24 = -1;
    goto LABEL_239;
  }
  if ( (a4 & 0x100) != 0 )
  {
    v28 = 0;
LABEL_156:
    v24 = DrvSetPruneFlag(a1, v28, a6);
    goto LABEL_239;
  }
  if ( (a4 & 0x200) != 0 )
  {
    v28 = 1;
    goto LABEL_156;
  }
  v29 = DispBroker::DispBrokerClient::s_pSessionBroker;
  v30 = a4 & 0x10000002;
  v31 = *((_BYTE *)DispBroker::DispBrokerClient::s_pSessionBroker + 8);
  v11 = (WPP_TRACE_CONTROL_BLOCK *)((char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4);
  v32 = (a4 & 0x10000002) == 0;
  v33 = a4 & 0x80;
  v53 = (a4 & 0x10000002) == 0;
  if ( !v31 )
  {
    v11 = (WPP_TRACE_CONTROL_BLOCK *)DispBroker::DispBrokerClient::s_pSessionBroker;
  }
  v34 = a6;
  if ( LODWORD(v11->Callback) != 3 )
  {
    if ( v31 )
    {
      v29 = (char *)DispBroker::DispBrokerClient::s_pSessionBroker + 4;
    }
    if ( *v29 == 2 )
    {
      if ( v55 )
      {
        v47 = 0;
        v25 = 0;
LABEL_168:
        v24 = DrvSetVideoParameters(a1, *(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL), a5, v25, v47);
        if ( v24 >= 0 )
        {
          goto LABEL_239;
        }
        goto LABEL_173;
      }
      goto LABEL_173;
    }
LABEL_171:
    if ( !v30 )
    {
      if ( !CreateCachedMonitor() )
      {
        goto LABEL_173;
      }
      if ( qword_1C028D9E8 )
      {
        qword_1C028D9E8(0LL);
      }
      if ( qword_1C028DFE8 && (int)qword_1C028DFE8() >= 0 && qword_1C028DFF0 )
      {
        qword_1C028DFF0();
      }
    }
    if ( qword_1C0287E78 && qword_1C028DFF8 && (int)qword_1C028DFF8() >= 0 && qword_1C028E000 )
    {
      qword_1C028E000();
    }
    if ( qword_1C028CE88 && (int)qword_1C028CE88() >= 0 && qword_1C028CE90 )
    {
      qword_1C028CE90(*((_QWORD *)gpDispInfo + 5), 0LL, 0LL, 0LL);
    }
    if ( Object )
    {
      v40 = (HSEMAPHORE)***((_QWORD ***)Object + 1);
    }
    else
    {
      v40 = 0LL;
    }
    v41 = a7;
    v24 = DrvChangeDisplaySettings(
            a1,
            *(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL),
            a2,
            v40,
            v34,
            v50,
            v32,
            *((struct _MDEV **)gpDispInfo + 2),
            &v56,
            (unsigned int)((a4 & 0x40) != 0) - 1,
            v33,
            v54,
            v51,
            &v64,
            (__int64)a7);
    if ( qword_1C028D450 )
    {
      qword_1C028D450(Object, &v59, CompositionObject::Release);
    }
    if ( Object )
    {
      ObfReferenceObject(Object);
    }
    if ( v30 )
    {
      goto LABEL_226;
    }
    if ( v24 == 2 )
    {
      TrackFullscreenMode(v51);
      if ( v57 )
      {
        if ( (unsigned int)SafeDisableMDEV(1u) )
        {
          SafeEnableMDEV(1u);
        }
        if ( qword_1C028DA48 )
        {
          qword_1C028DA48();
        }
      }
      v24 = 0;
    }
    else
    {
      if ( v24 )
      {
        if ( v24 >= 0 )
        {
          goto LABEL_217;
        }
        if ( qword_1C028DA48 )
        {
          qword_1C028DA48();
        }
        if ( !v64 )
        {
          goto LABEL_217;
        }
        v49 = 0;
        v44 = Object ? (void *)***((_QWORD ***)Object + 1) : 0LL;
        if ( (int)DrvSetDisplayConfig(
                    0,
                    0LL,
                    0x98Fu,
                    2u,
                    v44,
                    0,
                    0LL,
                    0LL,
                    *((struct _MDEV **)gpDispInfo + 2),
                    (struct _MDEV **)&v56,
                    0LL,
                    0LL,
                    &v49,
                    0LL,
                    (__int64)v41,
                    0LL) < 0 )
        {
          goto LABEL_217;
        }
        TrackFullscreenMode(0);
        if ( v49 )
        {
          goto LABEL_217;
        }
        v43 = 0;
        *((_QWORD *)gpDispInfo + 2) = v56;
      }
      else
      {
        TrackFullscreenMode(v51);
        v42 = v56;
        *((_QWORD *)gpDispInfo + 2) = v56;
        PowerDimUndimResend((__int64)v42);
        v43 = v51;
      }
      xxxResetDisplayDevice((__int64)Object, v43, 0, 0LL);
    }
LABEL_217:
    if ( Object )
    {
      v45 = (_QWORD *)*((_QWORD *)Object + 1);
      if ( (*(_DWORD *)(*v45 + 64LL) & 1) == 0 )
      {
        if ( qword_1C028DEF0 )
        {
          qword_1C028DEF0(v45[3], 1LL, 66693LL);
        }
      }
    }
    if ( qword_1C028D9E8 )
    {
      qword_1C028D9E8(1LL);
    }
    if ( (int)IszzzUpdateCursorImageSupported() >= 0 && qword_1C028E010 )
    {
      qword_1C028E010();
    }
LABEL_226:
    if ( qword_1C028D548 )
    {
      qword_1C028D548(&v59);
    }
    v38 = a1;
    goto LABEL_229;
  }
  v58 = 0LL;
  v35 = *(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL);
  v52 = 1;
  v24 = DrvChangeDisplaySettingsPreValidate(a1, v35, (__int64)a2, a6, v50, &v58, &v52);
  if ( v24 )
  {
    goto LABEL_239;
  }
  if ( !v52 )
  {
    LODWORD(v32) = v53;
    goto LABEL_171;
  }
  TimeIncrement = KeQueryTimeIncrement();
  v37 = a4;
  v38 = a1;
  v39 = SharedUserData.TickCountQuad * TimeIncrement;
  v24 = xxxDispBrokerChangeDisplaySettings(a1, a2, v37, v34 == UserMode);
  LogDiagCDS((__int64)a1, a2, v58, v34, v50, v53, v33, v54, v39, v24, v24, 11, 0, 0LL);
LABEL_229:
  if ( v24 >= 0 && v55 )
  {
    v24 = DrvSetVideoParameters(v38, *(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL), a5, 0, 0);
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v48) = v24;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x19u,
      &WPP_a7da67abce9c330eea32ee74e85516b9_Traceguids,
      v48);
  }
LABEL_239:
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v11, &ChangeDisplayModeEnd, 0LL);
  }
  return (unsigned int)v24;
}
