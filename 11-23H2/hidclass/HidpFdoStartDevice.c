/*
 * XREFs of HidpFdoStartDevice @ 0x1C0032D18
 * Callers:
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     HidpStartAllPingPongs @ 0x1C000B660 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAD0 (HidpFdoUpdatePdosInStableState.c)
 *     HidpWaitForSignal @ 0x1C000F1CC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F3F8 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001F32C (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoQueryDeviceCapabilities @ 0x1C0031BA8 (HidpFdoQueryDeviceCapabilities.c)
 *     HidpCallDriverSynchronous @ 0x1C0038B20 (HidpCallDriverSynchronous.c)
 *     LogParserError @ 0x1C0039B90 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x1C003A270 (SetPnpFailureDescription.c)
 */

__int64 __fastcall HidpFdoStartDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int DeviceCapabilities; // eax
  int v6; // edx
  int started; // ebx
  int v8; // r9d
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  int v17; // r8d
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // edx
  __int64 v33; // [rsp+28h] [rbp-30h]
  char v34; // [rsp+30h] [rbp-28h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      36,
      (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids);
  }
  v4 = a1 + 32;
  DeviceCapabilities = HidpFdoQueryDeviceCapabilities(*(PDEVICE_OBJECT *)(a1 + 8), (_DWORD *)(a1 + 328));
  started = DeviceCapabilities;
  if ( DeviceCapabilities >= 0 )
  {
    v15 = *(_QWORD *)(v2 + 184);
    *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
    *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
    *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
    *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
    *(_BYTE *)(v15 - 69) = 0;
    v16 = HidpCallDriverSynchronous(*(_QWORD *)v4, v2);
    started = v16;
    if ( v16 >= 0 )
    {
      *(_DWORD *)(v4 + 1768) &= ~1u;
      KeClearEvent((PRKEVENT)(v4 + 1832));
      HIDSM_AddHidsmEvent(v4, 2007);
      HidpWaitForSignal((PVOID)(v4 + 1832), "Start Device", (_QWORD *)v4);
      started = *(_DWORD *)(v4 + 1856);
      *(_DWORD *)(v4 + 1856) = 0;
      if ( started >= 0 )
      {
        started = HidpStartAllPingPongs(v4, 0, v17);
        if ( started >= 0 )
        {
          HidpFdoUpdatePdosInStableState(v4, 0);
          goto LABEL_64;
        }
      }
      goto LABEL_8;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = v16;
      v8 = 38;
      v33 = *(_QWORD *)v4;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 37;
    v34 = DeviceCapabilities;
    v33 = *(_QWORD *)v4;
LABEL_7:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v4 + 672),
      v6,
      2,
      v8,
      (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
      v33,
      v34);
  }
LABEL_8:
  v9 = *(_DWORD *)(v4 + 192);
  if ( v9 > 0x10 )
  {
    if ( v9 > 0x1A )
    {
      v27 = v9 - 27;
      if ( !v27 )
      {
        v14 = 1073807376LL;
        goto LABEL_62;
      }
      v28 = v27 - 5;
      if ( !v28 )
      {
        v14 = 1073807377LL;
        goto LABEL_62;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v14 = 1073807378LL;
        goto LABEL_62;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        v14 = 1073807379LL;
        goto LABEL_62;
      }
      if ( v30 == 30 )
      {
        v14 = 1073807380LL;
        goto LABEL_62;
      }
    }
    else
    {
      if ( v9 == 26 )
      {
        v14 = 1073807375LL;
        goto LABEL_62;
      }
      v23 = v9 - 18;
      if ( !v23 )
      {
        v14 = 1073807370LL;
        goto LABEL_62;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v14 = 1073807371LL;
        goto LABEL_62;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v14 = 1073807372LL;
        goto LABEL_62;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v14 = 1073807373LL;
        goto LABEL_62;
      }
      if ( v26 == 1 )
      {
        v14 = 1073807374LL;
        goto LABEL_62;
      }
    }
    goto LABEL_56;
  }
  if ( v9 == 16 )
    goto LABEL_26;
  if ( v9 > 6 )
  {
    v19 = v9 - 7;
    if ( !v19 )
    {
      v14 = 1073807365LL;
      goto LABEL_62;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v14 = 1073807366LL;
      goto LABEL_62;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v14 = 1073807367LL;
      goto LABEL_62;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v14 = 1073807368LL;
      goto LABEL_62;
    }
    if ( v22 == 1 )
    {
      v14 = 1073807369LL;
      goto LABEL_62;
    }
    goto LABEL_56;
  }
  if ( v9 == 6 )
  {
    v14 = 1073807364LL;
    goto LABEL_62;
  }
  v10 = v9 - 1;
  if ( !v10 || (v11 = v10 - 1) == 0 )
  {
LABEL_26:
    v14 = 1073807360LL;
    goto LABEL_62;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v14 = 1073807361LL;
    goto LABEL_62;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v14 = 1073807362LL;
    goto LABEL_62;
  }
  if ( v13 != 1 )
  {
LABEL_56:
    v14 = 0LL;
    goto LABEL_62;
  }
  v14 = 1073807363LL;
LABEL_62:
  SetPnpFailureDescription(v4, v14);
  TraceLoggingStartDeviceFailed();
  LogParserError(v4);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)started;
  LOBYTE(v31) = 2;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(v4 + 672),
    v31,
    2,
    39,
    (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids,
    *(_QWORD *)v4,
    started);
LABEL_64:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      2,
      40,
      (__int64)&WPP_5feebb5cb9d63737f437d96c29e43d9a_Traceguids);
  }
  return (unsigned int)started;
}
